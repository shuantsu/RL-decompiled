/* sub_141808390 @ 0x141808390
 * 680 bytes, 32 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418083c3 class_142080c78::vf1_off16
 *   0x1418084a1 sub_14186d810
 *   0x1418084bb sub_14186d6e0
 *   0x1418084cd sub_14186d810
 *   0x1418084eb sub_14186d6e0
 *   0x141808601 sub_141873810
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141808390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141808390_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64; /* struct s_141808390_37 * */
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint8_t f0x42_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_0) == 96, "");

struct s_141808390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141808390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_32) == 1224, "");

struct s_141808390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_33) == 28, "");

struct s_141808390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_34) == 716, "");

struct s_141808390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_35) == 716, "");

struct s_141808390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_36) == 208, "");

struct s_141808390_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_37) == 28, "");

struct s_14186d6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141808390_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141808390_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_38) == 648, "");

struct s_141808390_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141808390_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_39) == 176, "");

struct s_141808390_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_40) == 192, "");

struct s_141808390_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141808390_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_41) == 1224, "");

struct s_141808390_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_42) == 100, "");

struct s_141808390_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141808390_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_43) == 1224, "");

struct s_141808390_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_44) == 148, "");

struct s_141808390_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141808390_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_45) == 1224, "");

struct s_141808390_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2544];
    uint32_t f0x9f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_46) == 2548, "");

struct s_141808390_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808390_47) == 1224, "");

// 0x141808390 sub_141808390 (680 bytes)
// likely: that there is no result (heuristic)
void sub_141808390(struct s_141808390_0 *a1)
{
    void *v1, *v3, *v4, *v7, *v11, *v12, *v16, *v17, *v19, *v21, *v23, *v25, *v26, *v28;
    uint64_t v2, v15, v18, v20, v22, v24, v29;
    struct s_141808390_34 *v5;
    struct s_141808390_35 *v6;
    uint32_t v8;
    struct s_141808390_37 *v9;
    uint16_t v10;
    struct s_14186d6e0_0 *v13;
    struct s_14186d6e0_0 *v14;
    bool v27;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x28_64;
    v2 = *(uint64_u *)(*(uint64_u *)(v1 == NULL ? 384 : (uint64_t)v1 + 376) + 1216) + 24;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    class_142080c78__vf1_off16((struct class_142080c40 *)a1);
    if (((uint8_t)(a1->f0x40_32 >> 5) & 1) != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = (void *)a1->f0x30_64;
        v5 = *(ptr_u *)(v3 == NULL ? 376 : (uint64_t)v3 + 368);
        v6 = *(ptr_u *)(v4 == NULL ? 376 : (uint64_t)v4 + 368);
        if (v5 == NULL) {
            if (v6 == NULL) goto L_14180842e;
            v6->f0x54_32 = v6->f0x54_32 - 1;
        } else {
            if (v6 == NULL) {
                v5->f0x54_32 = v5->f0x54_32 - 1;
            }
            v5->f0x2c8_32 = v5->f0x2c8_32 - 1;
        }
        if (v6 != NULL) {
            v6->f0x2c8_32 = v6->f0x2c8_32 - 1;
        }
    L_14180842e:
        v7 = (void *)a1->f0x28_64;
        v8 = *(uint32_u *)(*(uint64_u *)(v7 == NULL ? 384 : (uint64_t)v7 + 376) + 204);
        v9 = (struct s_141808390_37 *)a1->f0x48_64;
        v10 = v9->f0x18_16;
        v9->f0x18_16 = v10 - 1;
        if (v10 == 1) {
            v9->f0x10_32 = v8;
        }
    }
    if (((uint8_t)(a1->f0x40_32 >> 15) & 1) != 0) {
        v11 = (void *)a1->f0x28_64;
        v12 = (void *)a1->f0x30_64;
        v13 = *(ptr_u *)(v11 == NULL ? 376 : (uint64_t)v11 + 368);
        v14 = *(ptr_u *)(v12 == NULL ? 376 : (uint64_t)v12 + 368);
        if (v13 != NULL) {
            if ((uint8_t)sub_14186d810(v13) == 0 && (a1->f0x42_8 & 1) == 0) {
                sub_14186d6e0(v13, 0.39999998f);
            }
        }
        if (v14 != NULL) {
            if ((uint8_t)sub_14186d810(v14) == 0 && ((uint8_t)(a1->f0x40_32 >> 17) & 1) == 0) {
                sub_14186d6e0(v14, 0.39999998f);
            }
        }
    }
    v15 = a1->f0x48_64 + 26;
    *(uint16_u *)v15 = *(uint16_u *)v15 - 1;
    v16 = (void *)a1->f0x58_64;
    if (v16 != NULL) {
        v17 = (void *)a1->f0x28_64;
        v18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v17 == NULL ? 384 : (uint64_t)v17 + 376) + 640) + 168) + 184;
        *(uint64_u *)v16 = *(uint64_u *)v18;
        *(ptr_u *)v18 = v16;
        a1->f0x58_64 = 0;
    }
    if (((uint8_t)(a1->f0x40_32 >> 8) & 1) != 0) {
        v19 = (void *)a1->f0x28_64;
        v20 = *(uint64_u *)(*(uint64_u *)(v19 == NULL ? 384 : (uint64_t)v19 + 376) + 1216) + 96;
        *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
    }
    if (((uint8_t)(a1->f0x40_32 >> 11) & 1) != 0) {
        v21 = (void *)a1->f0x28_64;
        v22 = *(uint64_u *)(*(uint64_u *)(v21 == NULL ? 384 : (uint64_t)v21 + 376) + 1216) + 144;
        *(uint32_u *)v22 = *(uint32_u *)v22 - 1;
    }
    v23 = (void *)a1->f0x28_64;
    v24 = *(uint64_u *)(*(uint64_u *)(v23 == NULL ? 384 : (uint64_t)v23 + 376) + 1216) + 2544;
    *(uint32_u *)v24 = *(uint32_u *)v24 - 1;
    v25 = (void *)a1->f0x28_64;
    v26 = (void *)a1->f0x30_64;
    v27 = v25 == NULL;
    if ((uint8_t)sub_141873810(*(uint64_u *)(v27 ? 384 : (uint64_t)v25 + 376), v27 ? 0 : (uint64_t)v25 - 8, v26 == NULL ? 0 : (uint64_t)v26 - 8, 0, a1->f0x20_32, &shadow_0) != 0) {
        v28 = (void *)a1->f0x28_64;
        v29 = *(uint64_u *)(*(uint64_u *)(v28 == NULL ? 384 : (uint64_t)v28 + 376) + 1216) + (uint64_t)shadow_0 * 24;
        *(uint32_u *)v29 = *(uint32_u *)v29 - 1;
    }
    return;
}
