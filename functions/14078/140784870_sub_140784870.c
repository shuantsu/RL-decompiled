/* sub_140784870 @ 0x140784870
 * 710 bytes, 32 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407848ba class_141c99cd0::~class_141c99cd0
 *   0x1407848cc sub_140324820
 *   0x140784907 sub_140324c10
 *   0x140784a26 sub_1402d7bd0
 *   0x140784a46 sub_140324c10
 *   0x140784ab1 sub_140324c10
 *   0x140784ac7 memcpy (import)
 *   0x140784b13 sub_1402d86e0
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99cd0 g_141c99cd0 stored
 * interface:
 *   signature: void sub_140784870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140784870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784870_1) == 16, "");

struct s_140784870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784870_0) == 56, "");

struct s_140784870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784870_32) == 28, "");

// 0x140784870 sub_140784870 (710 bytes)
// likely: that there is no result (heuristic)
void sub_140784870(struct s_140784870_0 *a1, struct s_140784870_1 *a2)
{
    int32_t v1, v2, v10, v17, v20, v21, v25, v26, v27, v28, v29, v38;
    uint64_t v3, v4, v5, v7, v8, v15, v16, v19, v30, v31, v32, v33, v39;
    void *v6, *v9, *v34, *v35, *v36, *v37;
    uint32_t v11, v12, v13, v14, v18, v22, v23, v24;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32 - a1->f0x34_32;
    v2 = a2->f0x8_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = a2->f0x0_64 + v3;
            class_141c99cd0__dtor((struct class_141c99cd0 *)(v5 + 40));
            *(uint64_u *)(v5 + 16) = 0;
            v6 = (void *)(v5 + 8);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v3 = v3 + 80;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != (uint32_t)v1) {
        a2->f0xc_32 = v1;
        v8 = a2->f0x0_64;
        if (v8 != 0 || v1 >= 1) {
            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v1 * 80), 8) /* likely */;
        }
    }
    v9 = (void *)a1 + 16;
    v10 = a1->f0x28_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = 1;
        v13 = 0;
        v14 = 0;
    } else {
        v15 = a1->f0x20_64;
        v16 = (v15 == 0 ? (uint64_t)v9 : 0) | v15;
        v17 = (v10 - 1) / 32;
        v18 = *(uint32_u *)v16;
        if (v18 != 0) {
            v19 = v18;
            v14 = 0;
            v11 = 0;
        } else {
            v20 = 0;
            v14 = 0;
            do {
                v21 = v20 + 1;
                v14 = v14 + 32;
                if (v21 > v17) {
                    v11 = v21;
                    v12 = 1;
                    v13 = v10;
                    goto L_b18;
                }
                v22 = *(uint32_u *)(v16 + ((int64_t)v20 << 2) + 4);
                v20 = v21;
            } while (v22 == 0);
            v19 = v22;
            v11 = v21;
        }
        v23 = ~(uint32_t)(v19 - 1) & (uint32_t)v19;
        if (v23 != 0) {
            v24 = 31 - (uint32_t)(v23 == 0 ? (uint64_t)(uint32_t)v17 : (uint64_t)(31 - clz32(v23)));
        } else {
            v24 = 32;
        }
        v25 = v14 - v24 + 31;
        v12 = v23;
        v13 = v25 > v10 ? v10 : v25;
    }
L_b18:
    *(ptr_u *)local_78 = a1;
    *(uint32_u *)&local_78[8] = v11;
    *(uint32_u *)&local_78[12] = v12;
    *(ptr_u *)local_68 = v9;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    *(uint32_u *)&local_68[12] = v13;
    *(uint32_u *)local_58 = v14;
    *(uint32_u *)&local_58[4] = *(uint32_u *)&local_68[12];
    *(uint128_u *)local_50 = *(uint128_u *)local_78;
    *(uint128_u *)local_40 = *(uint128_u *)local_68;
    local_30 = *(uint64_u *)local_58;
    for (;;) {
        v26 = (uint32_t)(*(uint64_u *)&local_40[8] >> 32);
        if (v26 < 0) break;
        if (v26 >= *(int32_u *)(*(uint64_u *)local_40 + 24)) break;
        v27 = a2->f0x8_32;
        v28 = v27 + 1;
        a2->f0x8_32 = v28;
        v29 = a2->f0xc_32;
        if (v28 > v29) {
            v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 80);
            a2->f0xc_32 = v30;
            v31 = a2->f0x0_64;
            if (v31 != 0 || (int32_t)v30 >= 1) {
                a2->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 * 5) << 4, 8) /* likely */;
            }
        }
        v32 = (int64_t)v27 * 80 + a2->f0x0_64;
        if (v32 == 0) goto continue_b30;
        v33 = (int64_t)*(int32_u *)&local_40[12] * 96 + *(uint64_u *)*(uint64_u *)local_50;
        *(uint32_u *)v32 = *(uint32_u *)(v33 + 8);
        v34 = (void *)(v32 + 8);
        shadow_0 = (uint64_t)v34;
        v35 = (void *)(v33 + 16);
        *(uint64_u *)v34 = 0;
        v36 = (void *)(v32 + 16);
        *(uint64_u *)v36 = 0;
        if (v34 != v35) {
            v37 = (void *)(v33 + 24);
            v38 = *(uint32_u *)v37;
            if (v38 >= 1) {
                *(uint32_u *)(v32 + 20) = v38;
                v39 = sub_140324c10(0, (uint32_t)(v38 << 3), 8) /* likely */;
                *(uint64_u *)v34 = v39;
                memcpy(v39, *(uint64_u *)v35, (int64_t)*(int32_u *)v37 << 3) /* likely */;
                *(uint32_u *)v36 = *(uint32_u *)v37;
            }
        }
        *(uint64_u *)(v32 + 24) = *(uint64_u *)(v33 + 32);
        *(uint64_u *)(v32 + 32) = *(uint64_u *)(v33 + 40);
        *(ptr_u *)(v32 + 40) = (void *)&g_141c99cd0;
        *(uint64_u *)(v32 + 48) = *(uint64_u *)(v33 + 56);
        *(uint64_u *)(v32 + 56) = *(uint64_u *)(v33 + 64);
        *(uint32_u *)(v32 + 64) = *(uint32_u *)(v33 + 72);
        *(uint32_u *)(v32 + 72) = *(uint32_u *)(v33 + 80);
    continue_b30:
        *(uint32_u *)&local_40[8] = *(uint32_u *)&local_40[8] & ~*(uint32_u *)&local_50[12];
        sub_1402d86e0(&local_50[8]);
    }
    return;
}
