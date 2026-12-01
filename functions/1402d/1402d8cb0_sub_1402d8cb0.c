/* sub_1402d8cb0 @ 0x1402d8cb0
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d8cdd sub_140324c10
 *   0x1402d8cfd memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a683a8 u"No_Detailed_Info_Specified"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 40, class_141a68688 slot 40, class_141a8a730 slot 40, class_141a8a9a8 slot 40, class_141a8acf0 slot 40, class_141a8afa0 slot 40, class_141a8b210 slot 40, class_141a8b488 slot 40, … (1844 in all)
 * vtable slots:
 *   slot 40 of 0x141a68418 vtable_141a68418 [code]
 *   slot 40 of 0x141a68688 vtable_141a68688 [code]
 *   slot 40 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 40 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 40 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 40 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 40 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 40 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 40 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 40 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 40 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 40 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 40 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 40 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 40 of 0x141b51718 vtable_141b51718 [code]
 *   slot 40 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i64@rax sub_1402d8cb0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d8cb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8cb0_1) == 16, "");

// 0x1402d8cb0 sub_1402d8cb0 (91 bytes)
// likely: the result (heuristic)
struct s_1402d8cb0_1 *sub_1402d8cb0(uint64_t a1, struct s_1402d8cb0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 27;
    a2->f0xc_32 = 27;
    v1 = sub_140324c10(0, 54, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"No_Detailed_Info_Specified", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
