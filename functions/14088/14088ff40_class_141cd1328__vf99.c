/* class_141cd1328::vf99 @ 0x14088ff40
 * name: class_141cd1328::vf99 (vtable); C name class_141cd1328__vf99
 * 581 bytes, 41 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088ff9d sub_140853a60
 *   0x14088ffb5 sub_1403cecd0
 *   0x14088ffc1 sub_1403d4c90
 *   0x14089004c sub_1403ce910
 *   0x140890058 sub_1403d4a50
 *   0x1408900a9 sub_1403cecd0
 *   0x1408900b5 sub_1403d4c90
 *   0x14089011d sub_140324c10
 *   0x14089012d sub_14036d780
 *   0x140890160 sub_140324820
 * structure: 25 ifs, 0 switches, 5 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f21c0 g_1424f21c0 read|write 8
 *   0x1424f2200 g_1424f2200 read|write 8
 * class: class_141cd1328 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 99 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 99 of 0x141cd1670 vtable_141cd1670 [code]
 * interface:
 *   signature: void class_141cd1328__vf99(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140853a60_0; /* likely: accessed elsewhere (types.h) */

struct s_14088ff40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088ff40_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14088ff40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ff40_2) == 208, "");

struct s_14088ff40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ff40_3) == 36, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088ff40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088ff40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ff40_32) == 136, "");

struct s_14088ff40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088ff40_34 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ff40_33) == 120, "");

struct s_14088ff40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088ff40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ff40_34) == 136, "");

// 0x14088ff40 class_141cd1328__vf99 (581 bytes)
// likely: that there is no result (heuristic)
void class_141cd1328__vf99(uint64_t a1, struct s_140853a60_0 *a2, struct s_14088ff40_2 *a3, struct s_14088ff40_3 *a4)
{
    uint64_t v1, v8, v16, v18, v19;
    void *v2, *v4, *v7, *v9, *v14, *v15, *v17;
    int32_t v3, v13;
    struct s_14088ff40_32 *v5, *v10;
    float v6;
    struct s_14088ff40_33 *v11;
    struct s_14088ff40_34 *v12;
    uint64_t local_28;
    uint8_t local_20[8];

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if (a4->f0x20_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x18_64;
    }
    sub_140853a60(a2, &local_28, v1);
    v2 = *(ptr_u *)&g_1424f21c0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
        sub_1403d4c90();
        v2 = *(ptr_u *)&g_1424f21c0;
    }
    v3 = *(uint32_u *)local_20;
    v4 = (void *)local_28;
    if (v2 != NULL) {
        v5 = (struct s_14088ff40_32 *)a3->f0x50_64;
        if (v5 == NULL) goto L_b17;
        while (v5 != v2) {
            v5 = (struct s_14088ff40_32 *)v5->f0x80_64;
            if (v5 == NULL) goto L_b17;
        }
    }
    if (v3 < 1) {
        v6 = 0.0f;
    } else {
        v7 = v4;
        v6 = 0.0f;
        v8 = (uint32_t)v3;
        do {
            v6 = v6 + *(float_u *)*(uint64_u *)v7;
            v7 = v7 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(float_u *)((void *)a2 + (int32_t)a3->f0x98_32) = v6;
    v2 = *(ptr_u *)&g_1424f21c0;
L_b17:
    v9 = *(ptr_u *)&g_1424f2200;
    if (v9 == NULL) {
        *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
        sub_1403d4a50();
        v9 = *(ptr_u *)&g_1424f2200;
        v2 = *(ptr_u *)&g_1424f21c0;
        if (v9 == NULL) goto L_b24;
    }
    v10 = (struct s_14088ff40_32 *)a3->f0x50_64;
    if (v10 != NULL) {
        while (v10 != v9) {
            v10 = (struct s_14088ff40_32 *)v10->f0x80_64;
            if (v10 == NULL) goto L_b37;
        }
    L_b24:
        v11 = (struct s_14088ff40_33 *)a3->f0xc8_64;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
            sub_1403d4c90();
            v2 = *(ptr_u *)&g_1424f21c0;
            if (v2 == NULL) goto L_b30;
        }
        v12 = (struct s_14088ff40_34 *)v11->f0x50_64;
        if (v12 == NULL) goto L_b37;
        while (v12 != v2) {
            v12 = (struct s_14088ff40_34 *)v12->f0x80_64;
            if (v12 == NULL) goto L_b37;
        }
    L_b30:
        v13 = *(uint32_u *)(a3->f0xc8_64 + 116);
        v14 = (void *)a2 + (int32_t)a3->f0x98_32;
        *(uint32_u *)(v14 + 8) = 0;
        v15 = v14 + 12;
        if (*(uint32_u *)v15 != (uint32_t)v3) {
            *(uint32_u *)v15 = v3;
            v16 = *(uint64_u *)v14;
            if (v16 != 0 || v3 >= 1) {
                *(uint64_u *)v14 = sub_140324c10(v16, (uint32_t)(v3 * v13), 8) /* likely */;
            }
        }
        sub_14036d780(v14, (uint32_t)v3, (uint32_t)v13);
        if (v3 >= 1) {
            v17 = v4;
            v18 = 0;
            v19 = (uint32_t)v3;
            do {
                *(uint32_u *)(v18 + *(uint64_u *)v14) = *(uint32_u *)*(uint64_u *)v17;
                v17 = v17 + 8;
                v18 = v18 + v13;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
    }
L_b37:
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
