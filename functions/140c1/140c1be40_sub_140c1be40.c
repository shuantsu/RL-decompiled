/* sub_140c1be40 @ 0x140c1be40
 * 500 bytes, 22 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1be67 sub_1402d7cd0
 *   0x140c1bf78 sub_1402d7bd0
 *   0x140c1bf97 sub_140324c10
 *   0x140c1bfe0 sub_140324c10
 *   0x140c1bffc memcpy (import)
 *   0x140c1c010 sub_1402d86e0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c1be40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1be40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1be40_1) == 16, "");

struct s_140c1be40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1be40_0) == 56, "");

struct s_140c1be40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1be40_32) == 28, "");

// 0x140c1be40 sub_140c1be40 (500 bytes)
// likely: that there is no result (heuristic)
void sub_140c1be40(struct s_140c1be40_0 *a1, struct s_140c1be40_1 *a2)
{
    void *v1, *v27;
    int32_t v2, v9, v12, v13, v17, v18, v19, v20, v21, v22, v26, v29;
    uint32_t v3, v4, v5, v6, v10, v14, v15, v16;
    uint64_t v7, v8, v11, v23, v24, v25, v28;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1402d7cd0(a2, a1->f0x8_32 - a1->f0x34_32);
    v1 = (void *)a1 + 16;
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = 1;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a1->f0x20_64;
        v8 = (v7 == 0 ? (uint64_t)v1 : 0) | v7;
        v9 = (v2 - 1) / 32;
        v10 = *(uint32_u *)v8;
        if (v10 != 0) {
            v11 = v10;
            v6 = 0;
            v3 = 0;
        } else {
            v12 = 0;
            v6 = 0;
            do {
                v13 = v12 + 1;
                v6 = v6 + 32;
                if (v13 > v9) {
                    v3 = v13;
                    v4 = 1;
                    v5 = v2;
                    goto L_b8;
                }
                v14 = *(uint32_u *)(v8 + ((int64_t)v12 << 2) + 4);
                v12 = v13;
            } while (v14 == 0);
            v11 = v14;
            v3 = v13;
        }
        v15 = ~(uint32_t)(v11 - 1) & (uint32_t)v11;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)(uint32_t)v9 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v6 - v16 + 31;
        v4 = v15;
        v5 = v17 > v2 ? v2 : v17;
    }
L_b8:
    *(ptr_u *)local_68 = a1;
    *(uint32_u *)&local_68[8] = v3;
    *(uint32_u *)&local_68[12] = v4;
    *(ptr_u *)local_58 = v1;
    *(uint32_u *)&local_58[8] = 0xffffffff;
    *(uint32_u *)&local_58[12] = v5;
    *(uint32_u *)local_48 = v6;
    *(uint32_u *)&local_48[4] = *(uint32_u *)&local_58[12];
    *(uint128_u *)local_40 = *(uint128_u *)local_68;
    *(uint128_u *)local_30 = *(uint128_u *)local_58;
    local_20 = *(uint64_u *)local_48;
    for (;;) {
        v18 = (uint32_t)(*(uint64_u *)&local_30[8] >> 32);
        if (v18 < 0) break;
        if (v18 >= *(int32_u *)(*(uint64_u *)local_30 + 24)) break;
        v19 = a2->f0x8_32;
        v20 = v19 + 1;
        a2->f0x8_32 = v20;
        v21 = a2->f0xc_32;
        if (v20 > v21) {
            v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 16);
            a2->f0xc_32 = v22;
            v23 = a2->f0x0_64;
            if (v23 != 0 || v22 >= 1) {
                a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 4), 8) /* likely */;
            }
        }
        v24 = ((int64_t)v19 << 4) + a2->f0x0_64;
        shadow_0 = v24;
        if (v24 == 0) goto continue_b20;
        v25 = *(uint64_u *)*(uint64_u *)local_40 + (int64_t)*(int32_u *)&local_30[12] * 40;
        v26 = *(uint32_u *)(v25 + 8);
        *(uint64_u *)v24 = 0;
        v27 = (void *)(v24 + 8);
        *(uint32_u *)v27 = v26;
        *(uint32_u *)(v24 + 12) = v26;
        if (v26 < 1) {
            v28 = 0;
        } else {
            v28 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
            *(uint64_u *)v24 = v28;
        }
        v29 = *(uint32_u *)v27;
        if (v29 != 0) {
            memcpy(v28, *(uint64_u *)v25, (int64_t)v29 << 1) /* likely */;
        }
    continue_b20:
        *(uint32_u *)&local_30[8] = *(uint32_u *)&local_30[8] & ~*(uint32_u *)&local_40[12];
        sub_1402d86e0(&local_40[8]);
    }
    return;
}
