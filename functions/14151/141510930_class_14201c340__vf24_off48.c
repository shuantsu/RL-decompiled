/* class_14201c340::vf24_off48 @ 0x141510930
 * name: class_14201c340::vf24_off48 (vtable); C name class_14201c340__vf24_off48
 * 487 bytes, 25 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141510950 (indirect)
 *   0x141510972 sub_1414e0ba0
 *   0x141510a02 (indirect)
 *   0x141510a26 sub_1413ea0b0
 *   0x141510a44 sub_141508cc0
 *   0x141510a80 sub_14135f720
 *   0x141510a92 sub_14135f720
 *   0x141510ae8 sub_1414e77a0
 *   0x141510afb sub_1413c5580
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420228b0 g_1420228b0 read|addr|indexed 4
 * class: class_14201c340 (slot 24 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 24 of 0x14201c528 vtable_14201c528 [code]
 * interface:
 *   signature: i8@rax class_14201c340__vf24_off48(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141510930_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510930_1) == 20, "");

struct s_141510930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141510930_33 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510930_32) == 241, "");

struct s_141510930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141510930_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510930_33) == 48, "");

struct s_141510930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510930_34) == 32, "");

struct s_141510930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510930_35) == 28, "");

struct s_141510930_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_141510930_36 * */
            uint64_t f0x18_64; /* struct s_14135f720_0 * */
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t f0x32_8;
            uint8_t f0x33_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* struct s_141510930_37 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510930_36) == 52, "");

struct s_141510930_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510930_37) == 24, "");

struct s_141510930_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510930_38) == 36, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141510930 class_14201c340__vf24_off48 (487 bytes)
// likely: the result (heuristic)
int8_t class_14201c340__vf24_off48(void *a1, struct s_141510930_1 *a2)
{
    void *v1, *v4, *v8, *v9, *v12;
    struct s_141510930_32 *v2;
    uint32_t v3, v11, v15, v18, v19;
    uint64_t v5;
    int32_t v6;
    struct s_141510930_35 *v7;
    struct s_141510930_38 *v10;
    struct s_141510930_36 *v13, *v14, *v16;
    struct s_14135f720_0 *v17;
    uint8_t local_58[16];
    uint8_t local_48[4];
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 - 48;
    v2 = (struct s_141510930_32 *)VCALL(v1, 30)(v1) /* likely */;
    v3 = a2->f0x0_32;
    v4 = *(ptr_u *)(*(uint64_u *)(v2->f0xe8_64 + 40) + 24);
    if (v3 > 0x800000) {
        v5 = v3 + 0xff000019;
    } else {
        v5 = (uint8_t)sub_1414e0ba0(v3);
    }
    if ((uint32_t)(v5 - 1) > 33) {
        v6 = 46;
    } else {
        v6 = *(uint32_u *)(g_1420228b0 + ((uint64_t)(uint32_t)v5 << 2));
    }
    v7 = *(ptr_u *)(v4 + ((int64_t)v6 << 3) + 312);
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    v8 = a1 - 16;
    v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v8 + 32) + 16);
    v10 = (struct s_141510930_38 *)shadow_0;
    if (v10->f0x20_32 != 0) {
        v11 = a2->f0x0_32 - 64;
        local_38 = 0;
        if ((v11 & 0xffffffbf) == 0) {
            v12 = a1 - 40;
            if ((uint8_t)VCALL(v12, 11)(v12, (void *)v2 + 232, &shadow_0, &local_38) /* likely */ != 0 && v2->f0xf0_8 >= 6) {
                if ((uint8_t)sub_1413ea0b0(v9, *(uint64_u *)v8, (uint32_t)(int8_t)a2->f0x11_8) != 0) {
                    v13 = (struct s_141510930_36 *)sub_141508cc0(*(uint64_u *)(*(uint64_u *)v8 + 32) + 128, 4);
                    if (v13 != NULL) {
                        v14 = *(ptr_u *)v8;
                        v15 = a2->f0x10_32;
                        *(uint128_u *)local_58 = *(uint128_u *)a2;
                        *(uint32_u *)local_48 = v15;
                        v13->f0x8_32 = 2;
                        if (v14 != NULL) {
                            v14->f0x8_32 = v14->f0x8_32 + 1;
                        }
                        v16 = (struct s_141510930_36 *)v13->f0x10_64;
                        if (v16 != NULL) {
                            sub_14135f720(v16);
                        }
                        v13->f0x10_64 = (uint64_t)v14;
                        v17 = (struct s_14135f720_0 *)v13->f0x18_64;
                        if (v17 != NULL) {
                            sub_14135f720(v17);
                        }
                        v18 = *(uint32_u *)local_58;
                        v13->f0x18_64 = 0;
                        v13->f0x20_32 = v18;
                        v13->f0x24_32 = *(uint32_u *)&local_58[4];
                        v13->f0x28_32 = *(uint32_u *)&local_58[8];
                        v13->f0x2c_8 = *(uint8_t *)&local_58[12];
                        v13->f0x30_8 = *(uint8_t *)local_48;
                        v13->f0x31_8 = *(uint8_t *)&local_48[1];
                        v13->f0x32_8 = *(uint8_t *)&local_48[2];
                        v13->f0x33_8 = *(uint8_t *)&local_48[3];
                    }
                }
            }
            if (local_38 >= 5) {
                sub_1414e77a0(&local_38);
            }
            v10 = (struct s_141510930_38 *)shadow_0;
        }
    }
    v19 = v10->f0x18_32;
    v10->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v10);
    }
    return 1;
}
