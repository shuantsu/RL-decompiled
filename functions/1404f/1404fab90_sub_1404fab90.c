/* sub_1404fab90 @ 0x1404fab90
 * 324 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fac29 sub_1403c4d50
 *   0x1404fac68 sub_140398300
 *   0x1404fac7d sub_140324820
 *   0x1404fac9c sub_1403963c0
 *   0x1404facb1 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd5960 u"WARNING!!! TimeVaryingMaterialInstance: LinearColor and Vect..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1404fab90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404fab90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404fab90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[4];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fab90_0) == 876, "");

struct s_1404fab90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fab90_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404fab90 sub_1404fab90 (324 bytes)
// likely: the result (heuristic)
int32_t sub_1404fab90(struct s_1404fab90_0 *a1, uint64_t a2)
{
    int32_t v1, v4, v7, v10;
    void *v2, *v3, *v8, *v9;
    int64_t v5, v11;
    uint64_t v6, v12, v14, v15, v16;
    struct s_1404fab90_32 *v13;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a1->f0x368_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x360_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == a2) {
                v6 = (int64_t)v4 * 88 + (uint64_t)v2;
                goto L_b5;
            }
            v5 = v5 + 1;
            v3 = v3 + 88;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v6 = 0;
L_b5:
    v7 = a1->f0x358_32;
    if (v7 >= 1) {
        v8 = (void *)a1->f0x350_64;
        v9 = v8 + 20;
        v10 = 0;
        v11 = 0;
        do {
            if (*(uint64_u *)v9 == a2) {
                v12 = (int64_t)v10 * 88 + (uint64_t)v8;
                goto L_b10;
            }
            v11 = v11 + 1;
            v9 = v9 + 88;
            v10 = v10 + 1;
        } while (v11 < v7);
    }
    v12 = 0;
L_b10:
    if (v6 == 0 || v12 == 0) {
        return 0;
    }
    v13 = (struct s_1404fab90_32 *)sub_1403c4d50(&shadow_1, &local_18);
    if (v13->f0x8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = v13->f0x0_64;
    }
    sub_140398300(&local_28, u"WARNING!!! TimeVaryingMaterialInstance: LinearColor and Vector Values found for ParameterName: %s, LinearColor values will be used by default", v14) /* likely */;
    local_10 = 0;
    v15 = local_18;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_18 = 0;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v16 = local_28;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return 1;
}
