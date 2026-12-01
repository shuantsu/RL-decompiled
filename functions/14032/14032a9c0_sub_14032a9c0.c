/* sub_14032a9c0 @ 0x14032a9c0
 * 342 bytes, 13 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b86f0
 * calls:
 *   0x14032aa37 sub_14038f5c0
 *   0x14032aa85 class_141b5e8a8::class_141b5e8a8
 *   0x14032aa92 sub_1403239d0
 *   0x14032aaa1 sub_1403477b0
 *   0x14032aaaf sub_14033a060
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b5bd32 u"Class"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: i64@rax sub_14032a9c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032a9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14032a9c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a9c0_0) == 72, "");

struct s_14032a9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14032a9c0_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14032a9c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a9c0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_14032a9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14032a9c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a9c0_33) == 136, "");

// 0x14032a9c0 sub_14032a9c0 (342 bytes)
// likely: the result (heuristic)
void *sub_14032a9c0(struct s_14032a9c0_0 *a1)
{
    struct s_14032a9c0_32 *v1;
    void *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;
    struct s_14033a060_1 *v5;
    struct s_14032a9c0_33 *v6;

    v1 = (struct s_14032a9c0_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)&g_1423de378;
    for (;;) {
        if (v1 == NULL) break;
        if (v2 == NULL) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v3 != NULL) {
                v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 952, 0x10000000, 32, u"Class", u"Core", u"Engine", 0x408408400004000, sub_14033abf0, sub_140347d50, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1423de378 = v3;
            v4 = sub_1403239d0();
            v5 = *(ptr_u *)&g_1423de378;
            sub_14033a060(sub_1403477b0(), v5, v4);
            v2 = *(ptr_u *)&g_1423de378;
            if (v2 == NULL) {
                return (void *)v1;
            }
        }
        v6 = (struct s_14032a9c0_33 *)v1->f0x50_64;
        if (v6 == NULL) goto continue_14032aae8;
        do {
            if (v6 == v2) {
                return (void *)v1;
            }
            v6 = (struct s_14032a9c0_33 *)v6->f0x80_64;
        } while (v6 != NULL);
    continue_14032aae8:
        v1 = (struct s_14032a9c0_32 *)v1->f0x40_64;
    }
    return (void *)v1;
}
