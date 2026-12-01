/* class_14207a490::vf148 @ 0x1417cadb0
 * name: class_14207a490::vf148 (vtable); C name class_14207a490__vf148
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 94 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cae02 sub_141748260
 * tail calls:
 *   sub_14180c690
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c560 "pollForBackgroundWork() called with an invalid wait type"
 *   0x14207c5a0 "pollForBackgroundWork() called with a custom scheduler set"
 * class: class_14207a490 (slot 148, introduced)
 * vtable slots:
 *   slot 148 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i32@rax class_14207a490__vf148(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x898_64 */

// 0x1417cadb0 class_14207a490__vf148 (94 bytes)
// likely: the result (heuristic)
int32_t class_14207a490__vf148(struct class_14207a490 *this, uint64_t a2)
{
    uint64_t v1, v2;

    if ((uint32_t)a2 < 2) {
        if (this->f0x898_64 == 0) {
            return sub_14180c690((void *)this + 1640, a2);
        }
        v1 = (uint64_t)"pollForBackgroundWork() called with a custom scheduler set";
        v2 = 4910;
    } else {
        v1 = (uint64_t)"pollForBackgroundWork() called with an invalid wait type";
        v2 = 4897;
    }
    sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", v2, 0, v1);
    return 0;
}
