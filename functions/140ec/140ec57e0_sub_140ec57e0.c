/* sub_140ec57e0 @ 0x140ec57e0
 * 444 bytes, 21 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec583b sub_140324c10
 *   0x140ec592f sub_1402d7bd0
 *   0x140ec5950 sub_140324c10
 *   0x140ec5975 sub_1402d86e0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ec57e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec57e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec57e0_1) == 16, "");

struct s_140ec57e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec57e0_0) == 56, "");

struct s_140ec57e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec57e0_32) == 28, "");

// 0x140ec57e0 sub_140ec57e0 (444 bytes)
// likely: the result (heuristic)
struct s_140ec57e0_1 *sub_140ec57e0(struct s_140ec57e0_0 *a1, struct s_140ec57e0_1 *a2)
{
    uint32_t v1, v2, v6, v7, v8, v9, v13, v14, v17, v18, v19;
    int32_t v3, v5, v12, v15, v16, v20, v21, v23, v24, v25;
    void *v4, *v22;
    uint64_t v10, v11, v26, v27;
    uint32_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_78 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_78 = 1;
    v1 = a1->f0x8_32;
    v2 = a1->f0x34_32;
    v3 = v1 - v2;
    if (v1 != v2) {
        a2->f0xc_32 = v3;
        if (v3 >= 1) {
            a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v3 << 3), 8) /* likely */;
        }
    }
    v4 = (void *)a1 + 16;
    v5 = a1->f0x28_32;
    if (v5 == 0) {
        v6 = 0;
        v7 = 1;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = a1->f0x20_64;
        v11 = (v10 == 0 ? (uint64_t)v4 : 0) | v10;
        v12 = (v5 - 1) / 32;
        v13 = *(uint32_u *)v11;
        if (v13 != 0) {
            v14 = v13;
            v9 = 0;
            v6 = 0;
        } else {
            v15 = 0;
            v9 = 0;
            do {
                v16 = v15 + 1;
                v9 = v9 + 32;
                if (v16 > v12) {
                    v6 = v16;
                    v7 = 1;
                    v8 = v5;
                    goto L_b12;
                }
                v17 = *(uint32_u *)(v11 + ((int64_t)v15 << 2) + 4);
                v15 = v16;
            } while (v17 == 0);
            v14 = v17;
            v6 = v16;
        }
        v18 = -v14 & v14;
        if (v18 != 0) {
            v19 = 31 - (uint32_t)(v18 == 0 ? (uint64_t)(uint32_t)v12 : (uint64_t)(31 - clz32(v18)));
        } else {
            v19 = 32;
        }
        v20 = v9 - v19 + 31;
        v7 = v18;
        v8 = v20 > v5 ? v5 : v20;
    }
L_b12:
    *(ptr_u *)local_70 = a1;
    *(uint32_u *)&local_70[8] = v6;
    *(uint32_u *)&local_70[12] = v7;
    *(ptr_u *)local_60 = v4;
    *(uint32_u *)&local_60[8] = 0xffffffff;
    *(uint32_u *)&local_60[12] = v8;
    *(uint32_u *)local_50 = v9;
    *(uint32_u *)&local_50[4] = *(uint32_u *)&local_60[12];
    *(uint128_u *)local_48 = *(uint128_u *)local_70;
    *(uint128_u *)local_38 = *(uint128_u *)local_60;
    local_28 = *(uint64_u *)local_50;
    for (;;) {
        v21 = *(uint32_u *)&local_38[12];
        if (v21 < 0 || v21 >= *(int32_u *)(*(uint64_u *)local_38 + 24)) break;
        v22 = *(ptr_u *)*(uint64_u *)local_48;
        v23 = a2->f0x8_32;
        v24 = v23 + 1;
        a2->f0x8_32 = v24;
        v25 = a2->f0xc_32;
        if (v24 <= v25) goto continue_b19;
        v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
        a2->f0xc_32 = v26;
        v27 = a2->f0x0_64;
        if (v27 != 0 || (int32_t)v26 >= 1) {
            a2->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
        }
    continue_b19:
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v23 << 3)) = *(uint64_u *)(v22 + ((int64_t)v21 << 4));
        *(uint32_u *)&local_38[8] = *(uint32_u *)&local_38[8] & ~*(uint32_u *)&local_48[12];
        sub_1402d86e0(&local_48[8]);
    }
    return a2;
}
