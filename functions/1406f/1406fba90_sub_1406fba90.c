/* sub_1406fba90 @ 0x1406fba90
 * 402 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fbafd sub_14038f5c0
 *   0x1406fbb44 class_141b5e8a8::class_141b5e8a8
 *   0x1406fbb6b sub_1403ad9a0
 *   0x1406fbb77 sub_1403ae6f0
 *   0x1406fbb99 sub_14087e4a0
 *   0x1406fbba5 sub_140885bf0
 *   0x1406fbbb7 sub_14033a060
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7d922 u"InterpData"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd728 g_1424fd728 read|write 8
 *   0x1424fefe8 g_1424fefe8 read|write 8
 * interface:
 *   signature: i64@rax sub_1406fba90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ee60; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1406fba90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406fba90_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1406fba90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fba90_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406fba90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406fba90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fba90_33) == 136, "");

// 0x1406fba90 sub_1406fba90 (402 bytes)
// likely: the result (heuristic)
uint64_t sub_1406fba90(struct class_141c7ee60 *a1)
{
    struct s_1406fba90_32 *v1;
    void *v2, *v6;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5;
    struct s_1406fba90_33 *v7;

    v1 = (struct s_1406fba90_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)&g_1424fd728;
    for (;;) {
        if (v1 == NULL) break;
        if (v2 == NULL) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 336, 0, 0, u"InterpData", u"Engine", u"Engine", 0x408408400004000, class_141c81e08__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424fd728 = v4;
            v5 = *(uint64_u *)&g_142471e78;
            if (v5 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(uint64_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_1424fd728;
            }
            v6 = *(ptr_u *)&g_1424fefe8;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424fefe8 = sub_14087e4a0(u"Engine");
                sub_140885bf0();
                v6 = *(ptr_u *)&g_1424fefe8;
            }
            sub_14033a060(v6, v4, v5);
            v2 = *(ptr_u *)&g_1424fd728;
            if (v2 == NULL) {
                return (uint64_t)v1;
            }
        }
        v7 = (struct s_1406fba90_33 *)v1->f0x50_64;
        if (v7 == NULL) goto continue_1406fbbf3;
        do {
            if (v7 == v2) {
                return (uint64_t)v1;
            }
            v7 = (struct s_1406fba90_33 *)v7->f0x80_64;
        } while (v7 != NULL);
    continue_1406fbbf3:
        v1 = (struct s_1406fba90_32 *)v1->f0x40_64;
    }
    return (uint64_t)v1;
}
