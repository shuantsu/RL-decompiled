/* sub_140aadef0 @ 0x140aadef0
 * 1088 bytes, 45 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aadf2d sub_140324c10
 *   0x140aadf6b sub_1402d7bd0
 *   0x140aadfa5 memcpy (import)
 *   0x140aadfbb sub_140324c10
 *   0x140aadfd7 sub_140324c10
 *   0x140aadfee memcpy (import)
 *   0x140aae008 sub_140396550
 *   0x140aae029 sub_140396550
 *   0x140aae0f6 sub_140324c10
 *   0x140aae12b sub_1402d7bd0
 *   0x140aae169 memcpy (import)
 *   0x140aae17f sub_140324c10
 *   0x140aae19d sub_140324c10
 *   0x140aae1b4 memcpy (import)
 *   0x140aae1ce sub_140396550
 *   0x140aae1ef sub_140396550
 * structure: 26 ifs, 0 switches, 4 loops, 12 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140aadef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14038bc00_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140aadef0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aadef0_2) == 64, "");

struct s_140aadef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aadef0_1) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140aadef0 sub_140aadef0 (1088 bytes)
// likely: that there is no result (heuristic)
void sub_140aadef0(void *a1, struct s_140aadef0_1 *a2, struct s_140aadef0_2 *a3)
{
    uint32_t v1, v3, v5, v17, v19, v22, v23, v26, v28, v40;
    uint64_t v2, v6, v8, v9, v10, v11, v12, v14, v16, v18, v20, v21, v24, v25, v31, v32, v33, v34, v35,
        v37, v42, v43, v44, v45, v47, v48, v49;
    int32_t v4, v7, v27, v29, v30;
    int64_t v13, v15;
    uint16_t v36, v38, v39, v41, v46, v50;
    uint8_t local_48[4];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = a2->f0x6c_32;
    a2->f0x68_32 = 0;
    if (v1 != 8) {
        a2->f0x6c_32 = 8;
        v2 = a2->f0x60_64;
        if (v2 != 0) {
            a2->f0x60_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a2->f0x68_32;
    v4 = a2->f0x6c_32;
    v5 = v3 + 8;
    a2->f0x68_32 = v5;
    if ((int32_t)v5 > v4) {
        if (v5 > 8) {
            v6 = sub_1402d7bd0(v5, (uint32_t)v4, 12);
            a2->f0x6c_32 = v6;
            v7 = v3 * 12;
            if ((int32_t)v6 < 0) goto L_b17;
        } else {
            a2->f0x6c_32 = 8;
            v7 = v3 * 12;
            v6 = 8;
        }
        if (v7 >= 0) {
            v8 = a2->f0x60_64;
            if ((uint32_t)v6 > 8) {
                v9 = (uint32_t)(v6 * 3) << 2;
                if (v8 == 0) {
                    v10 = sub_140324c10(v8, v9, 8) /* likely */;
                    a2->f0x60_64 = v10;
                    if (v10 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                        goto L_b18;
                    }
                    memcpy(v10, a2, (int64_t)v7) /* likely */;
                    goto L_b18;
                }
                v11 = 8;
            } else {
                if (v8 == 0) goto L_b18;
                memcpy(a2, v8, (int64_t)v7) /* likely */;
                v8 = a2->f0x60_64;
                if (v8 == 0) goto L_b18;
                v9 = 0;
                v11 = 8;
            }
            a2->f0x60_64 = sub_140324c10(v8, v9, v11) /* likely */;
            goto L_b18;
        }
    L_b17:
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v6, v7) /* likely */;
    }
