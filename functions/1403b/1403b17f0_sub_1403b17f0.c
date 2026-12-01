/* sub_1403b17f0 @ 0x1403b17f0
 * 239 bytes, 18 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b1834 sub_1403394e0
 *   0x1403b1840 sub_14033a5e0
 *   0x1403b189c sub_1403468d0
 *   0x1403b18d1 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c171c g_1423c171c read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1424f1ea8 g_1424f1ea8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 58, class_141a68688 slot 58, class_141a8a730 slot 58, class_141a8a9a8 slot 58, class_141a8acf0 slot 58, class_141a8afa0 slot 58, class_141a8b210 slot 58, class_141a8b488 slot 58, … (1895 in all)
 * vtable slots:
 *   slot 58 of 0x141a68418 vtable_141a68418 [code]
 *   slot 58 of 0x141a68688 vtable_141a68688 [code]
 *   slot 58 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 58 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 58 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 58 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 58 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 58 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 58 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 58 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 58 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 58 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 58 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 58 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 58 of 0x141b51718 vtable_141b51718 [code]
 *   slot 58 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i64@rax sub_1403b17f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bc1160::vf24 at 0x1404e9040, through class_141bc1160::vf58
 * virtual caller (likely): class_141bc2a78::vf24 at 0x1404e9130, through class_141bc2a78::vf58
 * virtual caller (likely): class_141bc7270::vf24 at 0x1404e91a0, through class_141bc7270::vf58
 * virtual caller (likely): class_141bcc6d0::vf24 at 0x1404e9210, through class_141bcc6d0::vf58
 * virtual caller (likely): class_141bcc9f0::vf24 at 0x1404e9280, through class_141bcc9f0::vf58
 * virtual caller (likely): class_141bce930::vf24 at 0x1404e92f0, through class_141bce930::vf58
 * virtual caller (likely): class_141bc1160::vf45 at 0x1404e9fa6, through class_141bc1160::vf58
 * virtual caller (likely): class_141bc2a78::vf45 at 0x1404ea066, through class_141bc2a78::vf58
 * virtual callers: 52 more (xrefs --function)
 */
struct s_1403b17f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_1403b17f0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b17f0_16 * */
    uint8_t _pad_0x58[208];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b17f0_0) == 300, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b17f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b17f0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b17f0_16) == 136, "");

// 0x1403b17f0 sub_1403b17f0 (239 bytes)
// likely: the result (heuristic)
uint64_t sub_1403b17f0(struct s_1403b17f0_0 *a1, uint32_t a2)
{
    struct s_1403b17f0_0 *v1;
    void *v2, *v4;
    struct s_1403b17f0_16 *v3;

    if ((a1->f0x10_64 & 0x400000000000) != 0) {
        return 0x400000000000;
    }
    for (;;) {
        v1 = (struct s_1403b17f0_0 *)a1->f0x40_64;
        if (v1 == NULL) break;
        a1 = v1;
    }
    v2 = *(ptr_u *)&g_1423de380;
    if (v2 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        v3 = (struct s_1403b17f0_16 *)sub_14033a5e0();
        v2 = *(ptr_u *)&g_1423de380;
        if (v2 == NULL) goto L_b10;
    }
    v3 = (struct s_1403b17f0_16 *)a1->f0x50_64;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    while (v3 != v2) {
        v3 = (struct s_1403b17f0_16 *)v3->f0x80_64;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
    }
L_b10:
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423b8e18 == 0 && *(uint32_u *)&g_1423c171c != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1403b17f0_16 *)sub_1403468d0(a1, a2);
    if (*(uint32_u *)&g_1423b8e00 != 0 && (a1->f0x128_32 & 0x300000) == 0 && *(uint64_u *)&g_1424f1ea8 != (uint64_t)a1) {
        v4 = *(ptr_u *)&g_1423b8df0;
        v3 = (struct s_1403b17f0_16 *)VCALL(v4, 5)(v4, 69, a1) /* likely */;
    }
    return (uint64_t)v3;
}
