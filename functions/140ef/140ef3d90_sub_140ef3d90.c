/* sub_140ef3d90 @ 0x140ef3d90
 * 756 bytes, 34 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8500
 * calls:
 *   0x140ef3ddd sub_140ef36f0
 *   0x140ef3f82 sub_140efafd0
 *   0x140ef3f9f sub_140efafd0
 *   0x140ef3fcc _wcsicmp (import)
 *   0x140ef3fe3 sub_140324820
 *   0x140ef3fff sub_140324820
 *   0x140ef4027 sub_1402d7bd0
 *   0x140ef4048 sub_140324c10
 *   0x140ef4063 sub_1402d86e0
 * structure: 18 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140ef3d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef3d90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3d90_2) == 100, "");

struct s_140ef3d90_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ef3d90_1) == 16, "");

struct s_140ef3d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3d90_32) == 44, "");

struct s_140efafd0_2; /* likely: accessed elsewhere (types.h) */

// 0x140ef3d90 sub_140ef3d90 (756 bytes)
// likely: the result (heuristic)
struct s_140ef3d90_1 *sub_140ef3d90(void *a1, struct s_140ef3d90_1 *a2, struct s_140ef3d90_2 *a3, uint64_t a4)
{
    struct s_140ef3d90_32 *v1;
    uint64_t v2, v4, v5, v8, v24, v25, v28, v42, v43, v44, v48, v49;
    int32_t v3, v6, v10, v12, v17, v19, v20, v26, v29, v30, v35, v37, v39, v45, v46, v47;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v21, v22, v23, v27, v31, v32, v34, v36, v41;
    uint128_t v18;
    bool v33;
    void *v38, *v40;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[40];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = 1;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    shadow_0 = 1;
    v1 = (struct s_140ef3d90_32 *)sub_140ef36f0(a1 + 192, a3->f0x60_32);
    if (v1 == NULL) {
        return a2;
    }
    *(uint32_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[4] = 1;
    v2 = (uint64_t)v1 + 16;
    *(uint64_u *)&local_d8[8] = v2;
    *(uint32_u *)local_c8 = 0xffffffff;
    *(uint64_u *)&local_c8[4] = 0;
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
                *(uint32_u *)local_d8 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_c8[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_c8[4] = v3;
                    goto L_140ef3e8f;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_c8 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_d8[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_c8[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_c8[4] = v3;
        }
    }
L_140ef3e8f:
    *(ptr_u *)local_78 = v1;
    *(uint128_u *)&local_78[8] = *(uint128_u *)local_d8;
    v18 = *(uint128_u *)local_c8;
    *(uint128_u *)&local_78[24] = v18;
    *(uint128_u *)local_a8 = *(uint128_u *)local_78;
    *(uint128_u *)local_98 = *(uint128_u *)&local_78[16];
    local_88 = v_shuffle64x2(v18, v18, 1, 3);
    local_80 = (uint64_t)v1;
    v19 = v1->f0x28_32;
    v20 = v19 >> 5;
    v21 = (uint32_t)v19 & 0xffffffe0;
    if (v19 == v3) {
        v22 = v19;
        v23 = 1;
    } else {
        v24 = v1->f0x20_64;
        v25 = (v24 == 0 ? v2 : 0) | v24;
        v26 = (v3 - 1) / 32;
        v27 = ((uint32_t)0xffffffff << ((uint8_t)v19 & 0x1f)) & *(uint32_u *)(v25 + ((int64_t)v20 << 2));
        if (v27 != 0) {
            v28 = v27;
        } else {
            v29 = v20;
            do {
                v30 = v29 + 1;
                v21 = v21 + 32;
                if (v30 > v26) {
                    v22 = v3;
                    v23 = 1;
                    goto L_b19;
                }
                v31 = *(uint32_u *)(v25 + ((int64_t)v29 << 2) + 4);
                v29 = v30;
            } while (v31 == 0);
            v28 = v31;
        }
        v32 = ~(uint32_t)(v28 - 1) & (uint32_t)v28;
        v33 = v32 == 0;
        if (v33) {
            v34 = 32;
            v35 = v21 - v34 + 31;
            v22 = v35 > v3 ? v3 : v35;
            v23 = 1;
        } else {
            v36 = 31 - (uint32_t)(v33 ? (uint64_t)v32 : (uint64_t)(31 - clz32(v32)));
            v37 = v21 - v36 + 31;
            v22 = v37 > v3 ? v3 : v37;
            v23 = 1;
        }
    }
    for (;;) {
    L_b19:
        v38 = *(ptr_u *)local_a8;
        v39 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v39 == v22 && *(uint64_u *)local_98 == v2 && v38 == v1) break;
        v40 = *(ptr_u *)(*(uint64_u *)v38 + ((int64_t)v39 << 4));
        sub_140efafd0(local_d8, v40 + 120, shadow_3);
        shadow_0 = v23 | 2;
        sub_140efafd0(&local_b8, shadow_2 + 120, shadow_3);
        v41 = v23 | 6;
        shadow_0 = v41;
        v42 = _wcsicmp(*(uint32_u *)&local_d8[8] != 0 ? *(uint64_u *)local_d8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_b0 = 0;
        v43 = local_b8;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
            local_b8 = 0;
        }
        *(uint64_u *)&local_d8[8] = 0;
        v44 = *(uint64_u *)local_d8;
        if (v44 != 0) {
            sub_140324820(v44) /* likely */;
            *(uint64_u *)local_d8 = 0;
        }
        if ((uint32_t)v42 != 0) goto continue_b32;
        v45 = a2->f0x8_32;
        v46 = v45 + 1;
        a2->f0x8_32 = v46;
        v47 = a2->f0xc_32;
        if (v46 > v47) {
            v48 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 8);
            a2->f0xc_32 = v48;
            v49 = a2->f0x0_64;
            if (v49 != 0 || (int32_t)v48 >= 1) {
                a2->f0x0_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v45 << 3)) = v40;
    continue_b32:
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
        v23 = v41;
    }
    return a2;
}
