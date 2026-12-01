/* sub_1405888d0 @ 0x1405888d0
 * 85 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405888f5 (indirect)
 *   0x1405888ff class_141b7b2c0::~class_141b7b2c0 (2)
 *   0x140588912 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c09bb0 slot 0, class_141ef0e28 slot 0
 * vtable slots:
 *   slot 0 of 0x141c09bb0 vtable_141c09bb0 [code]
 *   slot 0 of 0x141ef0e28 vtable_141ef0e28 [code]
 * interface:
 *   signature: i64@rax sub_1405888d0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405888d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405888d0_0) == 176, "");

// 0x1405888d0 sub_1405888d0 (85 bytes)
// likely: the result (heuristic)
struct s_1405888d0_0 *sub_1405888d0(struct s_1405888d0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 225)(v2, v1) /* likely */;
    }
    class_141b7b2c0__dtor_2((struct class_141b7b2c0 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
