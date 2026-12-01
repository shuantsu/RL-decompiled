/* sub_14071da50 @ 0x14071da50
 * 96 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071da7a sub_140324c10
 *   0x14071daa5 sub_140565960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c89278 slot 102, class_141c895d0 slot 102
 * vtable slots:
 *   slot 102 of 0x141c89278 vtable_141c89278 [code]
 *   slot 102 of 0x141c895d0 vtable_141c895d0 [code]
 * interface:
 *   signature: void sub_14071da50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c895d0::vf8 at 0x140717572, through class_141c895d0::vf102 (vf102_DumpTempAllocsToFile)
 */
struct s_14071da50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071da50_0) == 216, "");

// 0x14071da50 sub_14071da50 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14071da50(struct s_14071da50_0 *a1)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    a1->f0xd0_32 = 0;
    if (a1->f0xd4_32 != 0) {
        a1->f0xd4_32 = 0;
        v1 = a1->f0xc8_64;
        if (v1 != 0) {
            a1->f0xc8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    sub_140565960((void *)a1 + 200, 0.0, &local_18);
    return;
}
