/* sub_1405f8510 @ 0x1405f8510
 * 73 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f853b sub_1403a9c70
 *   0x1405f854c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc138 g_1424fc138 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c34138 slot 103, class_141c344f0 slot 103, class_141c348f0 slot 103, class_141c34d00 slot 103, class_141c35118 slot 103, class_141c35520 slot 103, class_141c35928 slot 103, class_141c35d38 slot 103, … (32 in all)
 * vtable slots:
 *   slot 103 of 0x141c34138 vtable_141c34138 [code]
 *   slot 103 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 103 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 103 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 103 of 0x141c35118 vtable_141c35118 [code]
 *   slot 103 of 0x141c35520 vtable_141c35520 [code]
 *   slot 103 of 0x141c35928 vtable_141c35928 [code]
 *   slot 103 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 103 of 0x141c36510 vtable_141c36510 [code]
 *   slot 103 of 0x141c36918 vtable_141c36918 [code]
 *   slot 103 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 103 of 0x141c37118 vtable_141c37118 [code]
 *   slot 103 of 0x141c37518 vtable_141c37518 [code]
 *   slot 103 of 0x141c37918 vtable_141c37918 [code]
 *   slot 103 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 103 of 0x141c38118 vtable_141c38118 [code]
 * interface:
 *   signature: void sub_1405f8510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f8510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8510_0) == 145, "");

// 0x1405f8510 sub_1405f8510 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1405f8510(struct s_1405f8510_0 *a1)
{
    uint64_t v1;

    if ((int8_t)a1->f0x90_8 <= -1) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc138, 0), 0, 0) /* likely */;
    }
    return;
}
