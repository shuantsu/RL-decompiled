/* class_141cd19c8::vf99 @ 0x140890190
 * name: class_141cd19c8::vf99 (vtable); C name class_141cd19c8__vf99
 * 497 bytes, 35 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408901e7 sub_1408534e0
 *   0x1408901ff sub_1403ced70
 *   0x14089020b sub_1403d4cf0
 *   0x140890258 sub_1403ce910
 *   0x140890264 sub_1403d4a50
 *   0x14089029f sub_140347330
 *   0x1408902ed sub_14036f880
 *   0x1408902fa sub_14036d780
 *   0x140890362 sub_140324820
 * structure: 22 ifs, 0 switches, 5 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f2100 g_1424f2100 read|write 8
 *   0x1424f2200 g_1424f2200 read|write 8
 * class: class_141cd19c8 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 99 of 0x141cd19c8 vtable_141cd19c8 [code]
 *   slot 99 of 0x141cd1d00 vtable_141cd1d00 [code]
 * interface:
 *   signature: void class_141cd19c8__vf99(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408534e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140890190_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140890190_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140890190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890190_2) == 208, "");

struct s_140890190_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890190_3) == 36, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140890190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140890190_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890190_32) == 136, "");

struct s_140890190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140890190_34 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890190_33) == 120, "");

struct s_140890190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140890190_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890190_34) == 136, "");

// 0x140890190 class_141cd19c8__vf99 (497 bytes)
// likely: that there is no result (heuristic)
void class_141cd19c8__vf99(uint64_t a1, struct s_1408534e0_0 *a2, struct s_140890190_2 *a3, struct s_140890190_3 *a4)
{
    uint64_t v1, v8, v14, v19;
    void *v2, *v3, *v5, *v11, *v13, *v18;
    struct s_140890190_32 *v4, *v6;
    struct s_140890190_33 *v7;
    struct s_140890190_34 *v9;
    int32_t v10, v12, v16;
    int64_t v15;
    uint32_t v17;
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
    sub_1408534e0(a2, &local_28, v1);
    v2 = *(ptr_u *)&g_1424f2100;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
        sub_1403d4cf0();
        v2 = *(ptr_u *)&g_1424f2100;
    }
    v3 = (void *)local_28;
    if (v2 != NULL) {
        v4 = (struct s_140890190_32 *)a3->f0x50_64;
        while (v4 != NULL) {
            if (v4 == v2) goto L_14089032a;
            v4 = (struct s_140890190_32 *)v4->f0x80_64;
        }
        v5 = *(ptr_u *)&g_1424f2200;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
            sub_1403d4a50();
            v5 = *(ptr_u *)&g_1424f2200;
            if (v5 == NULL) goto L_b18;
        }
        v6 = (struct s_140890190_32 *)a3->f0x50_64;
        if (v6 == NULL) goto L_b31;
        while (v6 != v5) {
            v6 = (struct s_140890190_32 *)v6->f0x80_64;
            if (v6 == NULL) goto L_b31;
        }
    L_b18:
        v7 = (struct s_140890190_33 *)a3->f0xc8_64;
        v8 = sub_140347330();
        if (v8 != 0) {
            v9 = (struct s_140890190_34 *)v7->f0x50_64;
            if (v9 == NULL) goto L_b31;
            while ((uint64_t)v9 != v8) {
                v9 = (struct s_140890190_34 *)v9->f0x80_64;
                if (v9 == NULL) goto L_b31;
            }
        }
        v10 = *(uint32_u *)(a3->f0xc8_64 + 116);
        v11 = (void *)a2 + (int32_t)a3->f0x98_32;
        v12 = *(uint32_u *)local_20;
        sub_14036f880(v11, (uint32_t)v12, (uint32_t)v10) /* likely */;
        sub_14036d780(v11, (uint32_t)v12, (uint32_t)v10);
        if (v12 < 1) goto L_b31;
        v13 = v3;
        v14 = 0;
        v15 = (uint32_t)v12;
        do {
            *(uint32_u *)(v14 + *(uint64_u *)v11) = *(uint32_u *)*(uint64_u *)v13;
            v13 = v13 + 8;
            v14 = v14 + v10;
            v15 = v15 - 1;
        } while (v15 != 0);
        goto L_b31;
    }
L_14089032a:
    v16 = *(uint32_u *)local_20;
    if (v16 < 1) {
        v17 = 0;
    } else {
        v18 = v3;
        v17 = 0;
        v19 = (uint32_t)v16;
        do {
            v17 = v17 + *(uint32_u *)*(uint64_u *)v18;
            v18 = v18 + 8;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    *(uint32_u *)((void *)a2 + (int32_t)a3->f0x98_32) = v17;
L_b31:
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
