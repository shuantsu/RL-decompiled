/* sub_140a5a8f0 @ 0x140a5a8f0
 * 479 bytes, 18 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5aa2a sub_140a49c20
 *   0x140a5aa3e sub_140a4f610
 *   0x140a5aa51 sub_140324820
 *   0x140a5aa67 sub_140324820
 *   0x140a5aa89 sub_140324820
 *   0x140a5aa9f sub_140324820
 *   0x140a5aab5 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140a5a8f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5a8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24712];
    uint64_t f0x6088_64; /* pointer */
    uint8_t _pad_0x6090[56];
    uint64_t f0x60c8_64;
    uint32_t f0x60d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a8f0_0) == 24788, "");

// 0x140a5a8f0 sub_140a5a8f0 (479 bytes)
// likely: the result (heuristic)
void *sub_140a5a8f0(struct s_140a5a8f0_0 *a1, uint64_t a2)
{
    int32_t v1, v13;
    void *v2, *v12;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v14;
    uint64_t v10, v15, v16, v17, v18, v19, v20;
    uint32_t local_98;
    uint8_t local_90[16];
    uint128_t local_80;
    uint8_t local_70[16];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0x60d0_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (0x9e3779b9 - (uint32_t)a2) ^ ((uint32_t)a2 << 8);
        v4 = -((uint32_t)a2 + v3) ^ (v3 >> 13);
        v5 = ((uint32_t)a2 - v4 - v3) ^ (v4 >> 12);
        v6 = (v3 - v5 - v4) ^ (v5 << 16);
        v7 = (v4 - v5 - v6) ^ (v6 >> 5);
        v8 = (v5 - v7 - v6) ^ (v7 >> 3);
        v9 = (v8 << 10) ^ (v6 - v8 - v7);
        v10 = a1->f0x60c8_64;
        v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 0x60c0 : 0) | v10) + ((((int32_t)(v7 - v9 - v8) ^ ((uint64_t)v9 >> 15)) & ((int64_t)v1 - 1)) << 2));
        if (v11 == -1) {
            v2 = NULL;
        } else {
            v12 = (void *)a1->f0x6088_64;
            v13 = v11;
            for (;;) {
                v2 = v12 + (int64_t)v13 * 72;
                if (*(uint64_u *)v2 == a2) break;
                v14 = *(uint32_u *)(v2 + 64);
                if (v14 == -1) {
                    v2 = NULL;
                    break;
                }
                v13 = v14;
            }
        }
    }
    v15 = v2 == NULL ? 0 : (uint64_t)v2 + 8;
    if (v15 == 0) {
        *(uint128_u *)local_90 = 0;
        local_80 = 0;
        *(uint128_u *)local_70 = 0;
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)&local_90[8] = 0;
        *(uint64_u *)&local_70[8] = 0;
        local_60 = 0;
        local_58 = a2;
        sub_140a49c20(&local_50, local_90);
        sub_140a4f610((void *)a1 + 0x6088, &local_98, &local_58, 0);
        local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_28 = 0;
        }
        local_48 = 0;
        v17 = local_50;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        v18 = a1->f0x6088_64 + (int64_t)(int32_t)local_98 * 72;
        local_60 = 0;
        v19 = *(uint64_u *)&local_70[8];
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            *(uint64_u *)&local_70[8] = 0;
        }
        *(uint64_u *)&local_90[8] = 0;
        v20 = *(uint64_u *)local_90;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        v15 = v18 + 8;
    }
    return (void *)v15;
}
