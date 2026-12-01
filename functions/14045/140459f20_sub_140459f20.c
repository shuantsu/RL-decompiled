/* sub_140459f20 @ 0x140459f20
 * 797 bytes, 45 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0b20
 * calls:
 *   0x140459f75 sub_1405dc920
 *   0x140459fa1 sub_14044c6d0
 *   0x140459fe4 sub_140324c10
 *   0x14045a001 sub_14038f5c0
 *   0x14045a025 sub_14054aae0
 *   0x14045a02d sub_14044cff0
 *   0x14045a05b sub_14038f5c0
 *   0x14045a0c9 class_141b5e8a8::class_141b5e8a8
 *   0x14045a0f0 sub_1403ad9a0
 *   0x14045a0fc sub_1403ae6f0
 *   0x14045a11e sub_14053af80
 *   0x14045a12a sub_14053e2c0
 *   0x14045a13c sub_14033a060
 *   0x14045a19e sub_140338d40
 *   0x14045a1b5 sub_1405efd00
 *   0x14045a1c1 sub_1405f4100
 *   0x14045a20d (indirect)
 * structure: 26 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b882aa u"DecalComponent"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f3a70 g_1424f3a70 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fa030 g_1424fa030 read|write 8
 * interface:
 *   signature: void sub_140459f20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140459f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140459f20_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140459f20_34 * */
    uint64_t f0x58_64; /* struct s_140459f20_32 * */
    uint8_t _pad_0x60[632];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[52];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[16];
    uint64_t f0x330_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140459f20_0) == 824, "");

struct s_14044c6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140459f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140459f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140459f20_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140459f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140459f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140459f20_33) == 136, "");

struct s_140459f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140459f20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140459f20_34) == 280, "");

struct s_140459f20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140459f20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140459f20_35) == 168, "");

struct s_140459f20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140459f20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140459f20_36) == 136, "");

// 0x140459f20 sub_140459f20 (797 bytes)
// likely: that there is no result (heuristic)
void sub_140459f20(struct s_140459f20_0 *a1)
{
    struct s_140459f20_0 *v1;
    uint64_t v2, v4, v7, v10, v14, v20;
    int32_t v3, v6;
    struct s_14044c6d0_0 *v5;
    void *v8, *v11, *v15, *v19;
    struct s_140459f20_32 *v9;
    struct class_141b5e8a8 *v12;
    struct class_141b5e8a8 *v13;
    struct s_140459f20_33 *v16;
    struct s_140459f20_35 *v17;
    struct s_140459f20_36 *v18;

    if ((a1->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = a1;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct s_140459f20_0 *)v1->f0x40_64;
    } while (v1 != NULL);
    a1->f0x2d8_32 = a1->f0x2d8_32 & 0xfffff7ff;
    sub_1405dc920(a1);
    if ((int32_t)a1->f0x318_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x310_64 + v2 + 8;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_14044c6d0(v5);
                *(uint64_u *)v4 = 0;
            }
            v6 = v3 + 1;
            v2 = v2 + 16;
            v3 = v6;
        } while (v3 < (int32_t)a1->f0x318_32);
    }
    a1->f0x318_32 = 0;
    if (a1->f0x31c_32 != 0) {
        a1->f0x31c_32 = 0;
        v7 = a1->f0x310_64;
        if (v7 != 0) {
            a1->f0x310_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = (void *)a1->f0x330_64;
    if (v8 == NULL) {
        v8 = (void *)sub_14038f5c0(4) /* likely */;
        if (v8 != NULL) {
            *(uint32_u *)v8 = 0;
        }
        a1->f0x330_64 = (uint64_t)v8;
    }
    sub_14054aae0(v8);
    sub_14044cff0(a1);
    v9 = (struct s_140459f20_32 *)a1->f0x58_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)&g_1424f3a70;
        if (v11 == NULL) {
            v12 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v12 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v12, 0, 992, 0, 0, u"DecalComponent", u"Engine", u"Engine", 0x408408400004000, class_141b900a8__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424f3a70 = v13;
            v14 = *(uint64_u *)&g_142471e78;
            if (v14 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v14 = *(uint64_u *)&g_142471e78;
                v13 = *(ptr_u *)&g_1424f3a70;
            }
            v15 = *(ptr_u *)&g_1424f66d0;
            if (v15 == NULL) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
                v15 = *(ptr_u *)&g_1424f66d0;
            }
            sub_14033a060(v15, v13, v14);
            v11 = *(ptr_u *)&g_1424f3a70;
            if (v11 == NULL) {
                v10 = a1->f0x58_64;
                goto L_b32;
            }
        }
        v16 = (struct s_140459f20_33 *)v9->f0x50_64;
        if (v16 == NULL) {
            v10 = 0;
        } else {
            while (v16 != v11) {
                v16 = (struct s_140459f20_33 *)v16->f0x80_64;
                if (v16 == NULL) {
                    v10 = 0;
                    goto L_b32;
                }
            }
            v10 = a1->f0x58_64;
        }
    }
L_b32:
    v17 = *(ptr_u *)(a1->f0x50_64 + 272);
    if (v17 == NULL) {
        return;
    }
    do {
        if (((uint64_t)v17->f0x78_32 & 0x281000) != 0) goto continue_b43;
        v18 = (struct s_140459f20_36 *)sub_140338d40(v17);
        v19 = *(ptr_u *)&g_1424fa030;
        if (v19 == NULL) {
            *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
            sub_1405f4100();
            v19 = *(ptr_u *)&g_1424fa030;
        }
        if (v18 == NULL) goto continue_b43;
        while (v18 != v19) {
            v18 = (struct s_140459f20_36 *)v18->f0x80_64;
            if (v18 == NULL) goto continue_b43;
        }
        v20 = (int32_t)v17->f0x98_32;
        VCALL(v17, 94)(v17, (void *)a1 + v20, v20 + v10, 0, a1, 0) /* likely */;
    continue_b43:
        v17 = (struct s_140459f20_35 *)v17->f0xa0_64;
    } while (v17 != NULL);
    return;
}
