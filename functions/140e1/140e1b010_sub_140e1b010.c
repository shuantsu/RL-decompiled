/* sub_140e1b010 @ 0x140e1b010
 * 348 bytes, 6 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1b0cd sub_1402d3fe0
 *   0x140e1b0f2 sub_140d14880
 *   0x140e1b108 sub_140e19b00
 *   0x140e1b113 sub_1409c8230
 *   0x140e1b127 sub_140324820
 *   0x140e1b14b __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_140e1b010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e29de0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140e1b010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b010_1) == 12, "");

// 0x140e1b010 sub_140e1b010 (348 bytes)
// likely: that there is no result (heuristic)
void sub_140e1b010(void *a1, struct s_140e1b010_1 *a2)
{
    uint64_t v1, v6;
    int32_t v2, v7;
    void *v3, *v4, *v5;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[48];
    uint8_t local_168[16];
    uint8_t local_158[8];
    uint8_t local_150[280];

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    local_1a0 = (uint64_t)local_198;
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a2->f0x0_64;
        *(uint128_u *)local_198 = 0;
        *(uint128_u *)&local_198[16] = 0;
        *(uint128_u *)&local_198[32] = 0;
        *(uint128_u *)local_168 = 0;
        *(uint64_u *)local_158 = 0;
        v4 = v3 + v1;
        *(uint64_u *)local_198 = *(uint64_u *)(v4 + 120);
        *(uint128_u *)&local_198[8] = *(uint128_u *)(v4 + 128);
        *(uint128_u *)&local_198[24] = *(uint128_u *)(v4 + 144);
        *(uint64_u *)&local_198[40] = *(uint64_u *)(v4 + 160);
        v5 = v3 + (int64_t)v2 * 280;
        sub_1402d3fe0(local_168, v5 + 168);
        *(uint8_t *)local_158 = *(uint8_t *)(v4 + 184);
        *(uint8_t *)&local_158[1] = *(uint8_t *)(v4 + 185);
        sub_140d14880(local_150, v5);
        sub_140e19b00(a1 + 112, local_1a8, local_198, 0);
        sub_1409c8230(local_150);
        *(uint64_u *)&local_168[8] = 0;
        v6 = *(uint64_u *)local_168;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v7 = v2 + 1;
        v1 = v1 + 280;
        v2 = v7;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
