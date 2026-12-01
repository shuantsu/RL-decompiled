/* sub_1404a1650 @ 0x1404a1650
 * 426 bytes, 21 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a1682 sub_140bc5710
 *   0x1404a16bd sub_14038f5c0
 *   0x1404a1733 class_141b5e8a8::class_141b5e8a8
 *   0x1404a1755 sub_1403ad9a0
 *   0x1404a1761 sub_1403ae6f0
 *   0x1404a1783 sub_1405efd00
 *   0x1404a178f sub_1405f4100
 *   0x1404a17a1 sub_14033a060
 *   0x1404a17df sub_140bc89b0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ba38da u"GroupComponent_ORS"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f4b08 g_1424f4b08 read|write 8
 *   0x1424fa030 g_1424fa030 read|write 8
 * interface:
 *   signature: void sub_1404a1650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a1650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404a1650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1404a1650_1 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1404a1650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1650_1) == 88, "");

struct s_1404a1650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[136];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1650_0) == 209, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404a1650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404a1650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1650_32) == 136, "");

// 0x1404a1650 sub_1404a1650 (426 bytes)
// likely: that there is no result (heuristic)
void sub_1404a1650(struct s_1404a1650_0 *a1, struct s_1404a1650_1 *a2)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;
    struct s_1404a1650_32 *v6;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0xd0_8 & 4) == 0 && a2 == NULL) {
        return;
    }
    sub_140bc5710(&local_18, a1->f0x40_64);
    if (local_18 == 0 || local_10 == 0) {
        return;
    }
    if (a2 == NULL) {
        sub_140bc89b0(&local_18, a2);
        return;
    }
    v1 = *(ptr_u *)&g_1424f4b08;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_0 = (uint64_t)v2;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 248, 0, 0, u"GroupComponent_ORS", u"Engine", u"Engine", 0x408408400004000, class_141ba3d68__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f4b08 = v3;
        v4 = *(uint64_u *)&g_142471e78;
        if (v4 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(uint64_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424f4b08;
        }
        v5 = *(ptr_u *)&g_1424fa030;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
            sub_1405f4100();
            v5 = *(ptr_u *)&g_1424fa030;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_1424f4b08;
        if (v1 == NULL) {
            a2 = (struct s_1404a1650_1 *)a2->f0x40_64;
            sub_140bc89b0(&local_18, a2);
            return;
        }
    }
    v6 = (struct s_1404a1650_32 *)a2->f0x50_64;
    if (v6 == NULL) {
        sub_140bc89b0(&local_18, a2);
        return;
    }
    do {
        if (v6 == v1) {
            a2 = (struct s_1404a1650_1 *)a2->f0x40_64;
            sub_140bc89b0(&local_18, a2);
            return;
        }
        v6 = (struct s_1404a1650_32 *)v6->f0x80_64;
    } while (v6 != NULL);
    sub_140bc89b0(&local_18, a2);
    return;
}
