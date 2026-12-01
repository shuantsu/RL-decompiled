/* class_141ba6ed0::vf11 @ 0x1404997c0
 * name: class_141ba6ed0::vf11 (vtable); C name class_141ba6ed0__vf11
 * 54 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404997d0 class_141b9cd78::vf11
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba6ed0 (slot 11, overrides class_141b9cd78::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 * interface:
 *   signature: i64@rax class_141ba6ed0__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba6ed0; /* likely: a class, its layout is in types.h; fields used here: f0x170_32 */

struct s_14093bfd0_2; /* likely: accessed elsewhere (types.h) */

// 0x1404997c0 class_141ba6ed0__vf11 (54 bytes)
// likely: the result (heuristic)
void *class_141ba6ed0__vf11(struct class_141ba6ed0 *this, void *a2, struct s_14093bfd0_2 *a3)
{
    class_141b9cd78__vf11((struct class_141b9cd78 *)this, a2, a3);
    if (this->f0x170_32 != 0) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xfffffffe) | 2;
    }
    return a2;
}
