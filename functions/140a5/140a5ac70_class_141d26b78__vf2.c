/* class_141d26b78::vf2 @ 0x140a5ac70
 * name: class_141d26b78::vf2 (vtable); C name class_141d26b78__vf2
 * 48 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5ac7f (indirect)
 *   0x140a5ac8f sub_140501ff0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422f4c90 g_1422f4c90 arg
 * class: class_141d26b78 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d26b78 vtable_141d26b78 [code]
 * interface:
 *   signature: i32@rax class_141d26b78__vf2(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140501ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a5ac70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ac70_32) == 272, "");

// 0x140a5ac70 class_141d26b78__vf2 (48 bytes)
// likely: the result (heuristic)
int32_t class_141d26b78__vf2(uint64_t a1, struct s_140501ff0_0 *a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140501ff0(a2, &g_1422f4c90, VCALL(a3, 10)(a3) /* likely */) + 268);
    return v1;
}
