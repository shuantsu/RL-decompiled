/* beginBitmapFill @ 0x1414ac110
 * name: beginBitmapFill (registration table, likely)
 * registered (likely) as "beginBitmapFill" in the table at 0x1420177e0 (28 entries)
 * 591 bytes, 29 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ac148 (indirect)
 *   0x1414ac1a8 sub_141533150
 *   0x1414ac1d6 (indirect)
 *   0x1414ac21f sub_1414e0020
 *   0x1414ac22b sub_141533150
 *   0x1414ac240 (indirect)
 *   0x1414ac254 sub_1414f5ee0
 *   0x1414ac2be sub_1414e0020
 *   0x1414ac2ca sub_141532a70
 *   0x1414ac2e0 sub_1414e0020
 *   0x1414ac2ec sub_141532a70
 *   0x1414ac31e sub_1414e0ab0
 *   0x1414ac33d sub_14151f780
 *   0x1414ac352 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void beginBitmapFill(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414ac110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ac110_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ac110_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac110_0) == 64, "");

struct s_1414ac110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414ac110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac110_32) == 32, "");

struct s_1414ac110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ac110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac110_33) == 232, "");

struct s_1414ac110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac110_34) == 110, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ac110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_1413e33e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac110_35) == 112, "");

struct s_1413e33e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1414ac110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac110_36) == 40, "");

struct s_1414ac110_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac110_37) == 32, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ac110 beginBitmapFill (591 bytes)
// likely: that there is no result (heuristic)
void beginBitmapFill(struct s_1414ac110_0 *a1)
{
    struct s_1414ac110_32 *v1;
    struct s_1414ac110_34 *v2;
    struct s_1414ac110_33 *v3;
    uint32_t v4, v17;
    struct s_141533150_0 *v5;
    struct s_1414ac110_35 *v6;
    uint64_t v7, v14, v16;
    struct s_1413e33e0_2 *v8;
    int32_t v9;
    struct s_141533150_0 *v10;
    struct s_1414ac110_36 *v11;
    struct s_1414ac110_37 *v12;
    struct s_141532a70_0 *v13;
    struct s_141532a70_0 *v15;
    uint8_t local_68[32];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_1414ac110_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414ac110_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v3 = (struct s_1414ac110_33 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141533150_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    v6 = (struct s_1414ac110_35 *)sub_141533150(v5, v3);
    if (v6 == NULL) {
        return;
    }
    v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
    v7 = VCALL(&v6->f0x20_64, 2)((void *)v6 + 32) /* likely */;
    if ((uint32_t)v7 == 26) {
        v8 = (struct s_1413e33e0_2 *)v6->f0x68_64;
        if (v8 != NULL) {
            v9 = a1->f0x38_32;
            *(uint64_u *)local_48 = 0x3f800000;
            *(uint64_u *)&local_48[8] = 0;
            *(uint64_u *)local_38 = 0x3f80000000000000;
            *(uint64_u *)&local_38[8] = 0;
            if (v9 >= 2) {
                v10 = (struct s_141533150_0 *)sub_1414e0020(a1, (uint32_t)(v7 - 25));
                v11 = (struct s_1414ac110_36 *)sub_141533150(v10, a1->f0x30_64);
                if (v11 != NULL) {
                    if ((uint32_t)VCALL(&v11->f0x20_64, 2)((void *)v11 + 32) /* likely */ == 15) {
                        v12 = (struct s_1414ac110_37 *)sub_1414f5ee0(v11, local_68, a1->f0x30_64);
                        *(uint32_u *)local_48 = v12->f0x0_32;
                        *(uint32_u *)&local_48[4] = v12->f0x4_32;
                        *(uint32_u *)&local_48[8] = v12->f0x8_32;
                        *(uint32_u *)&local_48[12] = v12->f0xc_32;
                        *(uint32_u *)local_38 = v12->f0x10_32;
                        *(uint32_u *)&local_38[4] = v12->f0x14_32;
                        *(uint32_u *)&local_38[8] = v12->f0x18_32;
                        *(uint32_u *)&local_38[12] = v12->f0x1c_32;
                    }
                }
                if ((int32_t)a1->f0x38_32 >= 3) {
                    v13 = (struct s_141532a70_0 *)sub_1414e0020(a1, 2);
                    v14 = sub_141532a70(v13, a1->f0x30_64);
                    if ((int32_t)a1->f0x38_32 >= 4) {
                        v15 = (struct s_141532a70_0 *)sub_1414e0020(a1, 3);
                        if ((uint8_t)sub_141532a70(v15, a1->f0x30_64) != 0) {
                            v16 = (uint32_t)((int32_t)-(int32_t)((uint8_t)v14 != 0) + 65);
                            goto L_b22;
                        }
                    }
                    if ((uint8_t)v14 == 0) {
                        v16 = 67;
                        goto L_b22;
                    }
                }
            }
            v16 = 66;
        L_b22:
            sub_1414e0ab0((void *)v2 + ((uint64_t)v2->f0x6d_8 << 2), v16, v8, local_48);
        }
    }
    v17 = v6->f0x18_32;
    if ((v17 & 0x3ffffff) != 0) {
        v6->f0x18_32 = v17 - 1;
        sub_14151f780(v6);
    }
    return;
}
