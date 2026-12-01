/* sub_140bc9210 @ 0x140bc9210
 * 733 bytes, 37 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc92de sub_140bbf2c0
 *   0x140bc9363 sub_140301490
 *   0x140bc937a sub_140608900
 *   0x140bc93df sub_140bc4910
 *   0x140bc9431 sub_140bc8e40
 * structure: 21 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ab00 g_14250ab00 arg
 * interface:
 *   signature: void sub_140bc9210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf580_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140bc9210_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc9210_3) == 68, "");

struct s_140bc9210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc9210_0) == 124, "");

struct s_140bc9210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc9210_1) == 164, "");

struct s_140bc9210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bbf2c0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc9210_32) == 12, "");

struct s_140bbf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc9210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc9210_33) == 160, "");

// 0x140bc9210 sub_140bc9210 (733 bytes)
// likely: that there is no result (heuristic)
void sub_140bc9210(struct s_140bc9210_0 *a1, struct s_140bc9210_1 *a2, void *a3, struct s_140bc9210_3 *a4, uint64_t a5)
{
    uint32_t v1, v18, v24, v32;
    uint64_t v2, v4, v5, v7, v14, v15, v16, v20, v22, v27, v29;
    int32_t v3, v8, v23, v26, v33;
    void *v6, *v12, *v17, *v21, *v28, *v30, *v31;
    struct s_140bc9210_32 *v9, *v11;
    int64_t v10;
    struct s_140bc9210_3 *v13;
    uint128_t v19;
    struct s_140bc9210_33 *v25;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    shadow_1 = 0;
    if ((int32_t)a2->f0xa0_32 < 1) {
        return;
    }
    v1 = *(uint32_u *)&local_b8[4];
    v2 = (uint64_t)a4 - (uint64_t)a3;
    local_98 = v2;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(a3 + v2);
        if (v4 == 0 || v4 != *(uint64_u *)a3) goto continue_b33;
        *(ptr_u *)local_88 = a2;
        *(uint32_u *)&local_88[8] = v3;
        *(uint32_u *)&local_88[12] = v1;
        v5 = (int64_t)v3 << 3;
        v6 = (void *)a4 + v5;
        v7 = *(uint64_u *)v6;
        *(uint64_u *)local_a8 = v7;
        if (v7 == 0) goto continue_b33;
        v8 = a4->f0x40_32;
        if (v8 < 1) {
            v9 = (struct s_140bc9210_32 *)a5;
            sub_140bbf2c0(v9->f0x0_64, (void *)a2 + 184, a4, v9->f0x8_32);
        } else {
            v10 = 0;
            while (*(uint64_u *)((void *)a4 + (v10 << 3)) != 0) {
                v10 = v10 + 1;
                if (v10 >= v8) {
                    v11 = (struct s_140bc9210_32 *)a5;
                    sub_140bbf2c0(v11->f0x0_64, (void *)a2 + 184, a4, v11->f0x8_32);
                    break;
                }
            }
        }
        *(uint64_u *)v6 = 0;
        v12 = (void *)a4 + ((int64_t)(int32_t)a4->f0x40_32 << 3);
        v13 = a4;
        while (v13 != v12) {
            v14 = v13->f0x0_64;
            if (v14 == 0) goto continue_140bc933c;
            v15 = a1->f0x70_64;
            v16 = v15 + ((int64_t)(int32_t)a1->f0x78_32 << 3);
            if (v15 >= v16) goto continue_140bc933c;
            v17 = (void *)v15;
            do {
                if (*(uint64_u *)v17 == v14) {
                    if ((uint32_t)(((uint64_t)v17 - v15) >> 3) != -1) goto L_b20;
                    break;
                }
                v17 = v17 + 8;
            } while ((uint64_t)v17 < v16);
        continue_140bc933c:
            v13 = (void *)v13 + 8;
        }
        local_c0 = (uint64_t)a1;
        *(ptr_u *)local_b8 = a2;
        sub_140301490(&g_14250ab00, local_b0, &local_c0, 0);
    L_b20:
        sub_140608900(&local_78, (void *)a1 + 232, a2);
        v18 = local_68;
        if (v18 == -1) goto continue_b33;
        v19 = *(uint128_u *)local_88;
        v20 = local_70;
        v21 = (void *)local_78;
        v22 = *(uint64_u *)local_a8;
        v23 = v18;
        v24 = local_64;
        do {
            v25 = *(ptr_u *)(*(uint64_u *)v21 + (int64_t)v23 * 24 + 8);
            sub_140bc4910((void *)v25 + 152, &local_c8, a2);
            v26 = local_c8;
            if (v26 == -1) {
                v27 = 0;
            } else {
                v27 = (int64_t)v26 * 88 + v25->f0x98_64;
            }
            v28 = (void *)(v27 == 0 ? 0 : v27 + 8);
            if (*(uint64_u *)(v28 + v5) == v22) {
                v29 = a5;
                *(uint128_u *)local_a8 = v19;
                sub_140bc8e40(v25, local_a8, v28, 0, v29);
            }
            if (v24 == -1) {
                v3 = shadow_1;
                a3 = (void *)shadow_2;
                v1 = *(uint32_u *)&local_b8[4];
                a4 = (struct s_140bc9210_3 *)shadow_3;
                a1 = (struct s_140bc9210_0 *)shadow_0;
                goto continue_b33;
            }
            v30 = *(ptr_u *)v21;
            v23 = v24;
            for (;;) {
                v31 = v30 + (int64_t)v23 * 24;
                v32 = *(uint32_u *)(v31 + 16);
                if (*(uint64_u *)v31 == v20) break;
                if (v32 == -1) {
                    v3 = shadow_1;
                    a3 = (void *)shadow_2;
                    v1 = *(uint32_u *)&local_b8[4];
                    a4 = (struct s_140bc9210_3 *)shadow_3;
                    a1 = (struct s_140bc9210_0 *)shadow_0;
                    goto continue_b33;
                }
                v23 = v32;
            }
            v24 = v32;
        } while (v23 != -1);
        v3 = shadow_1;
        a3 = (void *)shadow_2;
        v1 = *(uint32_u *)&local_b8[4];
        a4 = (struct s_140bc9210_3 *)shadow_3;
        a1 = (struct s_140bc9210_0 *)shadow_0;
    continue_b33:
        v2 = local_98;
        v33 = v3 + 1;
        a3 = a3 + 8;
        shadow_1 = v33;
        shadow_2 = (uint64_t)a3;
        v3 = v33;
    } while (v3 < (int32_t)a2->f0xa0_32);
    return;
}
