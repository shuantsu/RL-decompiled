/* class_141a625c8::vf6 @ 0x1402b42f0
 * name: class_141a625c8::vf6 (vtable); C name class_141a625c8__vf6
 * 98 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b432a sub_1402b3c00
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a625c8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141a625c8 vtable_141a625c8 [code]
 * interface:
 *   signature: void class_141a625c8__vf6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a625c8::vf10 at 0x1402c094e, through class_141a625c8::vf6
 */
struct s_1402b3c00_2; /* likely: accessed elsewhere (types.h) */

struct class_141a625c8; /* likely: a class, its layout is in types.h */

struct s_1402b3c00_1; /* likely: accessed elsewhere (types.h) */

// 0x1402b42f0 class_141a625c8__vf6 (98 bytes)
// likely: that there is no result (heuristic)
void class_141a625c8__vf6(struct class_141a625c8 *this, void *a2, int32_t a3, struct s_1402b3c00_2 *a4)
{
    int64_t v1;

    if (a3 >= 1) {
        v1 = 0;
        do {
            sub_1402b3c00(this, *(uint64_u *)(a2 + (v1 << 3)), a4);
            v1 = v1 + 1;
        } while (v1 < a3);
    }
    return;
}
