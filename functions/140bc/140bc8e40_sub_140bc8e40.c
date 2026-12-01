/* sub_140bc8e40 @ 0x140bc8e40
 * 642 bytes, 39 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc8ed0 sub_140bbf2c0
 *   0x140bc8eeb sub_140bc8220
 *   0x140bc8f28 sub_140bbf2c0
 *   0x140bc8faa sub_140301490
 *   0x140bc8fc2 sub_140608900
 *   0x140bc9003 sub_140bc4910
 *   0x140bc9066 sub_140bc8e40
 * structure: 23 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ab00 g_14250ab00 arg
 * interface:
 *   signature: void sub_140bc8e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc8e40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8e40_1) == 12, "");

struct s_140bc8e40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8e40_2) == 68, "");

struct s_140bc8e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8e40_0) == 124, "");

struct s_140bc8e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bbf2c0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8e40_32) == 12, "");

struct s_140bbf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc8e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8e40_33) == 160, "");

// 0x140bc8e40 sub_140bc8e40 (642 bytes)
// likely: that there is no result (heuristic)
void sub_140bc8e40(struct s_140bc8e40_0 *a1, struct s_140bc8e40_1 *a2, struct s_140bc8e40_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v8, v9, v10, v14, v16, v22, v23, v24;
    struct s_140bc8e40_32 *v4;
    int32_t v5, v12, v18, v21;
    int64_t v6, v13;
    void *v7, *v11, *v17, *v25, *v26;
    uint32_t v15, v19, v27;
    struct s_140bc8e40_33 *v20;
    uint64_t local_68;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (int64_t)(int32_t)a2->f0x8_32 << 3;
    v2 = v1 + (uint64_t)a3;
    v3 = *(uint64_u *)v2;
    local_68 = v1;
    shadow_2 = v3;
    if ((uint64_t)a4 == v3) {
        return;
    }
    v4 = (struct s_140bc8e40_32 *)a5;
    if (v3 != 0) {
        v5 = a3->f0x40_32;
        if (v5 < 1) {
            sub_140bbf2c0(v4->f0x0_64, a2->f0x0_64 + 184, a3, v4->f0x8_32);
        } else {
            v6 = 0;
            while (*(uint64_u *)((void *)a3 + (v6 << 3)) != 0) {
                v6 = v6 + 1;
                if (v6 >= v5) {
                    sub_140bbf2c0(v4->f0x0_64, a2->f0x0_64 + 184, a3, v4->f0x8_32);
                    break;
                }
            }
        }
    }
    *(ptr_u *)v2 = a4;
    if (a4 == NULL) {
        v7 = (void *)a3 + ((int64_t)(int32_t)a3->f0x40_32 << 3);
        while (a3 != v7) {
            v8 = a3->f0x0_64;
            if (v8 == 0) goto continue_140bc8f7c;
            v9 = a1->f0x70_64;
            v10 = v9 + ((int64_t)(int32_t)a1->f0x78_32 << 3);
            if (v9 >= v10) goto continue_140bc8f7c;
            v11 = (void *)v9;
            do {
                if (*(uint64_u *)v11 == v8) {
                    if ((uint32_t)(((uint64_t)v11 - v9) >> 3) != -1) goto L_b23;
                    break;
                }
                v11 = v11 + 8;
            } while ((uint64_t)v11 < v10);
        continue_140bc8f7c:
            a3 = (void *)a3 + 8;
        }
        *(uint64_u *)&local_58[8] = a2->f0x0_64;
        *(ptr_u *)local_58 = a1;
        sub_140301490(&g_14250ab00, &shadow_1, local_58, 0);
    } else {
        sub_140bc8220(&g_14250ab00, a1, a2);
        v12 = a3->f0x40_32;
        if (v12 < 1) {
            sub_140bbf2c0(v4->f0x0_64, a2->f0x0_64 + 168, a3, v4->f0x8_32);
        } else {
            v13 = 0;
            while (*(uint64_u *)((void *)a3 + (v13 << 3)) != 0) {
                v13 = v13 + 1;
                if (v13 >= v12) {
                    sub_140bbf2c0(v4->f0x0_64, a2->f0x0_64 + 168, a3, v4->f0x8_32);
                    break;
                }
            }
        }
    }
L_b23:
    v14 = a2->f0x0_64;
    sub_140608900(local_58, (void *)a1 + 232, v14);
    v15 = local_48;
    if (v15 == -1) {
        return;
    }
    v16 = *(uint64_u *)&local_58[8];
    v17 = *(ptr_u *)local_58;
    v18 = v15;
    v19 = local_44;
    do {
        v20 = *(ptr_u *)(*(uint64_u *)v17 + (int64_t)v18 * 24 + 8);
        sub_140bc4910((void *)v20 + 152, &shadow_1, v14);
        v21 = shadow_1;
        if (v21 == -1) {
            v22 = 0;
        } else {
            v22 = (int64_t)v21 * 88 + v20->f0x98_64;
        }
        v23 = v22 == 0 ? 0 : v22 + 8;
        if (*(uint64_u *)(v23 + local_68) == shadow_2) {
            v24 = shadow_3;
            *(uint128_u *)local_58 = *(uint128_u *)a2;
            sub_140bc8e40(v20, local_58, v23, v24, v4) /* likely */;
        }
        if (v19 == -1) break;
        v25 = *(ptr_u *)v17;
        v18 = v19;
        for (;;) {
            v26 = v25 + (int64_t)v18 * 24;
            v27 = *(uint32_u *)(v26 + 16);
            if (*(uint64_u *)v26 == v16) break;
            if (v27 == -1) {
                return;
            }
            v18 = v27;
        }
        v19 = v27;
    } while (v18 != -1);
    return;
}
