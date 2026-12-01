/* sub_1402d9780 @ 0x1402d9780
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d97a4 sub_1403ad9a0
 *   0x1402d97b0 sub_1403ae6f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 1, class_141a68688 slot 1, class_141a8a730 slot 1, class_141a8afa0 slot 1, class_141a8b210 slot 1, class_141a8b700 slot 1, class_141a8b970 slot 1, class_141a8c940 slot 1, … (294 in all)
 * vtable slots:
 *   slot 1 of 0x141a68418 vtable_141a68418 [code]
 *   slot 1 of 0x141a68688 vtable_141a68688 [code]
 *   slot 1 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 1 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 1 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 1 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 1 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 1 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 1 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 1 of 0x141b54748 vtable_141b54748 [code]
 *   slot 1 of 0x141b55360 vtable_141b55360 [code]
 *   slot 1 of 0x141b55608 vtable_141b55608 [code]
 *   slot 1 of 0x141b56258 vtable_141b56258 [code]
 *   slot 1 of 0x141b5bfe0 vtable_141b5bfe0 [code]
 *   slot 1 of 0x141b5c9b0 vtable_141b5c9b0 [code]
 *   slot 1 of 0x141b5cc20 vtable_141b5cc20 [code]
 * interface:
 *   signature: i8@rax sub_1402d9780(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d9780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1402d9780_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9780_0) == 88, "");

struct s_1402d9780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9780_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1402d9780 sub_1402d9780 (74 bytes)
// likely: the result (heuristic)
int8_t sub_1402d9780(struct s_1402d9780_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_142471e78;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    return v2 != v1;
}
