/* sub_14084ace0 @ 0x14084ace0
 * 81 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084ace9 sub_1406c0b00
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 48, class_141a68688 slot 48, class_141a8a730 slot 48, class_141a8a9a8 slot 48, class_141a8acf0 slot 48, class_141a8afa0 slot 48, class_141a8b210 slot 48, class_141a8b488 slot 48, … (1719 in all)
 * vtable slots:
 *   slot 48 of 0x141a68418 vtable_141a68418 [code]
 *   slot 48 of 0x141a68688 vtable_141a68688 [code]
 *   slot 48 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 48 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 48 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 48 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 48 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 48 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 48 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 48 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 48 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 48 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 48 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 48 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 48 of 0x141b51718 vtable_141b51718 [code]
 *   slot 48 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i64@rax sub_14084ace0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084ace0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14084ace0_32 * */
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ace0_0) == 96, "");

struct s_14084ace0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084ace0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ace0_32) == 136, "");

// 0x14084ace0 sub_14084ace0 (81 bytes)
// likely: the result (heuristic)
uint64_t sub_14084ace0(struct s_14084ace0_0 *a1)
{
    uint64_t v1;
    struct s_14084ace0_32 *v2;
    void *v3;

    v1 = sub_1406c0b00();
    if (v1 == 0) {
        return 1;
    }
    v2 = (struct s_14084ace0_32 *)a1->f0x50_64;
    while (v2 != NULL) {
        if ((uint64_t)v2 == v1) {
            return 1;
        }
        v2 = (struct s_14084ace0_32 *)v2->f0x80_64;
    }
    v3 = (void *)a1->f0x58_64;
    return VCALL(v3, 47)(v3, 0) /* likely */;
}
