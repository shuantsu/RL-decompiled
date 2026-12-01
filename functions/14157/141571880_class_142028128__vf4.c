/* class_142028128::vf4 @ 0x141571880
 * name: class_142028128::vf4 (vtable); C name class_142028128__vf4
 * 125 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415718ad sub_14163a8f0
 *   0x1415718bf sub_141560fd0
 *   0x1415718ca sub_141622590
 *   0x1415718e0 sub_14163f0c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 4, overrides sub_14163f0c0) [likely]
 * vtable slots:
 *   slot 4 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: i64@rax class_142028128__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct class_142028128; /* likely: a class, its layout is in types.h */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

// 0x141571880 class_142028128__vf4 (125 bytes)
// likely: the result (heuristic)
void *class_142028128__vf4(struct class_142028128 *this, void *a2, struct s_141625370_0 *a3, struct s_141622590_0 *a4)
{
    uint8_t local_18[4];
    uint32_t local_14;

    if (*(uint8_t *)sub_14163a8f0(local_18, a3, &local_14) == 0) {
        sub_14163f0c0(this, a2, a3, a4);
    } else {
        sub_141622590(a4, sub_141560fd0((void *)this + 64, local_14));
        *(uint8_t *)a2 = 1;
    }
    return a2;
}
