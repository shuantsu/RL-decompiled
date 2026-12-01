/* sub_1409bf3d0 @ 0x1409bf3d0
 * 47 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bf3d9 sub_1405c1700
 * tail calls:
 *   sub_1402e5da0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cff670 slot 8, class_141cffd28 slot 8, class_141d003e0 slot 8
 * vtable slots:
 *   slot 8 of 0x141cff670 vtable_141cff670 [code]
 *   slot 8 of 0x141cffd28 vtable_141cffd28 [code]
 *   slot 8 of 0x141d003e0 vtable_141d003e0 [code]
 * interface:
 *   signature: i64@rax sub_1409bf3d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bf3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bf3d0_0) == 720, "");

// 0x1409bf3d0 sub_1409bf3d0 (47 bytes)
// likely: the result (heuristic)
uint64_t sub_1409bf3d0(struct s_1409bf3d0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1405c1700((struct class_141b7eaa0 *)a1);
    if (a1->f0x2c8_64 == 0) {
        return v1;
    }
    return sub_1402e5da0((void *)a1 + 112, (void *)a1 + 712);
}
