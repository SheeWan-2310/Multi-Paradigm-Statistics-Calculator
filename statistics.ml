(* Calculate Mean *)
let calculate_mean numbers =
  let sum =
    List.fold_left
      (fun acc x -> acc +. float_of_int x)
      0.0 numbers
  in
  sum /. float_of_int (List.length numbers)

(* Calculate Median *)
let calculate_median numbers =
  let sorted = List.sort compare numbers in
  let n = List.length sorted in

  if n mod 2 = 0 then
    let a = List.nth sorted (n / 2 - 1) in
    let b = List.nth sorted (n / 2) in
    (float_of_int a +. float_of_int b) /. 2.0
  else
    float_of_int (List.nth sorted (n / 2))

(* Calculate Mode *)
let calculate_mode numbers =
  let unique = List.sort_uniq compare numbers in

  let frequencies =
    List.map
      (fun x ->
        (x, List.length
          (List.filter (fun y -> x = y) numbers)))
      unique
  in

  let max_count =
    List.fold_left
      (fun acc (_, count) -> max acc count)
      0 frequencies
  in

  if max_count <= 1 then
    []
  else
    frequencies
    |> List.filter
         (fun (_, count) -> count = max_count)
    |> List.map fst

(* Display List *)
let print_list numbers =
  List.iter (fun x -> Printf.printf "%d " x) numbers;
  print_newline ()

(* Main Program *)
let () =
  print_endline "================================";
  print_endline "OCAML STATISTICS CALCULATOR";
  print_endline "Functional Programming";
  print_endline "================================";

  (* Predefined input list *)
  let numbers = [10; 20; 20; 30; 40; 40; 50] in

  if numbers = [] then
    print_endline "Error: Empty list."
  else (
    print_string "Input List: ";
    print_list numbers;

    print_string "Sorted List: ";
    print_list (List.sort compare numbers);

    Printf.printf "Mean: %.2f\n"
      (calculate_mean numbers);

    Printf.printf "Median: %.2f\n"
      (calculate_median numbers);

    let modes = calculate_mode numbers in

    print_string "Mode: ";

    if modes = [] then
      print_endline "No mode"
    else
      print_list modes;

    print_endline "================================";
    print_endline "Calculation Completed Successfully!"
  )