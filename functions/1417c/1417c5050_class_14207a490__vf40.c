/* class_14207a490::vf40 @ 0x1417c5050
 * name: class_14207a490::vf40 (vtable); C name class_14207a490__vf40
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 85 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c5099 sub_141748260
 * tail calls:
 *   sub_1418148f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207acf0 "Scene::getCompartmentArray(): dest buffer not valid!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 40, introduced)
 * vtable slots:
 *   slot 40 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i32@rax class_14207a490__vf40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x1417c5050 class_14207a490__vf40 (85 bytes)
// likely: the result (heuristic)
int32_t class_14207a490__vf40(struct class_14207a490 *this, uint64_t a2, uint32_t a3, void *a4)
{
    if (a2 != 0 && a3 != 0) {
        return sub_1418148f0((void *)this + 168, a2, a3, a4);
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 886, 0, "Scene::getCompartmentArray(): dest buffer not valid!");
        return 0;
    }
    __trap("bp");
}
