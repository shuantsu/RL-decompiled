/* sub_1402ef5b0 @ 0x1402ef5b0
 * 405 bytes, 29 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ef5e7 wcslen (import)
 *   0x1402ef613 sub_140324c10
 *   0x1402ef630 memcpy (import)
 *   0x1402ef64e sub_1402d9420
 *   0x1402ef6a3 _wcsicmp (import)
 *   0x1402ef6da sub_140324820
 *   0x1402ef6f6 sub_1403a6150
 *   0x1402ef701 sub_1402ec510
 *   0x1402ef71a sub_1402e3790
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1402ef5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ef5b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402e3790_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ef5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef5b0_0) == 76, "");

struct s_1402ef5b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef5b0_32) == 8, "");

struct s_1402ef5b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef5b0_33) == 12, "");

// 0x1402ef5b0 sub_1402ef5b0 (405 bytes)
// likely: the result (heuristic)
int32_t sub_1402ef5b0(struct s_1402ef5b0_0 *a1, void *a2, uint64_t a3, struct s_1402e3790_0 *a4)
{
    uint64_t v1, v2, v3, v5, v8, v9, v10, v11;
    int32_t v4, v7;
    uint32_t v6, v14;
    void *v12, *v13, *v15, *v17;
    struct s_1402ef5b0_33 *v16;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v1;
    local_2c = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_38 = v2;
        v3 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v4 = a1->f0x48_32;
    if (v4 != 0) {
        v5 = a1->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v4 - 1)) << 2));
        v7 = v6;
        while (v7 != -1) {
            v8 = (int64_t)v7 * 104;
            v9 = v8 + a1->f0x0_64;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            v11 = _wcsicmp(v10, (uint32_t)v1 != 0 ? v3 : (uint64_t)&g_141a682c0) /* likely */;
            v12 = (void *)a1->f0x0_64;
            if ((uint32_t)v11 == 0) {
                v13 = v12 + v8;
                goto L_b20;
            }
            v14 = *(uint32_u *)(v12 + v8 + 96);
            v7 = v14;
        }
    }
    v13 = NULL;
L_b20:
    v15 = (void *)(v13 == NULL ? 0 : (uint64_t)v13 + 16);
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_1402ef5b0_33 *)sub_1402ec510(v15, *(uint64_u *)sub_1403a6150(shadow_0, a3, 1));
    if (v16 != NULL) {
        if (v16->f0x8_32 == 0) {
            v17 = (void *)&g_141a682c0;
        } else {
            v17 = (void *)v16->f0x0_64;
        }
        sub_1402e3790(a4, v17);
        return 1;
    }
    return 0;
}
