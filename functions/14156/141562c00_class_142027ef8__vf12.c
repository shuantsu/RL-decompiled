/* class_142027ef8::vf12 @ 0x141562c00
 * name: class_142027ef8::vf12 (vtable); C name class_142027ef8__vf12
 * 538 bytes, 23 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141562c33 sub_1416413a0
 *   0x141562c95 sub_141640f40
 *   0x141562cbd (indirect)
 *   0x141562d0c sub_14135f680
 *   0x141562d43 sub_1416202b0
 *   0x141562d52 sub_141620270
 *   0x141562d71 sub_1413c5580
 *   0x141562d8c sub_141650600
 *   0x141562d93 sub_141650390
 *   0x141562db8 (indirect)
 *   0x141562dff sub_141549fd0
 * tail calls:
 *   sub_141622590
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027df0 g_142027df0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142027ef8 (slot 12, overrides class_1420251b0::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142027ef8 vtable_142027ef8 [code]
 * interface:
 *   signature: void class_142027ef8__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027ef8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1416413a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141562c00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_1) == 4, "");

struct s_141562c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141562c00_33 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_141562c00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_32) == 208, "");

struct s_141562c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141562c00_36 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_33) == 177, "");

struct s_141562c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_34) == 124, "");

struct s_141562c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141562c00_40 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_35) == 248, "");

struct s_141562c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141562c00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_36) == 512, "");

struct s_141562c00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_37) == 92, "");

struct s_141562c00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_38) == 32, "");

struct s_141562c00_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_39) == 16, "");

struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64 */

struct s_141562c00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562c00_40) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141562c00 class_142027ef8__vf12 (538 bytes)
// likely: that there is no result (heuristic)
void class_142027ef8__vf12(struct class_142027ef8 *this, struct s_141562c00_1 *a2, uint32_t a3, struct s_1416413a0_1 *a4)
{
    struct s_141562c00_33 *v1;
    struct s_141562c00_34 *v2;
    struct s_141562c00_32 *v3;
    struct s_141562c00_35 *v4;
    struct s_141562c00_37 *v5;
    struct s_141562c00_38 *v6;
    struct s_141562c00_39 *v7;
    void *v8, *v17;
    struct class_142027df0 *v9;
    uint32_t v10, v14, v15, v16;
    struct s_141562c00_40 *v11;
    struct s_14135f680_0 *v12;
    uint64_t v13, v18;
    uint8_t local_48[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    if (a3 == 1) {
        v2 = (struct s_141562c00_34 *)sub_1416413a0(v1, a4);
        if (v2->f0x78_32 == 6 && ((uint8_t)a3 & ~(v2->f0x70_8 >> 5)) != 0) {
            sub_141622590(a2, a4); return;
        }
    }
    v3 = (struct s_141562c00_32 *)this->f0x28_64;
    v4 = (struct s_141562c00_35 *)v3->f0xc8_64;
    v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x80_64 + 16) + 504);
    v5->f0x58_32 = v5->f0x58_32 + 1;
    v6 = (void *)v5 + 64;
    v7 = (struct s_141562c00_39 *)sub_141640f40();
    v8 = *(ptr_u *)&g_14251f348;
    *(uint32_u *)shadow_0 = 328;
    v9 = (struct class_142027df0 *)VCALL(v8, 14)(v8, v4, 104, shadow_0) /* likely */;
    if (v9 == NULL) {
        v10 = a3;
        v9 = NULL;
    } else {
        v11 = (struct s_141562c00_40 *)v4->f0x80_64;
        v12 = (struct s_14135f680_0 *)v4->f0xf0_64;
        v13 = v11->f0x18_64;
        v9->f0x28_64 = v9->f0x28_64 & 0xffffffffffffffe0;
        v9->f0x8_64 = v13;
        v9->f0x20_32 = 1;
        v9->vt = (void *)&g_142027df0;
        v9->f0x30_64 = (uint64_t)v11;
        v9->f0x38_64 = (uint64_t)v6;
        v5->f0x58_32 = v5->f0x58_32 + 1;
        if (v12 != NULL) {
            sub_14135f680(v12);
        }
        v9->f0x40_64 = (uint64_t)v12;
        v9->f0x48_32 = v7->f0x0_32;
        v9->f0x50_64 = v7->f0x8_64;
        *(uint128_u *)((void *)v9 + 88) = *(uint128_u *)((void *)v7 + 16);
        v14 = v7->f0x0_32;
        if ((uint8_t)(v14 & 0x1f) < 10) {
            v10 = shadow_2;
        } else if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141620270(v7);
            v10 = shadow_2;
        } else {
            sub_1416202b0(v7);
            v10 = shadow_2;
        }
    }
    v15 = v5->f0x58_32;
    v5->f0x58_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v6);
    }
    v16 = a2->f0x0_32;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffeb;
    a2->f0x0_32 = a2->f0x0_32 | 0xb;
    *(ptr_u *)local_48 = v9;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_48;
    v9->vt->vf3(v9, v10, a4) /* likely */;
    if (v1->f0xb0_8 == 0) {
        v17 = (void *)(v4->f0xf0_64 + 16);
        v18 = (uint32_t)((int64_t)(v9->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v9->f0x38_64 + 28) & 0xffffff) << 2);
        *(ptr_u *)shadow_0 = v9;
        sub_141549fd0(v17, v17, shadow_0, v18);
    }
    return;
}
