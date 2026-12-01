/* sub_140e0b330 @ 0x140e0b330
 * 337 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0b39d sub_14038f5c0
 *   0x140e0b3eb class_141b5e8a8::class_141b5e8a8
 *   0x140e0b3fc sub_140e629a0
 *   0x140e0b40b sub_140e63650
 *   0x140e0b419 sub_14033a060
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4f332 u"OnlinePlayer_X"
 *   0x141e5ebb0 u"ProjectX"
 *   0x141e6d798 u"Online"
 * globals:
 *   0x142512478 g_142512478 read|write 8
 * interface:
 *   signature: i64@rax sub_140e0b330(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0b330_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140e0b330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e0b330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b330_0) == 72, "");

struct s_140e0b330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e0b330_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140e0b330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b330_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_140e0b330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e0b330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b330_33) == 136, "");

// 0x140e0b330 sub_140e0b330 (337 bytes)
// likely: the result (heuristic)
void *sub_140e0b330(struct s_140e0b330_0 *a1)
{
    struct s_140e0b330_32 *v1;
    void *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5;
    struct s_14033a060_1 *v6;
    struct s_140e0b330_33 *v7;

    v1 = (struct s_140e0b330_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)&g_142512478;
    for (;;) {
        if (v1 == NULL) break;
        if (v2 == NULL) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 712, 0, 0, u"OnlinePlayer_X", u"ProjectX", u"Online", 0x408408400004000, class_141e76cb0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_142512478 = v4;
            v5 = sub_140e629a0();
            v6 = *(ptr_u *)&g_142512478;
            sub_14033a060(sub_140e63650(), v6, v5);
            v2 = *(ptr_u *)&g_142512478;
            if (v2 == NULL) {
                return (void *)v1;
            }
        }
        v7 = (struct s_140e0b330_33 *)v1->f0x50_64;
        if (v7 == NULL) goto continue_140e0b452;
        do {
            if (v7 == v2) {
                return (void *)v1;
            }
            v7 = (struct s_140e0b330_33 *)v7->f0x80_64;
        } while (v7 != NULL);
    continue_140e0b452:
        v1 = (struct s_140e0b330_32 *)v1->f0x40_64;
    }
    return (void *)v1;
}
