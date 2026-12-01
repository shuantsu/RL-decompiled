/* class_141bc4ff8::vf79 @ 0x1404cd1f0
 * name: class_141bc4ff8::vf79 (vtable); C name class_141bc4ff8__vf79
 * 72 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cd219 sub_1403a6150
 *   0x1404cd22b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1540 u"MeshEmitterVertexColor"
 * globals:
 *   0x1422b1520 g_1422b1520 arg
 * class: class_141bc4ff8 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc4ff8 vtable_141bc4ff8 [code]
 * interface:
 *   signature: i64@rax class_141bc4ff8__vf79(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404cd1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd1f0_32) == 8, "");

// 0x1404cd1f0 class_141bc4ff8__vf79 (72 bytes)
// likely: the result (heuristic)
uint64_t class_141bc4ff8__vf79(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 72);
    return ((fn_t)v1)(a2, *(uint64_u *)sub_1403a6150(shadow_1, u"MeshEmitterVertexColor", 1), &g_1422b1520) /* likely */;
}
