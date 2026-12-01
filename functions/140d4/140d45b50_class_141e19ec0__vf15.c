/* class_141e19ec0::vf15 @ 0x140d45b50
 * name: class_141e19ec0::vf15 (vtable); C name class_141e19ec0__vf15
 * 218 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d45bcb sub_1402d3fe0
 *   0x140d45bee sub_140d45c30
 *   0x140d45c03 sub_140324820
 *   0x140d45c17 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e19ec0 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i64@rax class_141e19ec0__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d45c30_2; /* likely: accessed elsewhere (types.h) */

struct s_140d45b50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d45b50_1) == 66, "");

struct class_141e19ec0; /* likely: a class, its layout is in types.h */

// 0x140d45b50 class_141e19ec0__vf15 (218 bytes)
// likely: the result (heuristic)
uint64_t class_141e19ec0__vf15(struct class_141e19ec0 *this, struct s_140d45b50_1 *a2, struct s_140d45c30_2 *a3, void *a4)
{
    uint64_t v1, v2;
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;

    local_38 = (uint64_t)a2;
    local_40 = (uint64_t)&local_88;
    *(uint128_u *)local_60 = 0;
    *(uint128_u *)local_50 = 0;
    local_88 = a2->f0x0_64;
    local_80 = *(uint128_u *)((void *)a2 + 8);
    local_70 = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)local_60 = a2->f0x28_64;
    sub_1402d3fe0(&local_60[8], (void *)a2 + 48);
    *(uint8_t *)&local_50[8] = a2->f0x40_8;
    *(uint8_t *)&local_50[9] = a2->f0x41_8;
    v1 = sub_140d45c30(this, &local_88, a3, a4);
    a2->f0x38_64 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a2->f0x30_64 = 0;
        v1 = (uint32_t)v1;
    }
    return v1;
}
