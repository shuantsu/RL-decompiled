/* sub_140986bd0 @ 0x140986bd0
 * 47 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140986bed sub_1406f8260
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): NxTriangleMeshShapeDesc slot 2, NxConvexShapeDesc slot 2
 * vtable slots:
 *   slot 2 of 0x14206ed60 NxTriangleMeshShapeDesc [msvc]
 *   slot 2 of 0x14206ed80 NxConvexShapeDesc [msvc]
 * interface:
 *   signature: i8@rax sub_140986bd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140986bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986bd0_0) == 144, "");

// 0x140986bd0 sub_140986bd0 (47 bytes)
// likely: the result (heuristic)
int8_t sub_140986bd0(struct s_140986bd0_0 *a1)
{
    bool v1;

    if (a1->f0x88_64 != 0) {
        v1 = (uint32_t)(sub_1406f8260(a1) * 3) == 0;
        return v1;
    }
    return 0;
}
