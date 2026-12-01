/* sub_14084a8b0 @ 0x14084a8b0
 * 429 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084a91e sub_14038f5c0
 *   0x14084a96c class_141b5e8a8::class_141b5e8a8
 *   0x14084a993 sub_1403ad9a0
 *   0x14084a99f sub_1403ae6f0
 *   0x14084a9c1 sub_1403ad9a0
 *   0x14084a9cd sub_1403ae6f0
 *   0x14084a9df sub_14033a060
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ca9cf2 u"Prefab"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fed58 g_1424fed58 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 47, class_141a68688 slot 47, class_141a8a730 slot 47, class_141a8a9a8 slot 47, class_141a8acf0 slot 47, class_141a8afa0 slot 47, class_141a8b210 slot 47, class_141a8b488 slot 47, … (1719 in all)
 * vtable slots:
 *   slot 47 of 0x141a68418 vtable_141a68418 [code]
 *   slot 47 of 0x141a68688 vtable_141a68688 [code]
 *   slot 47 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 47 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 47 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 47 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 47 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 47 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 47 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 47 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 47 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 47 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 47 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 47 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 47 of 0x141b51718 vtable_141b51718 [code]
 *   slot 47 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax sub_14084a8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084a8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14084a8b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084a8b0_0) == 72, "");

struct s_14084a8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14084a8b0_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14084a8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084a8b0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14084a8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084a8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084a8b0_33) == 136, "");

// 0x14084a8b0 sub_14084a8b0 (429 bytes)
// likely: the result (heuristic)
int32_t sub_14084a8b0(struct s_14084a8b0_0 *a1, void *a2)
{
    struct s_14084a8b0_32 *v1;
    void *v2, *v5, *v6;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    struct s_14084a8b0_33 *v7;

    v1 = (struct s_14084a8b0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424fed58;
    for (;;) {
        if (v2 == NULL) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 160, 0, 0, u"Prefab", u"Engine", u"Engine", 0x408408400004000, class_141cabdc0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424fed58 = v4;
            v5 = *(ptr_u *)&g_142471e78;
            if (v5 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(ptr_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_1424fed58;
            }
            if (v5 != NULL) {
                v6 = v5;
            } else {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_142471e78;
            }
            sub_14033a060(v6, v4, v5);
            v2 = *(ptr_u *)&g_1424fed58;
            if (v2 == NULL) break;
        }
        v7 = (struct s_14084a8b0_33 *)v1->f0x50_64;
        if (v7 == NULL) goto continue_14084aa21;
        do {
            if (v7 == v2) goto break_b18;
            v7 = (struct s_14084a8b0_33 *)v7->f0x80_64;
        } while (v7 != NULL);
    continue_14084aa21:
        v1 = (struct s_14084a8b0_32 *)v1->f0x40_64;
        if (v1 == NULL) {
            return 0;
        }
    }
break_b18:
    if (a2 != NULL) {
        *(ptr_u *)a2 = v1;
    }
    return 1;
}
