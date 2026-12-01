/* class_141cdf598::vf172 @ 0x1409a1d30
 * name: class_141cdf598::vf172 (vtable); C name class_141cdf598__vf172
 * 47 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a1d45 sub_140982080
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 172, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 172 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 172 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 172 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 172 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 172 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 172 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 172 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 172 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf172(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cdf598::vf90 at 0x1409a1fb9, through class_141cdf598::vf172
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x2f8_64 */

struct s_140981d50_1; /* likely: accessed elsewhere (types.h) */

struct s_140982080_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a1d30 class_141cdf598__vf172 (47 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf172(struct class_141cdf598 *this, struct s_140981d50_1 *a2)
{
    struct s_140982080_0 *v1;

    v1 = (struct s_140982080_0 *)this->f0x2f8_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_140982080(v1, a2) != 0) {
            this->f0x2f8_64 = 0;
        }
    }
    return;
}
