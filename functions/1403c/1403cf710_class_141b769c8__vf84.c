/* class_141b769c8::vf84 @ 0x1403cf710
 * name: class_141b769c8::vf84 (vtable); C name class_141b769c8__vf84
 * 63 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cf725 sub_1402ee560
 *   0x1403cf741 sub_1403c4d50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b769c8 (slot 84, overrides class_141a8bc00::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141b769c8 vtable_141b769c8 [code]
 * interface:
 *   signature: i64@rax class_141b769c8__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b769c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1402ee560_1; /* likely: accessed elsewhere (types.h) */

struct s_1402ee560_0; /* likely: accessed elsewhere (types.h) */

// 0x1403cf710 class_141b769c8__vf84 (63 bytes)
// likely: the result (heuristic)
struct s_1402ee560_1 *class_141b769c8__vf84(struct class_141b769c8 *this, struct s_1402ee560_1 *a2)
{
    struct s_1402ee560_0 *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1402ee560_0 *)this->f0xc8_64;
    if (v1 == NULL) {
        shadow_0 = 80;
        sub_1403c4d50(&shadow_0, a2);
        return a2;
    }
    sub_1402ee560(v1, a2);
    return a2;
}
