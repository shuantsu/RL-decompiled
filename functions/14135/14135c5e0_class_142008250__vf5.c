/* class_142008250::vf5 @ 0x14135c5e0
 * name: class_142008250::vf5 (vtable); C name class_142008250__vf5
 * 128 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c657 sub_141396b20
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008250 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142008250 vtable_142008250 [code]
 * interface:
 *   signature: i8@rax class_142008250__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_141396b20_2; /* likely: accessed elsewhere (types.h) */

struct s_141396b20_0; /* likely: accessed elsewhere (types.h) */

// 0x14135c5e0 class_142008250__vf5 (128 bytes)
// likely: the result (heuristic)
int8_t class_142008250__vf5(struct class_142008250 *this, struct s_141396b20_2 *a2, uint64_t a3, uint64_t a4)
{
    void *rax; // = rax at entry
    uint64_t v1, v2, v3;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    rax = (void *)this + 128;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)rax;
        if ((uint64_t)a2 >= v3 && (uint64_t)a2 < *(uint64_u *)(rax + 8) + v3) break;
        v2 = v2 + 1;
        rax = rax + 64;
        if (v2 >= v1) {
            return 0;
        }
    }
    sub_141396b20(this->f0x18_64, rax - 32, a2, a3, a4);
    return 1;
}
