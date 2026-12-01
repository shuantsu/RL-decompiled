/* sub_140702c80 @ 0x140702c80
 * 452 bytes, 23 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140702cf0 sub_14038f5c0
 *   0x140702d5a class_141b5e8a8::class_141b5e8a8
 *   0x140702d80 sub_1403ad9a0
 *   0x140702d8c sub_1403ae6f0
 *   0x140702d9f sub_1406c5460
 *   0x140702dad sub_14033a060
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7e262 u"InterpTrackAnimControl"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd8c0 g_1424fd8c0 read|write 8
 * interface:
 *   signature: i32@rax sub_140702c80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xf8_64 */

struct s_140702c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702c80_32) == 116, "");

struct s_140702c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140702c80_34 * */
    uint8_t _pad_0x58[104];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[55];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702c80_33) == 256, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140702c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140702c80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702c80_34) == 136, "");

// 0x140702c80 sub_140702c80 (452 bytes)
// likely: the result (heuristic)
int32_t sub_140702c80(struct class_141c84c28 *a1)
{
    struct s_140702c80_32 *v1;
    uint64_t v2, v9;
    void *v3;
    uint32_t v4;
    int32_t v5, v11;
    struct s_140702c80_33 *v6;
    struct class_141b5e8a8 *v7;
    struct class_141b5e8a8 *v8;
    struct s_140702c80_34 *v10;

    v1 = (struct s_140702c80_32 *)a1->f0x40_64;
    if ((int32_t)v1->f0x70_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1424fd8c0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2 + v1->f0x68_64);
        if (v6 != NULL) {
            if (v3 == NULL) {
                v7 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v7 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v7, 0, 280, 0, 0, u"InterpTrackAnimControl", u"Engine", u"Engine", 0x408408400004000, class_141c84c28__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424fd8c0 = v8;
                v9 = *(uint64_u *)&g_142471e78;
                if (v9 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v9 = *(uint64_u *)&g_142471e78;
                    v8 = *(ptr_u *)&g_1424fd8c0;
                }
                sub_14033a060(sub_1406c5460(), v8, v9);
                v3 = *(ptr_u *)&g_1424fd8c0;
                if (v3 == NULL) goto L_b14;
            }
            v10 = (struct s_140702c80_34 *)v6->f0x50_64;
            if (v10 == NULL) {
                v6 = NULL;
            } else {
                while (v10 != v3) {
                    v10 = (struct s_140702c80_34 *)v10->f0x80_64;
                    if (v10 == NULL) {
                        v6 = NULL;
                        break;
                    }
                }
            }
        }
    L_b14:
        if ((void *)v6 == a1) {
            return v4;
        }
        if (v6 != NULL && (v6->f0xc0_8 & 4) == 0 && v6->f0xf8_64 == a1->f0xf8_64) {
            v4 = v4 + 1;
        }
        v11 = v5 + 1;
        v2 = v2 + 8;
        v5 = v11;
    } while (v5 < (int32_t)v1->f0x70_32);
    return 0;
}
