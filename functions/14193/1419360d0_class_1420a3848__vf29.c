/* class_1420a3848::vf29 @ 0x1419360d0
 * name: class_1420a3848::vf29 (vtable); C name class_1420a3848__vf29
 * 19 bytes, 2 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14195c3d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 29, overrides _purecall) [likely]
 * vtable slots:
 *   slot 29 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i64@rax class_1420a3848__vf29(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a3848::vf33 at 0x141936718, through class_1420a3848::vf29 (vf29__purecall)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x22e0_64 */

struct s_14195c3d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419360d0 class_1420a3848__vf29 (19 bytes)
// likely: the result (heuristic)
uint64_t class_1420a3848__vf29(struct class_1420a3848 *this, uint16_t a2)
{
    struct s_14195c3d0_0 *v1;

    v1 = (struct s_14195c3d0_0 *)this->f0x22e0_64;
    if (v1 != NULL) {
        return sub_14195c3d0(v1, a2);
    }
    return 0;
}
