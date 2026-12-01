/* sub_141948200 @ 0x141948200
 * 257 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141948244 sub_14194c0f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141948200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722b90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141948200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[186];
    uint8_t f0xf2_8;
    uint8_t _pad_0xf3[1];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948200_0) == 245, "");

struct s_141948200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948200_32) == 16, "");

// 0x141948200 sub_141948200 (257 bytes)
// likely: the result (heuristic)
uint64_t sub_141948200(struct s_141948200_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141948200_32 *v1;
    uint64_t v2, v4, v6, v7, v10;
    int64_t v3, v13;
    uint32_t v5, v9;
    float v8;
    int32_t v11;
    void *v12;
    uint8_t local_28[16];

    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_14194c0f0((void *)a1 + 48, a3, local_28);
    v1 = (struct s_141948200_32 *)a5;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64 - v2;
    *(uint128_u *)local_28 = 0;
    if ((int32_t)(uint32_t)((uint64_t)v3 >> 2) < 1) {
        v4 = v3 >> 2;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + (uint64_t)a2;
            v8 = *(float_u *)v7;
            *(float_u *)local_28 = v8;
            if (v8 > 1.8446743e19f) {
                *(uint32_u *)local_28 = 0xbf800000;
            }
            v9 = *(uint32_u *)(v7 + 12);
            v10 = *(uint32_u *)(v2 + (v6 << 2));
            v11 = (uint32_t)v6 + 1;
            *(uint32_u *)&local_28[8] = *(uint32_u *)(v7 + 8);
            v12 = (void *)a1->f0x30_64;
            *(uint32_u *)&local_28[4] = *(uint32_u *)(v7 + 4);
            *(uint32_u *)&local_28[12] = v9;
            *(uint128_u *)(v12 + (v10 << 4)) = *(uint128_u *)local_28;
            v2 = v1->f0x0_64;
            v13 = v1->f0x8_64 - v2;
            v5 = v5 + a4;
            v6 = (uint32_t)v11;
        } while (v11 < (int32_t)(uint32_t)((uint64_t)v13 >> 2));
        v4 = v13 >> 2;
    }
    a1->f0xf4_8 = 1;
    a1->f0xf2_8 = 1;
    return v4;
}
