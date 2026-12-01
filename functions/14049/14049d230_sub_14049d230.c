/* sub_14049d230 @ 0x14049d230
 * 120 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049d254 (indirect)
 *   0x14049d275 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ba4490 slot 3, class_141c07188 slot 5
 * vtable slots:
 *   slot 3 of 0x141ba4490 vtable_141ba4490 [code]
 *   slot 5 of 0x141c07188 vtable_141c07188 [code]
 * interface:
 *   signature: void sub_14049d230(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14049d230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d230_0) == 120, "");

// 0x14049d230 sub_14049d230 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14049d230(struct s_14049d230_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 226)(v2, v1) /* likely */;
    }
    v3 = a1->f0x30_64;
    a1->f0x30_64 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 242)(v4, v3) /* likely */;
    }
    v5 = a1->f0x70_64;
    a1->f0x70_64 = 0;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 225)(v6, v5) /* likely */; return;
}
