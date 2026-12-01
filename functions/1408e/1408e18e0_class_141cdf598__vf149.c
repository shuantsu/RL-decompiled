/* class_141cdf598::vf149 @ 0x1408e18e0
 * name: class_141cdf598::vf149 (vtable); C name class_141cdf598__vf149
 * 43 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e18f3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 149, overrides sub_14028edf0; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 149 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 149 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 149 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 149 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 149 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 149 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 149 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 149 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i32@rax class_141cdf598__vf149(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x318_64 */

struct class_141ce4200; /* likely: a class, its layout is in types.h */

// 0x1408e18e0 class_141cdf598__vf149 (43 bytes)
// likely: the result (heuristic)
int32_t class_141cdf598__vf149(struct class_141cdf598 *this)
{
    struct class_141ce4200 *v1;

    v1 = (struct class_141ce4200 *)this->f0x318_64;
    if (v1 != NULL) {
        if ((uint32_t)v1->vt->vf15__purecall(v1) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
