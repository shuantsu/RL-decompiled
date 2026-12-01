/* sub_1403b2430 @ 0x1403b2430
 * 102 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b2479 sub_1403aeb50
 * tail calls:
 *   sub_1403b0170
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e1c g_1423b8e1c read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 8, class_141a68688 slot 8, class_141a8a730 slot 8, class_141a8a9a8 slot 8, class_141a8acf0 slot 8, class_141a8afa0 slot 8, class_141a8b210 slot 8, class_141a8b488 slot 8, … (925 in all)
 * vtable slots:
 *   slot 8 of 0x141a68418 vtable_141a68418 [code]
 *   slot 8 of 0x141a68688 vtable_141a68688 [code]
 *   slot 8 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 8 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 8 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 8 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 8 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 8 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 8 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 8 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 8 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 8 of 0x141b51718 vtable_141b51718 [code]
 *   slot 8 of 0x141b54748 vtable_141b54748 [code]
 *   slot 8 of 0x141b549c8 vtable_141b549c8 [code]
 *   slot 8 of 0x141b55360 vtable_141b55360 [code]
 *   slot 8 of 0x141b55608 vtable_141b55608 [code]
 * interface:
 *   signature: void sub_1403b2430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b2430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_1403b2430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2430_0) == 88, "");

struct s_1403b2430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2430_32) == 404, "");

// 0x1403b2430 sub_1403b2430 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1403b2430(struct s_1403b2430_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    a1->f0x10_64 = v1 | 8;
    if (*(uint32_u *)&g_1423b8e1c == 0) {
        if ((*(uint32_u *)(a1->f0x50_64 + 400) & 0x400) != 0 || (v1 >> 40) & 1) {
            sub_1403aeb50(a1, 0, 0, 0, 0);
            sub_1403b0170(a1, 0, 0); return;
        }
    }
    return;
}
