/* sub_140e34b90 @ 0x140e34b90
 * 550 bytes, 27 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f68c0, unwind sub_1419f68d0, unwind sub_1419f68f0, unwind sub_1419f6910
 * calls:
 *   0x140e34bc9 sub_1409c8230
 *   0x140e34c02 sub_140324c10
 *   0x140e34d16 sub_1402d7bd0
 *   0x140e34d36 sub_140324c10
 *   0x140e34d71 memset (import)
 *   0x140e34d7d sub_140d16f70
 *   0x140e34d92 sub_1402d86e0
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e34b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e34b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34b90_1) == 16, "");

struct s_140e34b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34b90_0) == 56, "");

struct s_140e34b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34b90_32) == 28, "");

// 0x140e34b90 sub_140e34b90 (550 bytes)
// likely: that there is no result (heuristic)
void sub_140e34b90(struct s_140e34b90_0 *a1, struct s_140e34b90_1 *a2)
{
    int32_t v1, v2, v7, v14, v17, v18, v22, v23, v24, v25, v26, v27;
    uint64_t v3, v4, v5, v12, v13, v16, v28, v30;
    void *v6, *v29;
    uint32_t v8, v9, v10, v11, v15, v19, v20, v21;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32 - a1->f0x34_32;
    v2 = a2->f0x8_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = (uint32_t)v2;
        do {
            sub_1409c8230(a2->f0x0_64 + v3);
            v3 = v3 + 280;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != (uint32_t)v1) {
        a2->f0xc_32 = v1;
        v5 = a2->f0x0_64;
        if (v5 != 0 || v1 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v1 * 280), 8) /* likely */;
        }
    }
    v6 = (void *)a1 + 16;
    v7 = a1->f0x28_32;
    if (v7 == 0) {
        v8 = 0;
        v9 = 1;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = a1->f0x20_64;
        v13 = (v12 == 0 ? (uint64_t)v6 : 0) | v12;
        v14 = (v7 - 1) / 32;
        v15 = *(uint32_u *)v13;
        if (v15 != 0) {
            v16 = v15;
            v11 = 0;
            v8 = 0;
        } else {
            v17 = 0;
            v11 = 0;
            do {
                v18 = v17 + 1;
                v11 = v11 + 32;
                if (v18 > v14) {
                    v8 = v18;
                    v9 = 1;
                    v10 = v7;
                    goto L_b16;
                }
                v19 = *(uint32_u *)(v13 + ((int64_t)v17 << 2) + 4);
                v17 = v18;
            } while (v19 == 0);
            v16 = v19;
            v8 = v18;
        }
        v20 = ~(uint32_t)(v16 - 1) & (uint32_t)v16;
        if (v20 != 0) {
            v21 = 31 - (uint32_t)(v20 == 0 ? (uint64_t)(uint32_t)v14 : (uint64_t)(31 - clz32(v20)));
        } else {
            v21 = 32;
        }
        v22 = v11 - v21 + 31;
        v9 = v20;
        v10 = v22 > v7 ? v7 : v22;
    }
L_b16:
    *(ptr_u *)local_68 = a1;
    *(uint32_u *)&local_68[8] = v8;
    *(uint32_u *)&local_68[12] = v9;
    *(ptr_u *)local_58 = v6;
    *(uint32_u *)&local_58[8] = 0xffffffff;
    *(uint32_u *)&local_58[12] = v10;
    *(uint32_u *)local_48 = v11;
    *(uint32_u *)&local_48[4] = *(uint32_u *)&local_58[12];
    *(uint128_u *)local_40 = *(uint128_u *)local_68;
    *(uint128_u *)local_30 = *(uint128_u *)local_58;
    local_20 = *(uint64_u *)local_48;
    for (;;) {
        v23 = (uint32_t)(*(uint64_u *)&local_30[8] >> 32);
        if (v23 < 0) break;
        if (v23 >= *(int32_u *)(*(uint64_u *)local_30 + 24)) break;
        v24 = a2->f0x8_32;
        v25 = v24 + 1;
        a2->f0x8_32 = v25;
        v26 = a2->f0xc_32;
        if (v25 > v26) {
            v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 280);
            a2->f0xc_32 = v27;
            v28 = a2->f0x0_64;
            if (v28 != 0 || v27 >= 1) {
                a2->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 280), 8) /* likely */;
            }
        }
        v29 = (void *)((int64_t)v24 * 280 + a2->f0x0_64);
        shadow_0 = (uint64_t)v29;
        if (v29 != NULL) {
            v30 = (int64_t)*(int32_u *)&local_30[12] * 360 + *(uint64_u *)*(uint64_u *)local_40;
            memset(v29, 0, 280) /* likely */;
            sub_140d16f70(v29, v30 + 72);
        }
        *(uint32_u *)&local_30[8] = *(uint32_u *)&local_30[8] & ~*(uint32_u *)&local_40[12];
        sub_1402d86e0(&local_40[8]);
    }
    return;
}
