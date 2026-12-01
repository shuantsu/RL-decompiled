/* class_141bad690::vf11 @ 0x1404b35b0
 * name: class_141bad690::vf11 (vtable); C name class_141bad690__vf11
 * 113 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b360f class_141b9cd78::vf11
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bad690 (slot 11, overrides class_141b9cd78::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141bad690 vtable_141bad690 [code]
 * interface:
 *   signature: i64@rax class_141bad690__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad690; /* likely: a class, its layout is in types.h */

struct s_1404b35b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404b35b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b35b0_2) == 24, "");

struct s_1404b35b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b35b0_32) == 40, "");

// 0x1404b35b0 class_141bad690__vf11 (113 bytes)
// likely: the result (heuristic)
void *class_141bad690__vf11(struct class_141bad690 *this, void *a2, struct s_1404b35b0_2 *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_28[8];
    uint8_t local_20[16];

    v1 = *(uint32_u *)a2 & 0xe0000400;
    *(uint64_u *)&local_20[8] = 0;
    *(uint32_u *)a2 = v1 | 0x400;
    *(uint64_u *)local_20 = *(uint64_u *)(a3->f0x10_64 + 32) & 0x200000000;
    v2 = *(uint128_u *)local_20;
    if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)class_141b9cd78__vf11((struct class_141b9cd78 *)this, local_28, a3);
    }
    return a2;
}
