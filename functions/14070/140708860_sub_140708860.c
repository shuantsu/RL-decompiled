/* sub_140708860 @ 0x140708860
 * 316 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407088c3 sub_1408de020
 *   0x1407088d6 sub_140705730
 *   0x1407088ea sub_1408da9c0
 *   0x140708929 sub_14036c520
 *   0x140708984 sub_14040a3c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: i64@rax sub_140708860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140708860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[232];
    uint64_t f0x1d0_64; /* struct s_140705730_0 * */
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708860_1) == 480, "");

struct s_14040a3c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140705730_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

// 0x140708860 sub_140708860 (316 bytes)
// likely: the result (heuristic)
struct s_14040a3c0_0 *sub_140708860(struct s_14040a3c0_0 *a1, struct s_140708860_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    struct s_140705730_0 *v5;
    uint64_t v6, v7;
    struct s_14036c520_0 *v8;
    uint8_t local_48[64];

    *(uint128_u *)a1 = *(uint128_u *)&g_1422b4bf0;
    v1 = (void *)a1 + 16;
    *(uint128_u *)v1 = *(uint128_u *)&g_1422b4c00;
    v2 = (void *)a1 + 32;
    *(uint128_u *)v2 = *(uint128_u *)&g_1422b4c10;
    v3 = (void *)a1 + 48;
    *(uint128_u *)v3 = *(uint128_u *)&g_1422b4c20;
    v4 = (void *)a2->f0xe0_64;
    if (v4 == NULL) {
        *(uint128_u *)a1 = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)v1 = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)v2 = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)v3 = *(uint128_u *)&g_1422b4c20;
    } else {
        v5 = (struct s_140705730_0 *)a2->f0x1d0_64;
        if (v5 != NULL) {
            v6 = sub_1408de020(v5, a2->f0x1d8_64);
            if ((uint32_t)v6 != -1) {
                sub_140705730(a2->f0x1d0_64);
                v7 = sub_1408da9c0(a2->f0x1d0_64, local_48, (uint32_t)v6);
                *(uint128_u *)a1 = *(uint128_u *)v7;
                *(uint128_u *)v1 = *(uint128_u *)(v7 + 16);
                *(uint128_u *)v2 = *(uint128_u *)(v7 + 32);
                *(uint128_u *)v3 = *(uint128_u *)(v7 + 48);
                sub_14040a3c0(a1, 1e-8f);
                return a1;
            }
            v4 = (void *)a2->f0xe0_64;
        }
        v8 = (struct s_14036c520_0 *)sub_14036c520(local_48, v4 + 156, v4 + 144);
        *(uint128_u *)a1 = *(uint128_u *)v8;
        *(uint128_u *)v1 = *(uint128_u *)((void *)v8 + 16);
        *(uint128_u *)v2 = *(uint128_u *)((void *)v8 + 32);
        *(uint128_u *)v3 = *(uint128_u *)((void *)v8 + 48);
    }
    sub_14040a3c0(a1, 1e-8f);
    return a1;
}
