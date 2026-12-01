/* sub_1415b2390 @ 0x1415b2390
 * 93 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b23a8 sub_141637630
 *   0x1415b23bb (indirect)
 *   0x1415b23cb (indirect)
 *   0x1415b23db (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420374f8 slot 0, class_1420376f8 slot 0, class_142037e48 slot 0, class_14204e118 slot 0, class_14204e5a0 slot 0
 * vtable slots:
 *   slot 0 of 0x1420374f8 vtable_1420374f8 [code]
 *   slot 0 of 0x1420376f8 vtable_1420376f8 [code]
 *   slot 0 of 0x142037e48 vtable_142037e48 [code]
 *   slot 0 of 0x14204e118 vtable_14204e118 [code]
 *   slot 0 of 0x14204e5a0 vtable_14204e5a0 [code]
 * interface:
 *   signature: void sub_1415b2390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b2390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2390_0) == 112, "");

// 0x1415b2390 sub_1415b2390 (93 bytes)
// likely: that there is no result (heuristic)
void sub_1415b2390(struct s_1415b2390_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_141637630((struct class_142051b18 *)a1, a2, a3);
    if (a1->f0x48_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 72) /* likely */;
    }
    if (a1->f0x50_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 80) /* likely */;
    }
    if (a1->f0x68_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 104) /* likely */;
    }
    return;
}
