/* class_141c20438::vf102 @ 0x140816d60
 * name: class_141c20438::vf102 (vtable); C name class_141c20438__vf102
 * 74 bytes, 8 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816d90 sub_1405bda80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 102, overrides class_141b7eaa0::vf102; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x141c20438 vtable_141c20438 [code]
 *   slot 102 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 102 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 102 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 102 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 102 of 0x141eda310 vtable_141eda310 [code]
 *   slot 102 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 102 of 0x141edb440 vtable_141edb440 [code]
 *   slot 102 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 102 of 0x141edc570 vtable_141edc570 [code]
 *   slot 102 of 0x141edce08 vtable_141edce08 [code]
 *   slot 102 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405bda80_0; /* likely: accessed elsewhere (types.h) */

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2cc_8 */

struct s_1405bda80_2; /* likely: accessed elsewhere (types.h) */

// 0x140816d60 class_141c20438__vf102 (74 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf102(struct class_141c20438 *this, struct s_1405bda80_2 *a2, struct s_1405bda80_0 *a3, uint8_t a4)
{
    if ((a4 & 1) == 0 && ((int8_t)this->f0x2cc_8 > -1 || (a4 & 0x10) == 0)) {
        return 0;
    }
    if ((a4 & 0x40) != 0) {
        if (a3 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_1405bda80(a3, this, a2) == 0) {
            return 0;
        }
    }
    return 1;
}
