/* class_141e2d718::vf2 @ 0x140d871a0
 * name: class_141e2d718::vf2 (vtable); C name class_141e2d718__vf2
 * 232 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8720c sub_1402d3fe0
 *   0x140d87239 sub_140467610
 *   0x140d8724a sub_140c46840
 *   0x140d87261 sub_140324820
 *   0x140d87272 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e2d718 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d718 vtable_141e2d718 [code]
 * interface:
 *   signature: i64@rax class_141e2d718__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d718; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x50_8, f0x51_8 */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d871a0 class_141e2d718__vf2 (232 bytes)
// likely: the result (heuristic)
uint64_t class_141e2d718__vf2(struct class_141e2d718 *this, void *a2)
{
    uint64_t v1, v3, v4;
    struct s_140467610_0 *v2;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = *(uint64_u *)a2;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    *(uint64_u *)&local_78[8] = this->f0x10_64;
    local_68 = *(uint128_u *)((void *)this + 24);
    local_58 = *(uint128_u *)((void *)this + 40);
    *(uint64_u *)local_48 = this->f0x38_64;
    sub_1402d3fe0(&local_48[8], (void *)this + 64);
    *(uint8_t *)&local_38[8] = this->f0x50_8;
    *(uint8_t *)&local_38[9] = this->f0x51_8;
    local_28 = v1;
    v2 = (struct s_140467610_0 *)sub_140467610(local_88, this->f0x8_64 + 552);
    sub_140c46840(this->f0x8_64, v2, local_78) /* likely */;
    *(uint64_u *)local_38 = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = sub_140324820(v3) /* likely */;
    }
    return v4;
}
