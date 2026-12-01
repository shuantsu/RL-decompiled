/* sub_140630ae0 @ 0x140630ae0
 * 585 bytes, 25 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140630b2d sub_1402d7bd0
 *   0x140630b5d sub_140324c10
 *   0x140630b87 sub_14038f5c0
 *   0x140630bfc class_141b5e8a8::class_141b5e8a8
 *   0x140630c22 sub_1403ad9a0
 *   0x140630c2e sub_1403ae6f0
 *   0x140630c50 sub_1403ad9a0
 *   0x140630c5c sub_1403ae6f0
 *   0x140630c6e sub_14033a060
 *   0x140630c7c sub_1403378d0
 *   0x140630ca4 sub_1402d7bd0
 *   0x140630ccc sub_140324c10
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c4a66a u"CameraAnimInst"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb4a8 g_1424fb4a8 read|write 8
 * interface:
 *   signature: i64@rax sub_140630ae0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140630ae0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140630ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1424];
    uint64_t f0x590_64; /* pointer */
    uint32_t f0x598_32;
    uint32_t f0x59c_32;
    uint64_t f0x5a0_64; /* pointer */
    uint32_t f0x5a8_32;
    uint32_t f0x5ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630ae0_0) == 1456, "");

struct s_140630ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630ae0_32) == 185, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140630ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[36];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630ae0_33) == 185, "");

// 0x140630ae0 sub_140630ae0 (585 bytes)
// likely: the result (heuristic)
void *sub_140630ae0(struct s_140630ae0_0 *a1)
{
    int32_t v1, v11, v12, v13;
    struct s_140630ae0_32 *v2;
    uint64_t v3, v4, v14, v15;
    struct s_1403378d0_0 *v5;
    struct class_141b5e8a8 *v6;
    struct class_141b5e8a8 *v7;
    void *v8, *v9;
    struct s_140630ae0_33 *v10;

    v1 = a1->f0x5a8_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x5a0_64 + ((int64_t)v1 << 3) - 8);
        a1->f0x5a8_32 = a1->f0x5a8_32 - 1;
        v3 = sub_1402d7bd0(a1->f0x5a8_32, a1->f0x5ac_32, 8);
        if ((uint32_t)v3 != a1->f0x5ac_32) {
            a1->f0x5ac_32 = v3;
            v4 = a1->f0x5a0_64;
            if (v4 != 0 || (int32_t)v3 >= 1) {
                a1->f0x5a0_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
            }
        }
        if (v2 == NULL) {
            return (void *)v2;
        }
        v5 = *(ptr_u *)&g_1424fb4a8;
        if (v5 == NULL) {
            v6 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v6, 0, 640, 0, 0, u"CameraAnimInst", u"Engine", u"Engine", 0x408408400004000, class_141c4e270__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424fb4a8 = v7;
            v8 = *(ptr_u *)&g_142471e78;
            if (v8 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v8 = *(ptr_u *)&g_142471e78;
                v7 = *(ptr_u *)&g_1424fb4a8;
            }
            if (v8 != NULL) {
                v9 = v8;
            } else {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v9 = *(ptr_u *)&g_142471e78;
            }
            sub_14033a060(v9, v7, v8);
            v5 = *(ptr_u *)&g_1424fb4a8;
        }
        v10 = (struct s_140630ae0_33 *)sub_1403378d0(v5, 0);
        v11 = a1->f0x598_32;
        v12 = v11 + 1;
        a1->f0x598_32 = v12;
        v13 = a1->f0x59c_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
            a1->f0x59c_32 = v14;
            v15 = a1->f0x590_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a1->f0x590_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x590_64 + ((int64_t)v11 << 3)) = v2;
        if (v10 != NULL) {
            v2->f0x90_32 = v10->f0x90_32;
            v2->f0xb8_8 = v10->f0xb8_8;
        }
        v2->f0xb0_64 = 0;
    }
    return (void *)v2;
}