L_b18:
    v12 = 0;
    v13 = 0;
    do {
        v14 = v12 == 0 ? (uint64_t)a1 + 12 : (uint64_t)a1;
        v15 = 0;
        do {
            v16 = a2->f0x60_64;
            v17 = *(uint32_u *)(a1 + 20);
            v18 = (v15 == 0 ? (uint64_t)16 : 4) + (uint64_t)a1;
            v19 = *(uint32_u *)v18;
            v20 = ((v16 == 0 ? (uint64_t)a2 : 0) | v16) + v13;
            *(uint32_u *)v20 = *(uint32_u *)v14;
            *(uint32_u *)(v20 + 4) = v19;
            *(uint32_u *)(v20 + 8) = v17;
            v21 = a2->f0x60_64;
            v22 = *(uint32_u *)(a1 + 8);
            v23 = *(uint32_u *)v18;
            v15 = v15 + 1;
            v24 = ((v21 == 0 ? (uint64_t)a2 : 0) | v21) + v13;
            *(uint32_u *)(v24 + 12) = *(uint32_u *)v14;
            *(uint32_u *)(v24 + 16) = v23;
            *(uint32_u *)(v24 + 20) = v22;
            v13 = v13 + 24;
        } while (v15 < 2);
        v12 = v12 + 1;
    } while (v13 < 96);
    a3->f0x38_32 = 0;
    if (a3->f0x3c_32 != 12) {
        a3->f0x3c_32 = 12;
        v25 = a3->f0x30_64;
        if (v25 != 0) {
            a3->f0x30_64 = sub_140324c10(v25, 0, 8) /* likely */;
        }
    }
    v26 = a3->f0x38_32;
    v27 = a3->f0x3c_32;
    v28 = v26 + 12;
    a3->f0x38_32 = v28;
    if ((int32_t)v28 > v27) {
        if (v28 > 12) {
            v29 = (uint32_t)sub_1402d7bd0(v28, (uint32_t)v27, 4);
            a3->f0x3c_32 = v29;
            v30 = v26 << 2;
            if (v29 < 0) {
                v31 = (uint32_t)v29;
                goto L_b39;
            }
            v31 = (uint32_t)v29;
        } else {
            a3->f0x3c_32 = 12;
            v30 = v26 << 2;
            v31 = 12;
        }
        if (v30 >= 0) {
            v32 = a3->f0x30_64;
            if ((uint32_t)v31 > 12) {
                v33 = (uint32_t)(v31 << 2);
                if (v32 == 0) {
                    v34 = sub_140324c10(v32, v33, 8) /* likely */;
                    a3->f0x30_64 = v34;
                    if (v34 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                        goto L_b40;
                    }
                    memcpy(v34, a3, (int64_t)v30) /* likely */;
                    goto L_b40;
                }
            } else {
                if (v32 == 0) goto L_b40;
                memcpy(a3, v32, (int64_t)v30) /* likely */;
                v32 = a3->f0x30_64;
                if (v32 == 0) goto L_b40;
                v33 = 0;
            }
            a3->f0x30_64 = sub_140324c10(v32, v33, 8) /* likely */;
            goto L_b40;
        }
    L_b39:
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v31, v30) /* likely */;
    }
L_b40:
    v35 = 3;
    v36 = 0;
    do {
        v37 = a3->f0x30_64;
        *(uint16_u *)&shadow_2[2] = v35;
        *(uint16_u *)shadow_3 = v35;
        v38 = v35 - 3;
        *(uint16_u *)shadow_1 = v38;
        v39 = v35 - 2;
        *(uint16_u *)&shadow_1[2] = v39;
        *(uint16_u *)shadow_2 = v39;
        v40 = *(uint32_u *)shadow_1;
        v41 = v35 - 1;
        *(uint16_u *)&shadow_3[2] = v41;
        v42 = (uint64_t)v36 << 4;
        *(uint32_u *)(((v37 == 0 ? (uint64_t)a3 : 0) | v37) + v42) = v40;
        v43 = a3->f0x30_64;
        *(uint16_u *)local_48 = v41;
        *(uint16_u *)&local_48[2] = v38;
        *(uint32_u *)(((v43 == 0 ? (uint64_t)a3 : 0) | v43) + v42 + 4) = *(uint32_u *)shadow_2;
        v44 = a3->f0x30_64;
        *(uint32_u *)(((v44 == 0 ? (uint64_t)a3 : 0) | v44) + v42 + 8) = *(uint32_u *)shadow_3;
        v45 = a3->f0x30_64;
        v46 = (uint16_t)v35 + 4;
        *(uint32_u *)(((v45 == 0 ? (uint64_t)a3 : 0) | v45) + v42 + 12) = *(uint32_u *)local_48;
        v35 = (v35 & 0xffffffffffff0000) | v46;
        v36 = v36 + 1;
    } while (v46 < 11);
    v47 = 0;
    v48 = 32;
    do {
        *(uint16_u *)shadow_1 = v47;
        *(uint16_u *)&shadow_1[2] = v47 + 4;
        v48 = v48 + 4;
        v49 = a3->f0x30_64;
        v50 = (uint16_t)v47 + 1;
        *(uint32_u *)(((v49 == 0 ? (uint64_t)a3 : 0) | v49) + v48 - 4) = *(uint32_u *)shadow_1;
        v47 = (v47 & 0xffffffffffff0000) | v50;
    } while (v50 < 4);
    return;
}
