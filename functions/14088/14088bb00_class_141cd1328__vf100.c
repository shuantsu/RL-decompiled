/* class_141cd1328::vf100 @ 0x14088bb00
 * name: class_141cd1328::vf100 (vtable); C name class_141cd1328__vf100
 * 475 bytes, 34 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088bb59 sub_140853a60
 *   0x14088bb71 sub_1403cecd0
 *   0x14088bb7d sub_1403d4c90
 *   0x14088bbc8 sub_1403ce910
 *   0x14088bbd4 sub_1403d4a50
 *   0x14088bc0f sub_1403471c0
 *   0x14088bcba sub_140324820
 * structure: 23 ifs, 0 switches, 5 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f21c0 g_1424f21c0 read|write 8
 *   0x1424f2200 g_1424f2200 read|write 8
 * class: class_141cd1328 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 100 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 100 of 0x141cd1670 vtable_141cd1670 [code]
 * interface:
 *   signature: void class_141cd1328__vf100(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140853a60_0; /* likely: accessed elsewhere (types.h) */

struct s_14088bb00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088bb00_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14088bb00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088bb00_2) == 208, "");

struct s_14088bb00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088bb00_3) == 36, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088bb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088bb00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088bb00_32) == 136, "");

struct s_14088bb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088bb00_34 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088bb00_33) == 120, "");

struct s_14088bb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088bb00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088bb00_34) == 136, "");

// 0x14088bb00 class_141cd1328__vf100 (475 bytes)
// likely: that there is no result (heuristic)
void class_141cd1328__vf100(uint64_t a1, struct s_140853a60_0 *a2, struct s_14088bb00_2 *a3, struct s_14088bb00_3 *a4)
{
    uint64_t v1, v8, v11, v16, v21;
    void *v2, *v3, *v5, *v15, *v20;
    struct s_14088bb00_32 *v4, *v6;
    struct s_14088bb00_33 *v7;
    struct s_14088bb00_34 *v9;
    uint32_t v10, v18;
    int32_t v12, v13, v14, v17, v19;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if (a4->f0x20_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x18_64;
    }
    sub_140853a60(a2, &local_18, v1);
    v2 = *(ptr_u *)&g_1424f21c0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
        sub_1403d4c90();
        v2 = *(ptr_u *)&g_1424f21c0;
    }
    v3 = (void *)local_18;
    if (v2 != NULL) {
        v4 = (struct s_14088bb00_32 *)a3->f0x50_64;
        while (v4 != NULL) {
            if (v4 == v2) goto L_14088bc86;
            v4 = (struct s_14088bb00_32 *)v4->f0x80_64;
        }
        v5 = *(ptr_u *)&g_1424f2200;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
            sub_1403d4a50();
            v5 = *(ptr_u *)&g_1424f2200;
            if (v5 == NULL) goto L_b17;
        }
        v6 = (struct s_14088bb00_32 *)a3->f0x50_64;
        if (v6 == NULL) goto L_b30;
        while (v6 != v5) {
            v6 = (struct s_14088bb00_32 *)v6->f0x80_64;
            if (v6 == NULL) goto L_b30;
        }
    L_b17:
        v7 = (struct s_14088bb00_33 *)a3->f0xc8_64;
        v8 = sub_1403471c0();
        if (v8 != 0) {
            v9 = (struct s_14088bb00_34 *)v7->f0x50_64;
            if (v9 == NULL) goto L_b30;
            while ((uint64_t)v9 != v8) {
                v9 = (struct s_14088bb00_34 *)v9->f0x80_64;
                if (v9 == NULL) goto L_b30;
            }
        }
        v10 = *(uint32_u *)(a3->f0xc8_64 + 116);
        v11 = (int32_t)a3->f0x98_32;
        v12 = *(uint32_u *)local_10;
        if (v12 < 1) goto L_b30;
        v13 = 0;
        v14 = 0;
        v15 = v3;
        for (;;) {
            v16 = v11 + (uint64_t)a2;
            if (v13 >= *(int32_u *)(v16 + 8)) goto L_b30;
            *(uint32_u *)*(uint64_u *)v15 = *(uint32_u *)(v14 + *(uint64_u *)v16);
            v17 = v13 + 1;
            if (v17 >= v12) goto L_b30;
            v13 = v17;
            v14 = v14 + v10;
            v15 = v15 + 8;
        }
    }
L_14088bc86:
    v18 = *(uint32_u *)((void *)a2 + (int32_t)a3->f0x98_32);
    v19 = *(uint32_u *)local_10;
    if (v19 >= 1) {
        v20 = v3;
        v21 = (uint32_t)v19;
        do {
            *(uint32_u *)*(uint64_u *)v20 = v18;
            v20 = v20 + 8;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
L_b30:
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
