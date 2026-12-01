/* sub_140709620 @ 0x140709620
 * 417 bytes, 20 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070968f sub_14038f5c0
 *   0x1407096ef class_141b5e8a8::class_141b5e8a8
 *   0x140709716 sub_1403ad9a0
 *   0x140709722 sub_1403ae6f0
 *   0x140709735 sub_1406c51e0
 *   0x140709743 sub_14033a060
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7e14a u"InterpTrackDirector"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd830 g_1424fd830 read|write 8
 * interface:
 *   signature: i64@rax sub_140709620(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140709620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709620_0) == 116, "");

struct s_140709620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140709620_33 * */
    uint8_t _pad_0x58[104];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709620_32) == 193, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140709620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140709620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709620_33) == 136, "");

// 0x140709620 sub_140709620 (417 bytes)
// likely: the result (heuristic)
void *sub_140709620(struct s_140709620_0 *a1)
{
    uint64_t v1, v7;
    void *v2;
    int32_t v3, v9;
    struct s_140709620_32 *v4;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    struct s_140709620_33 *v8;

    if ((int32_t)a1->f0x70_32 < 1) {
        return NULL;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1424fd830;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0x68_64);
        if (v4 == NULL) goto continue_b16;
        if (v2 == NULL) {
            v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 224, 0, 0, u"InterpTrackDirector", u"Engine", u"Engine", 0x408408400004000, class_141c83e20__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424fd830 = v6;
            v7 = *(uint64_u *)&g_142471e78;
            if (v7 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(uint64_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424fd830;
            }
            sub_14033a060(sub_1406c51e0(), v6, v7);
            v2 = *(ptr_u *)&g_1424fd830;
            if (v2 == NULL) goto L_b15;
        }
        v8 = (struct s_140709620_33 *)v4->f0x50_64;
        if (v8 == NULL) goto continue_b16;
        while (v8 != v2) {
            v8 = (struct s_140709620_33 *)v8->f0x80_64;
            if (v8 == NULL) goto continue_b16;
        }
    L_b15:
        if ((v4->f0xc0_8 & 4) == 0) {
            return (void *)v4;
        }
    continue_b16:
        v9 = v3 + 1;
        v1 = v1 + 8;
        v3 = v9;
    } while (v3 < (int32_t)a1->f0x70_32);
    return NULL;
}
