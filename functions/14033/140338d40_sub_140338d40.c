/* sub_140338d40 @ 0x140338d40
 * 304 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140338dae sub_14038f5c0
 *   0x140338dfc class_141b5e8a8::class_141b5e8a8
 *   0x140338e09 sub_1403239d0
 *   0x140338e18 sub_1403477b0
 *   0x140338e26 sub_14033a060
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b5bd32 u"Class"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: i64@rax sub_140338d40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140338d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140338d40_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338d40_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140338d40 sub_140338d40 (304 bytes)
// likely: the result (heuristic)
struct s_140338d40_0 *sub_140338d40(struct s_140338d40_0 *a1)
{
    uint64_t v1, v3;
    struct class_141b5e8a8 *v2;
    struct s_14033a060_1 *v4;

    v1 = *(uint64_u *)&g_1423de378;
    for (;;) {
        if (v1 == 0) {
            v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v2 != NULL) {
                v2 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 952, 0x10000000, 32, u"Class", u"Core", u"Engine", 0x408408400004000, sub_14033abf0, sub_140347d50, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1423de378 = v2;
            v3 = sub_1403239d0();
            v4 = *(ptr_u *)&g_1423de378;
            sub_14033a060(sub_1403477b0(), v4, v3);
            v1 = *(uint64_u *)&g_1423de378;
        }
        if (a1->f0x50_64 == v1) {
            return a1;
        }
        a1 = (struct s_140338d40_0 *)a1->f0x40_64;
    }
}
