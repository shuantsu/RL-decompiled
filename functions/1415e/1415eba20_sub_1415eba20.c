/* sub_1415eba20 @ 0x1415eba20
 * 772 bytes, 17 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415eba3c class_142027670::class_142027670
 *   0x1415ebb7a sub_141622670
 *   0x1415ebb8b sub_141622590
 *   0x1415ebb9f sub_141622590
 *   0x1415ebbb0 sub_141622590
 *   0x1415ebbc4 sub_141622590
 *   0x1415ebbd8 sub_141622670
 *   0x1415ebbe4 sub_141622590
 *   0x1415ebbf8 sub_141622590
 *   0x1415ebc04 sub_141622590
 *   0x1415ebc10 sub_141622590
 *   0x1415ebc1c sub_141622590
 *   0x1415ebc28 sub_141622590
 *   0x1415ebc34 sub_141622590
 *   0x1415ebc40 sub_141622590
 *   0x1415ebc72 sub_141543270
 *   0x1415ebc8d sub_141622670
 *   0x1415ebc9d sub_141622590
 *   0x1415ebcad sub_141622670
 *   0x1415ebcca sub_141650600
 *   0x1415ebcd1 sub_141650390
 *   0x1415ebcee sub_141650600
 *   0x1415ebcf5 sub_141650390
 *   0x1415ebd04 sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142046968 g_142046968 stored
 * interface:
 *   signature: i64@rax sub_1415eba20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142046968; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_32, f0x48_64, f0x60_32, f0x68_64, f0x80_32, f0x88_64, f0xa0_32, f0xa8_64, f0xc0_32, f0xc8_64, f0xe0_32, f0xe8_64, f0x100_32, f0x108_64, f0x120_32, … (36 in all) */

struct s_1415eba20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415eba20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eba20_32) == 136, "");

struct s_1415eba20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415eba20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eba20_33) == 24, "");

struct s_1415eba20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415eba20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eba20_34) == 512, "");

struct s_1415eba20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eba20_35) == 132, "");

struct s_1415eba20_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* struct s_1415eba20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eba20_16) == 520, "");

struct s_1415eba20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eba20_36) == 36, "");

struct s_1415eba20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415eba20_37) == 28, "");

// 0x1415eba20 sub_1415eba20 (772 bytes)
// likely: the result (heuristic)
struct s_1415eba20_16 *sub_1415eba20(struct class_142027670 *a1, struct s_1416134c0_1 *a2)
{
    struct class_142046968 *v1;
    uint128_t v2;
    struct s_1415eba20_35 *v3;
    struct s_1415eba20_16 *v4;
    struct s_1415eba20_36 *v5;
    uint32_t v6, v7, v8, v10;
    struct s_1415eba20_37 *v9;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    class_142027670__ctor(a1, a2);
    v1 = (struct class_142046968 *)shadow_0;
    *(uint64_u *)local_88 = 0;
    v2 = *(uint128_u *)local_88;
    v1->vt = (void *)&g_142046968;
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    v1->f0x60_32 = 0;
    v1->f0x68_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x88_64 = 0;
    v1->f0xa0_32 = 0;
    v1->f0xa8_64 = 0;
    v1->f0xc0_32 = 0;
    v1->f0xc8_64 = 0;
    v1->f0xe0_32 = 0;
    v1->f0xe8_64 = 0;
    v1->f0x100_32 = 0;
    v1->f0x108_64 = 0;
    v1->f0x120_32 = 0;
    v1->f0x128_64 = 0;
    v1->f0x140_32 = 0;
    v1->f0x148_64 = 0;
    v1->f0x160_32 = 0;
    v1->f0x168_64 = 0;
    v1->f0x180_32 = 0;
    v1->f0x188_64 = 0;
    v1->f0x1a0_32 = 0;
    v1->f0x1a8_64 = 0;
    v1->f0x1c0_32 = 0;
    v1->f0x1c8_64 = 0;
    v1->f0x1e0_32 = 0;
    v1->f0x1e8_64 = 0;
    v1->f0x200_64 = 0;
    v1->f0x208_32 = 0;
    v1->f0x210_64 = 0;
    v1->f0x228_32 = 0;
    v1->f0x230_64 = 0;
    v1->f0x248_32 = 0;
    v1->f0x250_64 = 0;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 128) + 16) + 504);
    shadow_2 = (uint64_t)v3 + 104;
    v3->f0x80_32 = v3->f0x80_32 + 1;
    local_58 = 0;
    local_50 = 0;
    local_70 = 0;
    local_78 = 12;
    local_68 = v2;
    sub_141622670((void *)v1 + 64, &shadow_2);
    sub_141622590(shadow_0 + 96, &local_78);
    sub_141622590(shadow_0 + 160, &local_78);
    sub_141622590(shadow_0 + 128, &local_78);
    sub_141622590(shadow_0 + 192, &local_78);
    sub_141622670(shadow_0 + 224, &shadow_2);
    sub_141622590((void *)v1 + 288, &local_78);
    v4 = (struct s_1415eba20_16 *)shadow_0;
    sub_141622590((void *)v4 + 256, &local_78);
    sub_141622590((void *)v1 + 320, &local_78);
    sub_141622590((void *)v1 + 352, &local_78);
    sub_141622590((void *)v1 + 384, &local_78);
    sub_141622590((void *)v1 + 448, &local_78);
    sub_141622590((void *)v1 + 416, &local_78);
    sub_141622590((void *)v1 + 480, &local_78);
    v5 = (struct s_1415eba20_36 *)v4->f0x200_64;
    if (v5 != NULL) {
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v6 = v5->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v5->f0x20_32 = v6 - 1;
                sub_141543270(v5);
            }
        } else {
            v4->f0x200_64 = (uint64_t)v5 - 1;
        }
        v4->f0x200_64 = 0;
    }
    sub_141622670((void *)v4 + 520, &shadow_2);
    sub_141622590((void *)v4 + 552, &local_78);
    sub_141622670((void *)v4 + 584, &shadow_2);
    v7 = local_78;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    v8 = local_58;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    v9 = (struct s_1415eba20_37 *)shadow_2;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    return v4;
}
