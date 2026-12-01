/* sub_14031aa60 @ 0x14031aa60
 * 117 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031aa8c sub_140ddc960
 *   0x14031aaa9 (indirect)
 *   0x14031aac7 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b544d0 u"FArchive"
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a681c8 slot 9, class_141b51998 slot 9, class_141b51a90 slot 9, class_141b55e78 slot 9, class_141b55f70 slot 9, class_141b56068 slot 9, class_141b56160 slot 9, class_141b5ee58 slot 9, … (17 in all)
 * vtable slots:
 *   slot 9 of 0x141a681c8 vtable_141a681c8 [code]
 *   slot 9 of 0x141b51998 vtable_141b51998 [code]
 *   slot 9 of 0x141b51a90 vtable_141b51a90 [code]
 *   slot 9 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 9 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 9 of 0x141b56068 vtable_141b56068 [code]
 *   slot 9 of 0x141b56160 vtable_141b56160 [code]
 *   slot 9 of 0x141b5ee58 vtable_141b5ee58 [code]
 *   slot 9 of 0x141b5ef50 vtable_141b5ef50 [code]
 *   slot 9 of 0x141b662a8 vtable_141b662a8 [code]
 *   slot 9 of 0x141b92ab8 vtable_141b92ab8 [code]
 *   slot 9 of 0x141b92c40 vtable_141b92c40 [code]
 *   slot 9 of 0x141d66210 vtable_141d66210 [code]
 *   slot 9 of 0x141d66308 vtable_141d66308 [code]
 *   slot 9 of 0x141d66400 vtable_141d66400 [code]
 *   slot 9 of 0x141eef610 vtable_141eef610 [code]
 * interface:
 *   signature: i64@rax sub_14031aa60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031aa60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031aa60_1) == 16, "");

// 0x14031aa60 sub_14031aa60 (117 bytes)
// likely: the result (heuristic)
struct s_14031aa60_1 *sub_14031aa60(uint64_t a1, struct s_14031aa60_1 *a2)
{
    void *v1;
    uint64_t v2;
    int32_t v3;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 9;
    a2->f0xc_32 = 9;
    v1 = *(ptr_u *)&g_1423b8e90;
    if (v1 == NULL) {
        sub_140ddc960();
        v1 = *(ptr_u *)&g_1423b8e90;
    }
    v2 = VCALL(v1, 3)(v1, 0, 18, 8) /* likely */;
    a2->f0x0_64 = v2;
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, u"FArchive", (int64_t)v3 << 1) /* likely */;
    }
    return a2;
}
