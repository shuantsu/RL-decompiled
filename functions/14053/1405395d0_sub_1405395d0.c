/* sub_1405395d0 @ 0x1405395d0
 * 448 bytes, 18 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405395f6 sub_1404a4c10
 *   0x140539664 sub_14038f5c0
 *   0x1405396b3 class_141b5e8a8::class_141b5e8a8
 *   0x1405396da sub_1403ad9a0
 *   0x1405396e6 sub_1403ae6f0
 *   0x140539708 sub_1405b8080
 *   0x140539714 sub_1405bb9b0
 *   0x140539726 sub_14033a060
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141be4592 u"ProcBuilding"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f6720 g_1424f6720 read|write 8
 *   0x1424f7c90 g_1424f7c90 read|write 8
 * interface:
 *   signature: i64@rax sub_1405395d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405395d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1404a4c10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405395d0_0) == 232, "");

struct s_1404a4c10_0; /* likely: accessed elsewhere (types.h) */

struct s_1405395d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405395d0_33 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64; /* struct s_1405395d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405395d0_32) == 232, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405395d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405395d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405395d0_33) == 136, "");

// 0x1405395d0 sub_1405395d0 (448 bytes)
// likely: the result (heuristic)
void *sub_1405395d0(struct s_1405395d0_0 *a1)
{
    struct s_1405395d0_32 *v1, *v3;
    void *v2, *v7;
    struct class_141b5e8a8 *v4;
    struct class_141b5e8a8 *v5;
    uint64_t v6;
    struct s_1405395d0_33 *v8;

    v1 = (struct s_1405395d0_32 *)sub_1404a4c10(a1->f0xe0_64);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f6720;
        for (;;) {
        continue_b2:
            v3 = (struct s_1405395d0_32 *)v1->f0xe0_64;
            if (v3 == NULL) {
                return (void *)v1;
            }
            if (v2 == NULL) {
                v4 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v4 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v4, 0, 976, 0, 0, u"ProcBuilding", u"Engine", u"Engine", 0x408408400004000, class_141be84b0__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424f6720 = v5;
                v6 = *(uint64_u *)&g_142471e78;
                if (v6 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v6 = *(uint64_u *)&g_142471e78;
                    v5 = *(ptr_u *)&g_1424f6720;
                }
                v7 = *(ptr_u *)&g_1424f7c90;
                if (v7 == NULL) {
                    *(uint64_u *)&g_1424f7c90 = sub_1405b8080(u"Engine");
                    sub_1405bb9b0();
                    v7 = *(ptr_u *)&g_1424f7c90;
                }
                sub_14033a060(v7, v5, v6);
                v2 = *(ptr_u *)&g_1424f6720;
                if (v2 == NULL) {
                    v1 = v3;
                    continue;
                }
            }
            v8 = (struct s_1405395d0_33 *)v3->f0x50_64;
            while (v8 != NULL) {
                if (v8 == v2) {
                    v1 = v3;
                    goto continue_b2;
                }
                v8 = (struct s_1405395d0_33 *)v8->f0x80_64;
            }
            return (void *)v1;
        }
    }
    return (void *)a1;
}
