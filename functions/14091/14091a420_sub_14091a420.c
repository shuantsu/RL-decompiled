/* sub_14091a420 @ 0x14091a420
 * 671 bytes, 40 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091a48f sub_1402eb630
 *   0x14091a49f sub_1402e4bd0
 *   0x14091a4ae (indirect)
 *   0x14091a4da (indirect)
 *   0x14091a4eb (indirect)
 *   0x14091a4fd (indirect)
 *   0x14091a5ee sub_1409192e0
 *   0x14091a5fe (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14091a420(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091a420_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14091a420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[328];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[44];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[32];
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[136];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[11];
    uint8_t f0x374_8;
    uint8_t _pad_0x375[35];
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[40];
    uint32_t f0x3c4_32;
    uint8_t _pad_0x3c8[248];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a420_0) == 1224, "");

struct s_14091a420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a420_32) == 88, "");

// 0x14091a420 sub_14091a420 (671 bytes)
// likely: that there is no result (heuristic)
void sub_14091a420(struct s_14091a420_0 *a1)
{
    struct s_14091a420_32 *v1;
    void *v2, *v4, *v6, *v8, *v13, *v16, *v20, *v26;
    uint64_t v3, v5, v7, v9, v10, v11, v21;
    bool v12;
    int32_t v14, v15, v18, v19, v24, v27;
    uint32_t v17, v22, v25;
    int64_t v23;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((a1->f0x368_8 & 1) == 0 && (a1->f0x374_8 & 1) == 0) {
        return;
    }
    if (a1->f0x398_32 != a1->f0x3c4_32) {
        return;
    }
    if (a1->f0x2b8_32 != 0) {
        return;
    }
    if (a1->f0x2dc_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)a1->f0x130_64;
    sub_1402eb630((void *)a1 + 1216, v1->f0x54_32);
    sub_1402e4bd0((void *)a1 + 1216, v1->f0x54_32);
    v2 = (void *)v1->f0x48_64;
    if ((int32_t)VCALL(v2, 12)(v2) /* likely */ < 1) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)v1->f0x48_64;
        v5 = VCALL(v4, 14)(v4, (uint32_t)v3) /* likely */;
        v6 = (void *)v1->f0x48_64;
        v7 = VCALL(v6, 14)(v6, (uint32_t)(v3 + 1)) /* likely */;
        v8 = (void *)v1->f0x48_64;
        v9 = VCALL(v8, 14)(v8, (uint32_t)(v3 + 2)) /* likely */;
        v10 = a1->f0x280_64;
        v11 = v10 + ((int64_t)(int32_t)a1->f0x288_32 << 2);
        v12 = v10 >= v11;
        if (!v12) {
            v13 = (void *)v10;
            do {
                if (*(uint32_u *)v13 != (uint32_t)v5) goto continue_14091a528;
                v14 = (uint32_t)(((uint64_t)v13 - v10) >> 2);
                if (v14 == -1 || v14 >= (int32_t)a1->f0x2dc_32) {
                    v15 = v14;
                    goto L_b12;
                }
                v16 = (void *)v10;
                v17 = 1;
                v15 = v14;
                goto L_b13;
            continue_14091a528:
                v13 = v13 + 4;
            } while ((uint64_t)v13 < v11);
        }
        v15 = 0xffffffff;
    L_b12:
        if (v12) {
            v17 = 0;
        } else {
            v16 = (void *)v10;
            v17 = 0;
            do {
            L_b13:
                if (*(uint32_u *)v16 != (uint32_t)v7) goto continue_14091a54a;
                v18 = (uint32_t)(((uint64_t)v16 - v10) >> 2);
                if (v18 == -1 || v18 >= (int32_t)a1->f0x2dc_32) {
                    v19 = v18;
                    goto L_b16;
                }
                v20 = (void *)v10;
                v21 = v10 + ((int64_t)(int32_t)a1->f0x288_32 << 2);
                v22 = 1;
                v19 = v18;
                goto L_b18;
            continue_14091a54a:
                v16 = v16 + 4;
            } while ((uint64_t)v16 < v11);
        }
        v19 = 0xffffffff;
    L_b16:
        v21 = v10 + ((int64_t)(int32_t)a1->f0x288_32 << 2);
        v20 = (void *)v10;
        v22 = 0;
        while ((uint64_t)v20 < v21) {
        L_b18:
            if (*(uint32_u *)v20 != (uint32_t)v9) goto continue_14091a578;
            v23 = (uint64_t)v20 - v10;
            v24 = v23 >> 2;
            if ((uint32_t)((uint64_t)v23 >> 2) == -1 || (int32_t)(uint32_t)((uint64_t)v23 >> 2) >= (int32_t)a1->f0x2dc_32) goto L_b21;
            v25 = 1;
            goto L_b22;
        continue_14091a578:
            v20 = v20 + 4;
        }
        v24 = 0xffffffff;
    L_b21:
        v25 = 0;
    L_b22:
        *(uint32_u *)(a1->f0x4c0_64 + ((int64_t)(int32_t)v5 << 2)) = v17;
        *(uint32_u *)(a1->f0x4c0_64 + ((int64_t)(int32_t)v7 << 2)) = v22;
        *(uint32_u *)(a1->f0x4c0_64 + ((int64_t)(int32_t)v9 << 2)) = v25;
        if (v17 != 0 || v22 != 0 || v25 != 0) {
            local_30 = v3;
            local_38 = ((((int64_t)v24 << 16) + v19) << 16) + v15;
            sub_1409192e0((void *)a1 + 912, shadow_0, &local_38, 0);
        }
        v26 = (void *)v1->f0x48_64;
        v27 = (uint32_t)v3 + 3;
        if (v27 < (int32_t)VCALL(v26, 12)(v26) /* likely */) {
            v3 = (uint32_t)v27;
        } else {
            break;
        }
    }
    return;
}
