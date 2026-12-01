/* sub_1406f9c90 @ 0x1406f9c90
 * 366 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f9cc5 sub_14038f5c0
 *   0x1406f9d3d class_141b5e8a8::class_141b5e8a8
 *   0x1406f9d63 sub_1403ad9a0
 *   0x1406f9d6f sub_1403ae6f0
 *   0x1406f9d91 sub_14087a3a0
 *   0x1406f9d9d sub_1408834f0
 *   0x1406f9daf sub_14033a060
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7d902 u"SeqAct_Interp"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd958 g_1424fd958 read|write 8
 *   0x1424ff2f0 g_1424ff2f0 read|write 8
 * interface:
 *   signature: i64@rax sub_1406f9c90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406f9c90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1406f9c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f9c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9c90_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406f9c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f9c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9c90_32) == 136, "");

// 0x1406f9c90 sub_1406f9c90 (366 bytes)
// likely: the result (heuristic)
void *sub_1406f9c90(struct s_1406f9c90_0 *a1)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;
    struct s_1406f9c90_32 *v6;

    if (a1 == NULL) {
        return (void *)a1;
    }
    v1 = *(ptr_u *)&g_1424fd958;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 648, 4, 0, u"SeqAct_Interp", u"Engine", u"Engine", 0x408408400004000, class_141c81748__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424fd958 = v3;
        v4 = *(uint64_u *)&g_142471e78;
        if (v4 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(uint64_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424fd958;
        }
        v5 = *(ptr_u *)&g_1424ff2f0;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424ff2f0 = sub_14087a3a0(u"Engine");
            sub_1408834f0();
            v5 = *(ptr_u *)&g_1424ff2f0;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_1424fd958;
        if (v1 == NULL) {
            return (void *)a1;
        }
    }
    v6 = (struct s_1406f9c90_32 *)a1->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v1) {
            return (void *)a1;
        }
        v6 = (struct s_1406f9c90_32 *)v6->f0x80_64;
    }
    a1 = NULL;
    return (void *)a1;
}
