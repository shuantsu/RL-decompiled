/* sub_140bbb160 @ 0x140bbb160
 * 334 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbb190 sub_14038f5c0
 *   0x140bbb205 class_141b5e8a8::class_141b5e8a8
 *   0x140bbb22b sub_1403ad9a0
 *   0x140bbb237 sub_1403ae6f0
 *   0x140bbb24a sub_1406c2680
 *   0x140bbb258 sub_14033a060
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d6a47a u"ApexDestructibleAsset"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250a8e8 g_14250a8e8 read|write 8
 * interface:
 *   signature: i64@rax sub_140bbb160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbb160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bbb160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbb160_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bbb160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bbb160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbb160_32) == 136, "");

// 0x140bbb160 sub_140bbb160 (334 bytes)
// likely: the result (heuristic)
struct s_140bbb160_0 *sub_140bbb160(struct s_140bbb160_0 *a1)
{
    void *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;
    struct s_140bbb160_32 *v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14250a8e8;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 512, 0, 0, u"ApexDestructibleAsset", u"Engine", u"Engine", 0x408408400004000, class_141d6abd0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_14250a8e8 = v3;
        v4 = *(uint64_u *)&g_142471e78;
        if (v4 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(uint64_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_14250a8e8;
        }
        sub_14033a060(sub_1406c2680(), v3, v4);
        v1 = *(ptr_u *)&g_14250a8e8;
        if (v1 == NULL) {
            return a1;
        }
    }
    v5 = (struct s_140bbb160_32 *)a1->f0x50_64;
    while (v5 != NULL) {
        if (v5 == v1) {
            return a1;
        }
        v5 = (struct s_140bbb160_32 *)v5->f0x80_64;
    }
    return NULL;
}
