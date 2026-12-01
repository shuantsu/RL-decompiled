/* sub_1406e3590 @ 0x1406e3590
 * 673 bytes, 38 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc3d0
 * calls:
 *   0x1406e35e5 sub_1406018a0
 *   0x1406e3639 sub_1402d7bd0
 *   0x1406e3660 sub_140324c10
 *   0x1406e3675 memset (import)
 *   0x1406e36b5 sub_140324c10
 *   0x1406e36c8 memcpy (import)
 *   0x1406e3770 sub_1402d7bd0
 *   0x1406e3790 sub_140324c10
 *   0x1406e37d0 sub_1406d6dc0
 *   0x1406e37f5 sub_140324820
 *   0x1406e380b sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406e3590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e3590_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406e3590_1) == 16, "");

struct s_1406e3590_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3590_2) == 12, "");

struct s_1406e3590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406e3590_32 * */
    uint8_t _pad_0x290[128];
    uint64_t f0x310_64;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3590_0) == 796, "");

struct s_1406e3590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406e3590_33 * */
    uint8_t _pad_0x58[640];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[4];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3590_32) == 740, "");

struct s_1406e3590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406e3590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3590_33) == 136, "");

// 0x1406e3590 sub_1406e3590 (673 bytes)
// likely: the result (heuristic)
struct s_1406e3590_1 *sub_1406e3590(struct s_1406e3590_0 *a1, struct s_1406e3590_1 *a2, struct s_1406e3590_2 *a3, uint128_t a4)
{
    struct s_1406e3590_32 *v1;
    uint64_t v2, v5, v7, v11, v13, v18, v23, v24, v25, v26, v28;
    struct s_1406e3590_33 *v3;
    int32_t v4, v6, v8, v10, v14, v15, v16, v17, v19, v20, v21, v22, v27;
    void *v9;
    uint32_t v12;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = 1;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    shadow_0 = 1;
    v1 = (struct s_1406e3590_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        return a2;
    }
    v2 = sub_1406018a0();
    if (v2 != 0) {
        v3 = (struct s_1406e3590_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return a2;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_1406e3590_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return a2;
            }
        }
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v4 = v1->f0x2d8_32;
    *(uint32_u *)local_50 = v4;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, 0, 4);
        *(uint32_u *)&local_50[4] = v6;
        v7 = local_58;
        if (v7 != 0 || v6 >= 1) {
            v5 = sub_140324c10(v7, (uint32_t)(v6 << 2), 8) /* likely */;
            local_58 = v5;
        } else {
            v5 = 0;
        }
    }
    memset(v5, 0, (int64_t)v4 << 2) /* likely */;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if ((void *)&local_68 == &a1->f0x310_64) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = a1->f0x318_32;
        *(uint32_u *)local_60 = 0;
        if (v10 < 1) {
            v8 = 0;
            v9 = NULL;
        } else {
            *(uint32_u *)&local_60[4] = v10;
            v11 = sub_140324c10(0, (uint32_t)v10, 8) /* likely */;
            local_68 = v11;
            memcpy(v11, a1->f0x310_64, (int64_t)(int32_t)a1->f0x318_32) /* likely */;
            v12 = a1->f0x318_32;
            *(uint32_u *)local_60 = v12;
            v8 = v12;
            v9 = (void *)local_68;
        }
    }
    if ((int32_t)a3->f0x8_32 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(v13 + a3->f0x0_64);
            if (v15 >= 0 && v15 < v8) {
                *(uint8_t *)(v9 + v15) = 0;
                v8 = *(uint32_u *)local_60;
                v9 = (void *)local_68;
            }
            v16 = v14 + 1;
            v13 = v13 + 4;
            v14 = v16;
        } while (v14 < (int32_t)a3->f0x8_32);
    }
    v17 = v1->f0x2e0_32;
    if (v17 != -1) {
        *(uint8_t *)(v9 + v17) = 0;
        v9 = (void *)local_68;
    }
    if ((int32_t)v1->f0x2d8_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            if (*(uint8_t *)(v9 + v18) == 0 || *(uint32_u *)(local_58 + (v18 << 2)) != 0) goto continue_b32;
            v20 = a2->f0x8_32;
            v21 = v20 + 1;
            a2->f0x8_32 = v21;
            v22 = a2->f0xc_32;
            if (v21 > v22) {
                v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 24);
                a2->f0xc_32 = v23;
                v24 = a2->f0x0_64;
                if (v24 != 0 || (int32_t)v23 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 * 3) << 3, 8) /* likely */;
                }
            }
            v25 = (int64_t)v20 * 24;
            v26 = a2->f0x0_64 + v25;
            *(uint128_u *)v26 = 0;
            *(uint64_u *)(v26 + 16) = 0;
            sub_1406d6dc0((void *)v1 + 720, &local_58, &local_68, a4, v19, a2->f0x0_64 + v25, a1);
            v9 = (void *)local_68;
        continue_b32:
            v27 = v19 + 1;
            v18 = v18 + 1;
            v19 = v27;
        } while (v19 < (int32_t)v1->f0x2d8_32);
    }
    shadow_0 = 0;
    *(uint64_u *)local_60 = 0;
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v28 = local_58;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return a2;
}
