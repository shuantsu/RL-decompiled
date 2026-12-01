/* sub_141499150 @ 0x141499150
 * 658 bytes, 16 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141499267 sub_141419490
 *   0x1414992af sub_1413612d0
 *   0x141499376 sub_14147fb00
 *   0x1414993ae (indirect)
 *   0x1414993d1 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a60 g_1422b5a60 addr
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_141499150(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141419490_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141499150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141499150_33 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[26];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[92];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[40];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499150_0) == 228, "");

struct s_14147fb00_1; /* likely: accessed elsewhere (types.h) */

struct s_141499150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499150_32) == 16, "");

struct s_141499150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499150_33) == 48, "");

// 0x141499150 sub_141499150 (658 bytes)
// likely: the result (heuristic)
void *sub_141499150(struct s_141499150_0 *a1)
{
    uint64_t v1, v2, v7, v8, v9;
    struct s_14147fb00_1 *v3;
    void *v4, *v6;
    struct s_141499150_32 *v5;
    int8_t v10;
    uint32_t v11;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[64];

    v1 = a1->f0x28_64;
    v2 = v1 & 0xfffffffffffff000;
    v3 = *(ptr_u *)((*(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 152);
    if (v3 != NULL) {
        if (a1->f0x20_64 != 0) {
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)local_90 = 0;
            *(uint64_u *)local_80 = 0;
            local_b0 = 0;
            local_a0 = 0;
            local_98 = 0;
            local_88 = 0;
            v4 = (void *)a1->f0xb0_64;
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_a8[4] = 0x3f800000;
            *(uint32_u *)local_90 = 0x3f800000;
            *(uint32_u *)&local_80[4] = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            local_c8 = 0;
            *(uint64_u *)&local_d8[8] = 0;
            local_c0 = 0;
            *(uint32_u *)&local_d8[4] = 1;
            *(uint32_u *)local_d8 = 1;
            if ((*(uint8_t *)(*(uint64_u *)v4 + 15) & 0x10) != 0) {
                sub_141419490(a1, local_78);
                v5 = *(ptr_u *)a1->f0xb0_64;
                if ((v5->f0xf_8 & 0x10) != 0) {
                    v6 = (void *)v5 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v5->f0xf_8 & 0xf) * 5) + 1) << 4);
                } else {
                    v6 = (void *)&g_1422b5a60;
                }
                sub_1413612d0(local_b8, local_78, v6);
                v7 = *(uint64_u *)(a1->f0x20_64 + 40);
                v8 = v7 & 0xfffffffffffff000;
                v9 = *(uint64_u *)(*(uint64_u *)(v8 + 40) + ((uint64_t)(uint32_t)((int64_t)(v7 - v8 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
                *(uint128_u *)local_e8 = *(uint128_u *)(v9 + 160);
                *(uint128_u *)local_d8 = *(uint128_u *)(v9 + 176);
                local_c8 = *(uint64_u *)(v9 + 192);
                local_c0 = *(uint32_u *)(v9 + 200);
            }
            v10 = a1->f0x52_16;
            if ((v10 & 0x40) == 0) {
                v11 = (v10 & 0xc) == 4;
            } else {
                v11 = 2;
            }
            sub_14147fb00((void *)a1 + 192, v3, a1->f0x30_64, (void *)a1 + 176, local_b8, local_e8, v10 > -1 ? v11 : v11 | 8);
        }
    }
    if (((uint8_t)(a1->f0xe0_32 >> 5) & 1) != 0) {
        VCALL(a1, 16)(a1) /* likely */;
    }
    return (void *)(((uint8_t)(a1->f0xe0_32 >> 5) & 1) == 0 ? 0 : (uint64_t)a1 + 192);
}
