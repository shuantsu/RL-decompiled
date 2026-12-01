/* sub_141477b30 @ 0x141477b30
 * 459 bytes, 26 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141477bfb sub_141477a70
 *   0x141477c29 sub_141477da0
 *   0x141477c49 memmove (import)
 *   0x141477cb6 sub_1414772b0
 *   0x141477cef (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141477b30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141477050_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141477b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477b30_0) == 50, "");

struct s_141477b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477b30_1) == 16, "");

struct s_1414772b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141477b30 sub_141477b30 (459 bytes)
// likely: that there is no result (heuristic)
void sub_141477b30(struct s_141477b30_0 *a1, struct s_141477b30_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15;
    struct s_1414772b0_1 *v3, *v16;
    void *v7, *v9, *v17;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;

    v1 = a2->f0x8_64 + a2->f0x0_64;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    if (a1->f0x8_64 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v6 = a2->f0x0_64;
            v7 = (void *)(a1->f0x0_64 + v4);
            v8 = *(uint64_u *)v7;
            v9 = v7 + 8;
            v10 = *(uint64_u *)v9 + v8;
            if (v8 < v6) {
                if (v6 < v10) {
                    if (v1 < v10) {
                        v11 = v6 - v8;
                        local_58 = v1;
                        *(uint64_u *)v9 = v11;
                        v12 = v10 - v1;
                        *(uint64_u *)(v7 + 32) = v11;
                        local_48 = *(uint64_u *)(v7 + 16);
                        local_30 = *(uint32_u *)(v7 + 40);
                        local_2c = *(uint32_u *)(v7 + 44);
                        local_28 = *(uint32_u *)(v7 + 48);
                        local_24 = *(uint32_u *)(v7 + 52);
                        local_20 = *(uint8_t *)(v7 + 56);
                        local_50 = v12;
                        local_38 = v12;
                        local_40 = v1;
                        sub_141477a70(&local_78, &local_58);
                        a1->f0x30_16 = 0;
                        goto continue_b16;
                    }
                    *(uint64_u *)v9 = *(uint64_u *)v9 + (v6 - v10);
                    *(uint64_u *)(v7 + 32) = *(uint64_u *)v9;
                    a1->f0x30_16 = 0;
                    goto continue_b16;
                }
                if (v8 < v6) goto continue_b16;
            }
            if (v8 >= v1) goto continue_b16;
            if (v10 > v1) {
                v13 = v1 - v8;
                *(uint64_u *)v7 = *(uint64_u *)v7 + v13;
                v14 = *(uint64_u *)v7;
                *(uint64_u *)v9 = *(uint64_u *)v9 - v13;
                *(uint64_u *)(v7 + 24) = v14;
                *(uint64_u *)(v7 + 32) = *(uint64_u *)v9;
                a1->f0x30_16 = 0;
            } else {
                v15 = a1->f0x8_64;
                if (v15 != 1) {
                    memmove(v7, v7 + 64, ((v15 - v5) << 6) - 64) /* likely */;
                    a1->f0x8_64 = a1->f0x8_64 - 1;
                    v5 = v5 - 1;
                    v4 = v4 - 64;
                    a1->f0x30_16 = 0;
                } else {
                    sub_141477da0(a1, 0);
                    v5 = v5 - 1;
                    v4 = v4 - 64;
                    a1->f0x30_16 = 0;
                }
            }
        continue_b16:
            v5 = v5 + 1;
            v4 = v4 + 64;
        } while (v5 < a1->f0x8_64);
        v2 = local_70;
        v3 = (struct s_1414772b0_1 *)local_78;
    }
    v16 = v3;
    while (v2 != 0) {
        sub_1414772b0(a1, v16);
        v16 = (void *)v16 + 64;
        v2 = v2 - 1;
    }
    if (v3 != NULL) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v3) /* likely */;
    }
    return;
}
