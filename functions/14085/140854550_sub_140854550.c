/* sub_140854550 @ 0x140854550
 * 371 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408545bd sub_14038f5c0
 *   0x140854604 class_141b5e8a8::class_141b5e8a8
 *   0x14085462b sub_1403ad9a0
 *   0x140854637 sub_1403ae6f0
 *   0x14085464a sub_1406ce680
 *   0x140854658 sub_14033a060
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141caecaa u"Sequence"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff030 g_1424ff030 read|write 8
 * interface:
 *   signature: i64@rax sub_140854550(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140854550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140854550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854550_0) == 72, "");

struct s_140854550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140854550_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140854550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854550_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140854550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140854550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854550_33) == 136, "");

// 0x140854550 sub_140854550 (371 bytes)
// likely: the result (heuristic)
void *sub_140854550(struct s_140854550_0 *a1)
{
    struct s_140854550_32 *v1;
    void *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5;
    struct s_140854550_33 *v6;

    v1 = (struct s_140854550_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)&g_1424ff030;
    for (;;) {
        if (v1 == NULL) break;
        if (v2 == NULL) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 464, 0, 0, u"Sequence", u"Engine", u"Engine", 0x408408400004000, class_141caac48__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424ff030 = v4;
            v5 = *(uint64_u *)&g_142471e78;
            if (v5 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(uint64_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_1424ff030;
            }
            sub_14033a060(sub_1406ce680(), v4, v5);
            v2 = *(ptr_u *)&g_1424ff030;
            if (v2 == NULL) {
                return (void *)v1;
            }
        }
        v6 = (struct s_140854550_33 *)v1->f0x50_64;
        if (v6 == NULL) goto continue_140854694;
        do {
            if (v6 == v2) {
                return (void *)v1;
            }
            v6 = (struct s_140854550_33 *)v6->f0x80_64;
        } while (v6 != NULL);
    continue_140854694:
        v1 = (struct s_140854550_32 *)v1->f0x40_64;
    }
    return (void *)v1;
}
