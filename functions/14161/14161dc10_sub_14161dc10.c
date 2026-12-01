/* sub_14161dc10 @ 0x14161dc10
 * 584 bytes, 39 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161dc55 sub_1416149f0
 *   0x14161dc69 sub_141651a20
 *   0x14161dc9f sub_1416149f0
 *   0x14161dca9 sub_1416195f0
 *   0x14161dcbe sub_1413c5580
 *   0x14161dcd1 sub_1413c5580
 *   0x14161dd77 sub_1413c5580
 *   0x14161de05 sub_1416116a0
 *   0x14161de1d sub_1413c5580
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14161dc10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161dc10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14161dc10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_0) == 48, "");

struct s_1416149f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14161dc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_32) == 32, "");

struct s_14161dc10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_33) == 28, "");

struct s_14161dc10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_34) == 28, "");

struct s_14161dc10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14161dc10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_35) == 16, "");

struct s_14161dc10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_36) == 32, "");

struct s_14161dc10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_37) == 32, "");

struct s_14161dc10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_38) == 16, "");

struct s_14161dc10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161dc10_39) == 28, "");

// 0x14161dc10 sub_14161dc10 (584 bytes)
// likely: the result (heuristic)
void *sub_14161dc10(struct s_14161dc10_0 *a1, void *a2, void *a3, struct s_1416149f0_1 *a4)
{
    struct s_14161dc10_32 *v1, *v9;
    uint64_t v2, v4, v12, v20, v21;
    bool v3, v10;
    struct s_14161dc10_33 *v5;
    struct s_14161dc10_34 *v6;
    uint32_t v7, v8, v18, v23;
    void *v11, *v17;
    int64_t v13, v15;
    struct s_14161dc10_35 *v14;
    struct s_14161dc10_37 *v16;
    struct s_14161dc10_38 *v19;
    struct s_14161dc10_39 *v22;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[48];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a3;
    v2 = a1->f0x18_64;
    v3 = v1 == NULL;
    if (!v3) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    local_78 = (uint64_t)v1;
    local_70 = 0xffffffffffffffff;
    sub_1416149f0(local_68, a4);
    sub_141651a20((void *)a1 + 16, (void *)a1 + 16, a1->f0x18_64 + 1);
    v4 = a1->f0x18_64 * 56 - 56 + a1->f0x10_64;
    if (v4 != 0) {
        v5 = (struct s_14161dc10_33 *)local_78;
        if (v5 != NULL) {
            v5->f0x18_32 = v5->f0x18_32 + 1;
        }
        *(ptr_u *)v4 = v5;
        *(uint64_u *)(v4 + 8) = local_70;
        sub_1416149f0(v4 + 16, local_68);
    }
    sub_1416195f0(local_68);
    v6 = (struct s_14161dc10_34 *)local_78;
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
    }
    if (!v3) {
        v8 = v1->f0x18_32;
        v1->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v1);
        }
    }
    v9 = *(ptr_u *)a3;
    v10 = v9 == NULL;
    if (!v10) {
        v9->f0x18_32 = v9->f0x18_32 + 1;
    }
    v11 = (void *)a1->f0x28_64;
    if (v11 != NULL) {
        v12 = *(uint64_u *)(v11 + 8);
        v13 = v9->f0x1c_32 & v12;
        v14 = v11 + ((v13 + ((v13 + 1) << 1)) << 3);
        if (v14->f0x0_64 != -2 && (*(uint32_u *)(v14->f0x8_64 + 28) & v12) == (uint64_t)v13) {
            v15 = v13;
            for (;;) {
                v16 = (struct s_14161dc10_37 *)v14->f0x8_64;
                if ((v16->f0x1c_32 & v12) == (uint64_t)v13 && (void *)v16 == v9) {
                    if (v15 < 0) break;
                    v17 = (void *)a1 + 40;
                    goto L_b25;
                }
                v15 = v14->f0x0_64;
                if (v15 == -1) break;
                v14 = v11 + ((v15 + ((v15 + 1) << 1)) << 3);
            }
        }
    }
    *(uint128_u *)local_88 = 0;
    v17 = *(ptr_u *)local_88;
    v15 = *(uint64_u *)&local_88[8];
L_b25:
    if (!v10) {
        v18 = v9->f0x18_32;
        v9->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v9);
        }
    }
    if (v17 != NULL) {
        v19 = *(ptr_u *)v17;
        if (v19 != NULL) {
            if (v15 <= (int64_t)v19->f0x8_64) {
                v20 = v15 * 24;
                *(uint64_u *)(v2 * 56 + a1->f0x10_64 + 8) = *(uint32_u *)((void *)v19 + v20 + 32);
                *(uint32_u *)(v20 + *(uint64_u *)v17 + 32) = a1->f0x0_32 + (uint32_t)v2;
                *(uint64_u *)a2 = a1->f0x0_64 + v2;
                return a2;
            }
        }
    }
    shadow_0 = a1->f0x0_32 + (uint32_t)v2;
    if (!v10) {
        v9->f0x18_32 = v9->f0x18_32 + 1;
    }
    shadow_1 = (uint64_t)v9;
    v21 = v9->f0x1c_32;
    *(ptr_u *)local_88 = &shadow_1;
    *(ptr_u *)&local_88[8] = &shadow_0;
    sub_1416116a0((void *)a1 + 40, (void *)a1 + 40, local_88, v21);
    v22 = (struct s_14161dc10_39 *)shadow_1;
    if (v22 != NULL) {
        v23 = v22->f0x18_32;
        v22->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_1413c5580(v22);
        }
    }
    *(uint64_u *)(v2 * 56 + a1->f0x10_64 + 8) = 0xffffffffffffffff;
    *(uint64_u *)a2 = a1->f0x0_64 + v2;
    return a2;
}
