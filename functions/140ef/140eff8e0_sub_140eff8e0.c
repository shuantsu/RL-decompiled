/* sub_140eff8e0 @ 0x140eff8e0
 * 619 bytes, 28 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f87e0
 * calls:
 *   0x140eff921 sub_140f24d10
 *   0x140eff92d sub_140ef3810
 *   0x140effae9 sub_1402d7bd0
 *   0x140effb0a sub_140324c10
 *   0x140effb25 sub_1402d86e0
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140eff8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eff8e0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140eff8e0_1) == 16, "");

struct s_140f24d10_0; /* likely: accessed elsewhere (types.h) */

struct s_140eff8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff8e0_32) == 44, "");

// 0x140eff8e0 sub_140eff8e0 (619 bytes)
// likely: the result (heuristic)
struct s_140eff8e0_1 *sub_140eff8e0(void *a1, struct s_140eff8e0_1 *a2, struct s_140f24d10_0 *a3)
{
    struct s_140eff8e0_32 *v1;
    uint64_t v2, v4, v5, v23, v24, v39, v43, v44;
    int32_t v3, v6, v10, v12, v17, v19, v20, v25, v28, v29, v34, v36, v38, v40, v41, v42;
    uint32_t v7, v8, v9, v11, v13, v14, v15, v16, v21, v22, v26, v27, v30, v31, v33, v35;
    uint128_t v18;
    bool v32;
    void *v37;
    uint32_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[40];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_88 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_88 = 1;
    v1 = (struct s_140eff8e0_32 *)sub_140ef3810(a1 + 112, sub_140f24d10(a3, shadow_0));
    if (v1 == NULL) {
        return a2;
    }
    *(uint32_u *)local_80 = 0;
    *(uint32_u *)&local_80[4] = 1;
    v2 = (uint64_t)v1 + 16;
    *(uint64_u *)&local_80[8] = v2;
    *(uint32_u *)local_70 = 0xffffffff;
    *(uint64_u *)&local_70[4] = 0;
    v3 = v1->f0x28_32;
    if (v3 != 0) {
        v4 = v1->f0x20_64;
        v5 = (v4 == 0 ? v2 : 0) | v4;
        v6 = (v3 - 1) / 32;
        v7 = *(uint32_u *)v5;
        if (v7 != 0) {
            v8 = v7;
            v9 = 0;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 + 1;
                *(uint32_u *)local_80 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_70[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_70[4] = v3;
                    goto L_140eff9f0;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_70 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = -v8 & v8;
        *(uint32_u *)&local_80[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_70[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_70[4] = v3;
        }
    }
L_140eff9f0:
    *(ptr_u *)local_58 = v1;
    *(uint128_u *)&local_58[8] = *(uint128_u *)local_80;
    v18 = *(uint128_u *)local_70;
    *(uint128_u *)&local_58[24] = v18;
    *(uint128_u *)local_80 = *(uint128_u *)local_58;
    *(uint128_u *)local_70 = *(uint128_u *)&local_58[16];
    local_60 = v_shuffle64x2(v18, v18, 1, 3);
    v19 = v1->f0x28_32;
    v20 = v19 >> 5;
    v21 = (uint32_t)v19 & 0xffffffe0;
    if (v19 == v3) {
        v22 = v19;
    } else {
        v23 = v1->f0x20_64;
        v24 = (v23 == 0 ? v2 : 0) | v23;
        v25 = (v3 - 1) / 32;
        v26 = ((uint32_t)0xffffffff << ((uint8_t)v19 & 0x1f)) & *(uint32_u *)(v24 + ((int64_t)v20 << 2));
        if (v26 != 0) {
            v27 = v26;
        } else {
            v28 = v20;
            do {
                v29 = v28 + 1;
                v21 = v21 + 32;
                if (v29 > v25) {
                    v22 = v3;
                    goto L_b19;
                }
                v30 = *(uint32_u *)(v24 + ((int64_t)v28 << 2) + 4);
                v28 = v29;
            } while (v30 == 0);
            v27 = v30;
        }
        v31 = -v27 & v27;
        v32 = v31 == 0;
        if (v32) {
            v33 = 32;
            v34 = v21 - v33 + 31;
            v22 = v34 > v3 ? v3 : v34;
        } else {
            v35 = 31 - (uint32_t)(v32 ? (uint64_t)v31 : (uint64_t)(31 - clz32(v31)));
            v36 = v21 - v35 + 31;
            v22 = v36 > v3 ? v3 : v36;
        }
    }
    for (;;) {
    L_b19:
        v37 = *(ptr_u *)local_80;
        v38 = *(uint32_u *)&local_70[12];
        if ((uint32_t)v38 == v22 && *(uint64_u *)local_70 == v2 && v37 == v1) break;
        v39 = *(uint64_u *)(*(uint64_u *)v37 + ((int64_t)v38 << 4));
        v40 = a2->f0x8_32;
        v41 = v40 + 1;
        a2->f0x8_32 = v41;
        v42 = a2->f0xc_32;
        if (v41 <= v42) goto continue_b26;
        v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 8);
        a2->f0xc_32 = v43;
        v44 = a2->f0x0_64;
        if (v44 != 0 || (int32_t)v43 >= 1) {
            a2->f0x0_64 = sub_140324c10(v44, (uint32_t)(v43 << 3), 8) /* likely */;
        }
    continue_b26:
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v40 << 3)) = v39;
        *(uint32_u *)&local_70[8] = *(uint32_u *)&local_70[8] & ~*(uint32_u *)&local_80[12];
        sub_1402d86e0(&local_80[8]);
    }
    return a2;
}
