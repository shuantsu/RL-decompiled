/* sub_140bc3d80 @ 0x140bc3d80
 * 683 bytes, 35 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc3e69 sub_140bbf2c0
 *   0x140bc3e8d sub_140bc8220
 *   0x140bc3ec0 sub_140bbf2c0
 *   0x140bc3ed5 sub_140608900
 *   0x140bc3f1f sub_140bc4910
 *   0x140bc3f73 sub_140bc8e40
 * structure: 19 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ab00 g_14250ab00 arg
 * interface:
 *   signature: void sub_140bc3d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc3d80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc3d80_3) == 68, "");

struct s_140bc3d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc3d80_1) == 164, "");

struct s_140bc3d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bbf2c0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc3d80_32) == 12, "");

struct s_140bbf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc3d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc3d80_33) == 160, "");

// 0x140bc3d80 sub_140bc3d80 (683 bytes)
// likely: that there is no result (heuristic)
void sub_140bc3d80(void *a1, struct s_140bc3d80_1 *a2, void *a3, struct s_140bc3d80_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6, v7, v14, v16, v21;
    int32_t v2, v9, v11, v17, v20, v26;
    uint128_t v4;
    struct s_140bc3d80_32 *v8;
    int64_t v10, v12;
    uint32_t v13, v18, v25;
    void *v15, *v22, *v23, *v24;
    struct s_140bc3d80_33 *v19;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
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
    v1 = (uint64_t)a4 - (uint64_t)a3;
    local_a0 = v1;
    v2 = 0;
    do {
        if (*(uint64_u *)(a3 + v1) != 0) goto continue_b31;
        v3 = *(uint64_u *)a3;
        if (v3 == 0) goto continue_b31;
        *(ptr_u *)local_88 = a2;
        *(uint32_u *)&local_88[8] = v2;
        v4 = *(uint128_u *)local_88;
        v5 = (int64_t)v2 << 3;
        *(uint128_u *)local_78 = v4;
        v6 = v5 + (uint64_t)a4;
        local_90 = v5;
        v7 = *(uint64_u *)v6;
        local_98 = v7;
        if (v3 != v7) {
            if (v7 == 0) {
                v8 = (struct s_140bc3d80_32 *)a5;
            } else {
                v9 = a4->f0x40_32;
                if (v9 >= 1) {
                    v10 = 0;
                    do {
                        if (*(uint64_u *)((void *)a4 + (v10 << 3)) == 0) {
                            v8 = (struct s_140bc3d80_32 *)a5;
                            goto L_b11;
                        }
                        v10 = v10 + 1;
                    } while (v10 < v9);
                }
                v8 = (struct s_140bc3d80_32 *)a5;
                sub_140bbf2c0(v8->f0x0_64, (void *)a2 + 184, a4, v8->f0x8_32);
            }
        L_b11:
            *(uint64_u *)v6 = v3;
            sub_140bc8220(&g_14250ab00, a1, local_78);
            v11 = a4->f0x40_32;
            if (v11 < 1) {
                sub_140bbf2c0(v8->f0x0_64, (void *)a2 + 168, a4, v8->f0x8_32);
            } else {
                v12 = 0;
                while (*(uint64_u *)((void *)a4 + (v12 << 3)) != 0) {
                    v12 = v12 + 1;
                    if (v12 >= v11) {
                        sub_140bbf2c0(v8->f0x0_64, (void *)a2 + 168, a4, v8->f0x8_32);
                        break;
                    }
                }
            }
            sub_140608900(local_78, a1 + 232, a2);
            v13 = local_68;
            if (v13 != -1) {
                v14 = *(uint64_u *)&local_78[8];
                v15 = *(ptr_u *)local_78;
                v16 = a5;
                v17 = v13;
                v18 = local_64;
                do {
                    v19 = *(ptr_u *)(*(uint64_u *)v15 + (int64_t)v17 * 24 + 8);
                    sub_140bc4910((void *)v19 + 152, &local_a8, a2);
                    v20 = local_a8;
                    if (v20 == -1) {
                        v21 = 0;
                    } else {
                        v21 = (int64_t)v20 * 88 + v19->f0x98_64;
                    }
                    v22 = (void *)(v21 == 0 ? 0 : v21 + 8);
                    if (*(uint64_u *)(v22 + local_90) == local_98) {
                        *(uint128_u *)local_78 = v4;
                        sub_140bc8e40(v19, local_78, v22, v3, v16);
                    }
                    if (v18 == -1) {
                        v2 = shadow_1;
                        a3 = (void *)shadow_2;
                        a4 = (struct s_140bc3d80_3 *)shadow_3;
                        a1 = (void *)shadow_0;
                        goto L_b29;
                    }
                    v23 = *(ptr_u *)v15;
                    v17 = v18;
                    for (;;) {
                        v24 = v23 + (int64_t)v17 * 24;
                        v25 = *(uint32_u *)(v24 + 16);
                        if (*(uint64_u *)v24 == v14) break;
                        if (v25 == -1) {
                            v2 = shadow_1;
                            a3 = (void *)shadow_2;
                            a4 = (struct s_140bc3d80_3 *)shadow_3;
                            a1 = (void *)shadow_0;
                            goto L_b29;
                        }
                        v17 = v25;
                    }
                    v18 = v25;
                } while (v17 != -1);
                v2 = shadow_1;
                a3 = (void *)shadow_2;
                a4 = (struct s_140bc3d80_3 *)shadow_3;
                a1 = (void *)shadow_0;
            }
        L_b29:;
        }
        v1 = local_a0;
    continue_b31:
        v26 = v2 + 1;
        a3 = a3 + 8;
        shadow_1 = v26;
        shadow_2 = (uint64_t)a3;
        v2 = v26;
    } while (v2 < (int32_t)a2->f0xa0_32);
    return;
}
