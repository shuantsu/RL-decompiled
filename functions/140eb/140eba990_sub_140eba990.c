/* sub_140eba990 @ 0x140eba990
 * 638 bytes, 27 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eba9f6 sub_1402d7bd0
 *   0x140ebaa16 sub_140324c10
 *   0x140ebaa28 sub_1402d58b0
 *   0x140ebab3f sub_140edda10
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140eba990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140eba990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eba990_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140eba990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140eba990_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eba990_32) == 24, "");

struct s_140eba990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eba990_33) == 12, "");

// 0x140eba990 sub_140eba990 (638 bytes)
// likely: the result (heuristic)
void *sub_140eba990(struct s_140eba990_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v18, v23, v33;
    uint32_t v2, v9, v14, v21, v26, v27, v31;
    uint64_t v5, v6, v8, v10, v11, v13, v15, v19, v20, v24, v29, v30, v32, v34, v35;
    struct s_1402d58b0_0 *v7;
    struct s_140eba990_32 *v12;
    struct s_140eba990_33 *v16;
    uint8_t v17;
    void *v22, *v25, *v28;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 24);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 3, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
        a4 = *(ptr_u *)shadow_3;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(a1->f0x0_64 + v8 * 24);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (int64_t)(int32_t)v8 * 24;
    v12 = (struct s_140eba990_32 *)(a1->f0x0_64 + v11);
    v13 = (int64_t)((int32_t)v8 / 32) << 2;
    v14 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v15 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + v13;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v14;
    if (v12 != NULL) {
        *(uint128_u *)v12 = *(uint128_u *)a3;
        v12->f0x10_32 = 0xffffffff;
    }
    v16 = (struct s_140eba990_33 *)v12->f0x0_64;
    v17 = 0;
    *(uint32_u *)a2 = v8;
    *(uint32_u *)shadow_3 = v16->f0x8_32;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v18 = a1->f0x48_32;
        if (v18 == 0) {
            v17 = 0;
        } else {
            v19 = a1->f0x40_64;
            v20 = ((int64_t)v18 - 1) & *(int32_u *)shadow_3;
            v21 = *(uint32_u *)(((v19 == 0 ? (uint64_t)a1 + 56 : 0) | v19) + (v20 << 2));
            if (v21 == -1) {
                v17 = 0;
            } else {
                v22 = (void *)a1->f0x0_64;
                v23 = v21;
                for (;;) {
                    v24 = (int64_t)v23 * 24;
                    v25 = v22 + v24;
                    if (*(uint64_u *)v25 == (uint64_t)v16) break;
                    v26 = *(uint32_u *)(v25 + 16);
                    if (v26 == -1) {
                        v17 = 0;
                        goto L_b17;
                    }
                    v23 = v26;
                }
                v17 = v23 != -1;
                if (v23 != -1) {
                    *(uint128_u *)(a1->f0x0_64 + v24) = *(uint128_u *)v12;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v27 = 0xffffffff;
                    } else {
                        v27 = a1->f0x30_32;
                    }
                    v28 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v23;
                    *(uint32_u *)(v28 + v11) = v27;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v8;
                    v29 = a1->f0x20_64;
                    v30 = ((v29 == 0 ? (uint64_t)v7 : 0) | v29) + v13;
                    *(uint32_u *)v30 = *(uint32_u *)v30 & ~v14;
                }
            }
        }
    }
L_b17:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v17;
    }
    if (v17 == 0) {
        v31 = *(uint32_u *)a2;
        if ((uint32_t)sub_140edda10(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v32 = (uint64_t)a1 + 56;
            v33 = (a1->f0x48_32 - 1) & *(uint32_u *)shadow_3;
            v12->f0x14_32 = v33;
            v34 = a1->f0x40_64;
            v12->f0x10_32 = *(uint32_u *)(((v34 == 0 ? v32 : 0) | v34) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v33) << 2));
            v35 = a1->f0x40_64;
            *(uint32_u *)(((v35 == 0 ? v32 : 0) | v35) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v33) << 2)) = v31;
        }
    }
    return a2;
}
