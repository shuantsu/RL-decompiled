/* class_14204b9e8::vf6 @ 0x1415fd740
 * name: class_14204b9e8::vf6 (vtable); C name class_14204b9e8__vf6
 * 104 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fd763 sub_14163a8f0
 *   0x1415fd793 sub_1416425b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204b9e8 (slot 6, overrides sub_1416425b0) [likely]
 * vtable slots:
 *   slot 6 of 0x14204b9e8 vtable_14204b9e8 [code]
 * interface:
 *   signature: i8@rax class_14204b9e8__vf6(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204b9e8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

struct s_141634d00_2; /* likely: accessed elsewhere (types.h) */

// 0x1415fd740 class_14204b9e8__vf6 (104 bytes)
// likely: the result (heuristic)
int8_t class_14204b9e8__vf6(struct class_14204b9e8 *this, struct s_141634d00_2 *a2, uint8_t a3)
{
    uint32_t local_18;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_14163a8f0(shadow_3, a2, &local_18) == 0) {
        return sub_1416425b0(this, a2, a3);
    }
    return local_18 < this->f0x48_32;
}
