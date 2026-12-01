/* sub_1410059a0 @ 0x1410059a0
 * 110 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410059c2 (indirect)
 *   0x1410059f3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 21, class_141f17a40 slot 21, class_141f17d80 slot 21, class_141f1a790 slot 21, class_141f1b9b0 slot 21, class_141f1c5e8 slot 21, class_141f1c930 slot 21, class_141f1dd40 slot 21, … (22 in all)
 * vtable slots:
 *   slot 21 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 21 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 21 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 21 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 21 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 21 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 21 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 21 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 21 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 21 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 21 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 21 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 21 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 21 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 21 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 21 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_1410059a0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b9b0::vf42 at 0x141007955, through class_141f1b9b0::vf21
 */
struct s_1410059a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410059a0_0) == 36, "");

// 0x1410059a0 sub_1410059a0 (110 bytes)
// likely: that there is no result (heuristic)
void sub_1410059a0(struct s_1410059a0_0 *a1, uint32_t a2, float a3, float a4)
{
    void *v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    if ((uint8_t)VCALL(a1, 60)(a1) /* likely */ != 0) {
        local_44 = a1->f0x20_32;
        v1 = (void *)a1->f0x0_64;
        local_38 = as_u32(a3);
        local_3c = as_u32(a4);
        local_48 = a2;
        local_40 = 0;
        VTCALL(v1, 20)(a1, &local_48) /* likely */;
    }
    return;
}
