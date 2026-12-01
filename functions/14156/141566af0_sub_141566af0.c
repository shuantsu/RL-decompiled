/* sub_141566af0 @ 0x141566af0
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566b08 sub_141637630
 *   0x141566b1b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142028320 slot 0, class_142029220 slot 0, class_1420298a0 slot 0, class_142029a58 slot 0, class_142029c10 slot 0, class_142040768 slot 0
 * vtable slots:
 *   slot 0 of 0x142028320 vtable_142028320 [code]
 *   slot 0 of 0x142029220 vtable_142029220 [code]
 *   slot 0 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 0 of 0x142029a58 vtable_142029a58 [code]
 *   slot 0 of 0x142029c10 vtable_142029c10 [code]
 *   slot 0 of 0x142040768 vtable_142040768 [code]
 * interface:
 *   signature: void sub_141566af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141566af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566af0_0) == 80, "");

// 0x141566af0 sub_141566af0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141566af0(struct s_141566af0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_141637630((struct class_142051b18 *)a1, a2, a3);
    if (a1->f0x48_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 72) /* likely */;
    }
    return;
}
