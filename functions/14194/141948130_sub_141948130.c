/* sub_141948130 @ 0x141948130
 * 201 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141948174 sub_14194c0f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141948130(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722b90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141948130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[186];
    uint8_t f0xf2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948130_0) == 243, "");

struct s_141948130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948130_32) == 16, "");

// 0x141948130 sub_141948130 (201 bytes)
// likely: the result (heuristic)
uint64_t sub_141948130(struct s_141948130_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141948130_32 *v1;
    uint64_t v2, v4, v5, v7;
    int64_t v3, v9;
    uint32_t v6;
    int32_t v8;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0;
    local_20 = 0;
    sub_14194c0f0((void *)a1 + 48, a3, &local_28);
    v1 = (struct s_141948130_32 *)a5;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64 - v2;
    if ((int32_t)(uint32_t)((uint64_t)v3 >> 2) < 1) {
        v4 = v3 >> 2;
        a1->f0xf2_8 = 1;
        return v4;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((uint64_t)*(uint32_u *)(v2 + (v5 << 2)) << 4) + a1->f0x30_64;
        *(uint128_u *)v7 = *(uint128_u *)(a2 + v6);
        if (!(1.8446743e19f >= *(float_u *)v7)) {
            *(uint32_u *)v7 = 0xbf800000;
        }
        v2 = v1->f0x0_64;
        v8 = (uint32_t)v5 + 1;
        v9 = v1->f0x8_64 - v2;
        v5 = (uint32_t)v8;
        v6 = v6 + a4;
    } while (v8 < (int32_t)(uint32_t)((uint64_t)v9 >> 2));
    v4 = v9 >> 2;
    a1->f0xf2_8 = 1;
    return v4;
}
