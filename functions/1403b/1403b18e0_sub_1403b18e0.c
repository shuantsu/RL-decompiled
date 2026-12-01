/* sub_1403b18e0 @ 0x1403b18e0
 * 104 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b191a (indirect)
 *   0x1403b1937 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6d030 u"Object Modified"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 6, class_141a68688 slot 6, class_141a8a730 slot 6, class_141a8a9a8 slot 6, class_141a8acf0 slot 6, class_141a8afa0 slot 6, class_141a8b210 slot 6, class_141a8b488 slot 6, … (1867 in all)
 * vtable slots:
 *   slot 6 of 0x141a68418 vtable_141a68418 [code]
 *   slot 6 of 0x141a68688 vtable_141a68688 [code]
 *   slot 6 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 6 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 6 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 6 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 6 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 6 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 6 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 6 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 6 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 6 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 6 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 6 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 6 of 0x141b51718 vtable_141b51718 [code]
 *   slot 6 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403b18e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78d40::vf5 at 0x1403d913e, through class_141b78d40::vf6
 * virtual caller (likely): class_141b8be28::vf87 at 0x1404b5c21, through class_141b8be28::vf6
 * virtual caller (likely): class_141c81748::vf86 at 0x140723337, through class_141c81748::vf6
 * virtual caller (likely): class_141c236e0::vf45 at 0x14075547b, through class_141c236e0::vf6
 * virtual caller (likely): class_141c236e0::vf45 at 0x1407555ae, through class_141c236e0::vf6
 * virtual caller (likely): class_141c25f60::vf45 at 0x140755a17, through class_141c25f60::vf6
 * virtual caller (likely): class_141c25f60::vf45 at 0x140755b59, through class_141c25f60::vf6
 * virtual caller (likely): class_141c25f60::vf45 at 0x140755cbc, through class_141c25f60::vf6
 * virtual callers: 8 more (xrefs --function)
 */
struct s_1403b18e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1403b18e0_0 * */
    uint8_t _pad_0x48[224];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b18e0_0) == 300, "");

// 0x1403b18e0 sub_1403b18e0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1403b18e0(struct s_1403b18e0_0 *a1, uint32_t a2)
{
    struct s_1403b18e0_0 *v1, *v2;

    if (a1 == NULL) {
        v1 = a1;
    } else {
        v1 = a1;
        for (;;) {
            v2 = (struct s_1403b18e0_0 *)v1->f0x40_64;
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    if ((v1->f0x128_32 & 0x300000) == 0) {
        if ((uint32_t)VCALL(a1, 7)(a1, 1, v1) /* likely */ == 0 && a2 != 0) {
            VCALL(a1, 58)(a1, 1, u"Object Modified") /* likely */;
        }
    }
    return;
}
