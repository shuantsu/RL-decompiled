/* class_142029dc8::vf4 @ 0x141571c90
 * name: class_142029dc8::vf4 (vtable); C name class_142029dc8__vf4
 * 165 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571cbe sub_141641ca0
 *   0x141571cdd sub_141622880
 *   0x141571cf7 sub_141574870
 *   0x141571d04 sub_14164b510
 *   0x141571d17 sub_141571bd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029dc8 (slot 4, overrides sub_14163f0c0) [likely]
 * vtable slots:
 *   slot 4 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: i64@rax class_142029dc8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571bd0_2; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

struct s_141622880_0; /* likely: accessed elsewhere (types.h) */

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

struct s_141571bd0_3; /* likely: accessed elsewhere (types.h) */

// 0x141571c90 class_142029dc8__vf4 (165 bytes)
// likely: the result (heuristic)
void *class_142029dc8__vf4(struct class_142029dc8 *this, void *a2, struct s_141571bd0_2 *a3, struct s_141622880_0 *a4)
{
    uint64_t v1;
    uint8_t local_18[4];
    uint32_t local_14;
    uint64_t local_10;

    if (*(uint8_t *)sub_141641ca0(local_18, a3, &local_14) == 0) {
        sub_141574870(this, &local_10, a3);
        sub_14164b510(a4, local_10);
        sub_141571bd0(this, a2, a3, local_10);
    } else {
        v1 = local_14;
        if (v1 >= this->f0x60_64) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_141622880(a4, *(uint64_u *)(this->f0x58_64 + (v1 << 3)));
            *(uint8_t *)a2 = 1;
        }
    }
    return a2;
}
