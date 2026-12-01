/* sub_1403e1300 @ 0x1403e1300
 * 87 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e1324 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7b2c0 slot 5, class_141b7b338 slot 5, class_141b7b408 slot 5, class_141ba4490 slot 5, class_141c02628 slot 5, class_141c071e8 slot 5, class_141c072a0 slot 5, class_141c098a0 slot 5, … (20 in all)
 * vtable slots:
 *   slot 5 of 0x141b7b2c0 vtable_141b7b2c0 [code]
 *   slot 5 of 0x141b7b338 vtable_141b7b338 [code]
 *   slot 5 of 0x141b7b408 vtable_141b7b408 [code]
 *   slot 5 of 0x141ba4490 vtable_141ba4490 [code]
 *   slot 5 of 0x141c02628 vtable_141c02628 [code]
 *   slot 5 of 0x141c071e8 vtable_141c071e8 [code]
 *   slot 5 of 0x141c072a0 vtable_141c072a0 [code]
 *   slot 5 of 0x141c098a0 vtable_141c098a0 [code]
 *   slot 5 of 0x141c09a00 vtable_141c09a00 [code]
 *   slot 5 of 0x141c09bb0 vtable_141c09bb0 [code]
 *   slot 5 of 0x141c0e218 vtable_141c0e218 [code]
 *   slot 5 of 0x141cac128 vtable_141cac128 [code]
 *   slot 5 of 0x141cac188 vtable_141cac188 [code]
 *   slot 5 of 0x141cac1e8 vtable_141cac1e8 [code]
 *   slot 5 of 0x141cac248 vtable_141cac248 [code]
 *   slot 5 of 0x141cac2a8 vtable_141cac2a8 [code]
 * interface:
 *   signature: void sub_1403e1300(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1403e1980 at 0x1403e1baa, through class_141b7b408::vf5 (vf5_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c072a0::vf3 at 0x1405967c0, through class_141c072a0::vf5 (vf5_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c071e8::vf3 at 0x140596880, through class_141c071e8::vf5 (vf5_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c0e218::vf3 at 0x1405c4460, through class_141c0e218::vf5 (vf5_DumpTempAllocsToFile)
 */
struct s_1403e1300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e1300_0) == 56, "");

// 0x1403e1300 sub_1403e1300 (87 bytes)
// likely: that there is no result (heuristic)
void sub_1403e1300(struct s_1403e1300_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 226)(v2, v1) /* likely */;
    }
    v3 = a1->f0x30_64;
    a1->f0x30_64 = 0;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 242)(v4, v3) /* likely */; return;
}
