/* sub_140ddbec0 @ 0x140ddbec0
 * 382 bytes, 24 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddbef0 sub_1402d9420
 *   0x140ddbf4e _wcsicmp (import)
 *   0x140ddbfa0 sub_1402e5e20
 *   0x140ddbfd6 sub_140324c10
 *   0x140ddbff4 memcpy (import)
 *   0x140ddc010 sub_140ddbd10
 *   0x140ddc025 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140ddbec0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140ddbec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddbec0_1) == 12, "");

struct s_140ddbec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddbec0_0) == 76, "");

// 0x140ddbec0 sub_140ddbec0 (382 bytes)
// likely: the result (heuristic)
int32_t sub_140ddbec0(struct s_140ddbec0_0 *a1, struct s_140ddbec0_1 *a2, uint32_t a3)
{
    void *v1, *v7;
    int32_t v2, v5, v15, v16;
    uint64_t v3, v6, v8, v9, v10, v11, v12, v14, v17, v18;
    uint32_t v4, v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 != 0) {
        v1 = (void *)a2 + 8;
    } else {
        v2 = a1->f0x48_32;
        if (v2 != 0) {
            v3 = a1->f0x40_64;
            v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + (((int32_t)sub_1402d9420(a2) & ((int64_t)v2 - 1)) << 2));
            v5 = v4;
            while (v5 != -1) {
                v6 = (int64_t)v5 << 5;
                v7 = (void *)a1->f0x0_64;
                if (a2->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a2->f0x0_64;
                }
                v9 = v6 + (uint64_t)v7;
                if (*(uint32_u *)(v9 + 8) == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = *(uint64_u *)v9;
                }
                if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_140ddbf58;
                if (v5 == -1) {
                    v1 = (void *)a2 + 8;
                    goto L_b17;
                }
                v11 = a1->f0x0_64 + v6;
                v12 = v11 == 0 ? 0 : v11 + 16;
                if (v12 == 0) {
                    v1 = (void *)a2 + 8;
                    goto L_b17;
                }
                return *(uint32_u *)v12;
            continue_140ddbf58:
                v13 = *(uint32_u *)(v6 + a1->f0x0_64 + 24);
                v5 = v13;
            }
        }
        v1 = (void *)a2 + 8;
    }
L_b17:
    v14 = sub_1402e5e20((void *)a1 + 80, a2);
    shadow_3 = (uint64_t)&local_48;
    v15 = *(uint32_u *)v1;
    local_48 = 0;
    *(uint32_u *)local_40 = v15;
    *(uint32_u *)&local_40[4] = v15;
    if (v15 < 1) {
        v16 = v15;
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
        local_48 = v17;
        v16 = *(uint32_u *)local_40;
    }
    if (v16 != 0) {
        memcpy(v17, a2->f0x0_64, (int64_t)v16 << 1) /* likely */;
    }
    local_38 = v14;
    sub_140ddbd10(a1, shadow_2, &local_48, 0);
    *(uint64_u *)local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return v14;
}
