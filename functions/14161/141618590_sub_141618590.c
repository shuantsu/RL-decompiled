/* sub_141618590 @ 0x141618590
 * 408 bytes, 32 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416185d3 sub_141650560
 *   0x1416185fa sub_141650430
 *   0x141618602 sub_1416242a0
 *   0x14161866d sub_141543270
 *   0x141618696 sub_141543270
 *   0x1416186c2 (indirect)
 *   0x1416186e3 sub_141650390
 * tail calls:
 *   sub_141543270
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141618590(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613160_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141618590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[22];
    uint64_t f0x18_64; /* struct s_141650430_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141618590_32 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_141618590_16 * */
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618590_0) == 136, "");

struct s_141618590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141618590_33 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141618590_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618590_32) == 152, "");

struct s_141618590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_141618590_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618590_33) == 656, "");

struct s_141618590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618590_34) == 352, "");

struct s_141618590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618590_35) == 34, "");

struct s_141650430_0; /* likely: accessed elsewhere (types.h) */

struct s_141618590_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618590_16) == 36, "");

// 0x141618590 sub_141618590 (408 bytes)
// likely: the result (heuristic)
uint64_t sub_141618590(struct s_141618590_0 *a1)
{
    struct s_141618590_16 *v1, *v4, *v13, *v14;
    bool v2;
    uint64_t v3, v9;
    uint32_t v5, v6, v7, v8, v11, v15;
    void *v10, *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x18_64 != 0) {
        if (a1->f0x48_64 != 0) {
            if (a1->f0x1_8 != 0) {
                sub_141650560(*(uint64_u *)(a1->f0x28_64 + 40) + 72, a1->f0x60_64);
                sub_141650430(a1->f0x18_64, *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 144) + 344) + ((int64_t)(int32_t)a1->f0x30_32 << 3)) + 32));
                sub_1416242a0(a1);
                v1 = (struct s_141618590_16 *)a1->f0x58_64;
                v2 = v1 == NULL;
                if (!v2) {
                    v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
                }
                v3 = *(uint64_u *)(a1->f0x28_64 + 40) + 648;
                if ((uint64_t)shadow_0 != v3) {
                    if (!v2) {
                        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    v4 = *(ptr_u *)v3;
                    if (v4 != NULL) {
                        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
                            v5 = v4->f0x20_32;
                            if ((v5 & 0x3fffff) != 0) {
                                v4->f0x20_32 = v5 - 1;
                                sub_141543270(v4);
                            }
                        } else {
                            *(ptr_u *)v3 = (void *)v4 - 1;
                        }
                    }
                    *(ptr_u *)v3 = v1;
                }
                if (!v2 && ((uint8_t)(uint64_t)v1 & 1) == 0) {
                    v6 = v1->f0x20_32;
                    if ((v6 & 0x3fffff) != 0) {
                        v1->f0x20_32 = v6 - 1;
                        sub_141543270(v1);
                    }
                }
            }
        }
    }
    v7 = a1->f0x68_32;
    v8 = v7 & 0x1f;
    if ((uint8_t)v8 < 10) {
        v9 = v8;
    } else if (((uint8_t)(v7 >> 9) & 1) == 0) {
        v9 = sub_141650390((void *)a1 + 104);
    } else {
        v10 = (void *)a1->f0x70_64;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 - 1;
        if (v11 == 1) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v10) /* likely */;
        }
        a1->f0x68_32 = a1->f0x68_32 & 0xfffffde0;
        a1->f0x70_64 = 0;
        a1->f0x78_64 = 0;
        a1->f0x80_64 = 0;
        v9 = 0;
    }
    v13 = (struct s_141618590_16 *)a1->f0x58_64;
    if (v13 == NULL) {
        return v9;
    }
    if (((uint8_t)(uint64_t)v13 & 1) != 0) {
        v14 = (void *)v13 - 1;
        a1->f0x58_64 = (uint64_t)v14;
        return (uint64_t)v14;
    }
    v15 = v13->f0x20_32;
    if ((v15 & 0x3fffff) != 0) {
        v13->f0x20_32 = v15 - 1;
        return sub_141543270(v13);
    }
    return v15;
}
