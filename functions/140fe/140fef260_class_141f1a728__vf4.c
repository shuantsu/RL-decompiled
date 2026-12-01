/* class_141f1a728::vf4 @ 0x140fef260
 * name: class_141f1a728::vf4 (vtable); C name class_141f1a728__vf4
 * 43 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fef273 CreateEventW (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a728 (slot 4, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: i32@rax class_141f1a728__vf4(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fef260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef260_1) == 16, "");

// 0x140fef260 class_141f1a728__vf4 (43 bytes)
// likely: the result (heuristic)
int32_t class_141f1a728__vf4(uint64_t a1, struct s_140fef260_1 *a2)
{
    uint64_t v1;

    v1 = CreateEventW(0, 0, 0, 0) /* likely */;
    a2->f0x8_64 = v1;
    return (int32_t)-(int32_t)(v1 != 0) + 2;
}
