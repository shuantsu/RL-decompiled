/* class_141ee3478::vf79 @ 0x140f70eb0
 * name: class_141ee3478::vf79 (vtable); C name class_141ee3478__vf79
 * 136 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f70ee2 sub_1403886e0
 *   0x140f70f26 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee3478 (slot 79, overrides class_141ee31f0::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ee3478 vtable_141ee3478 [code]
 * interface:
 *   signature: void class_141ee3478__vf79(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee3478; /* likely: a class, its layout is in types.h; fields used here: f0x148_64 */

struct s_140f70eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70eb0_32) == 268, "");

struct s_1403886e0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f70eb0 class_141ee3478__vf79 (136 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141ee3478__vf79(struct class_141ee3478 *this, uint128_t a2)
{
    uint64_t v1;
    struct s_1403886e0_1 *v2;
    struct s_140f70eb0_32 *v3;
    uint32_t v4, v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[20];

    v1 = (uint64_t)this->vt->vf80;
    v2 = (struct s_1403886e0_1 *)sub_1403886e0(this->f0x148_64 + 208, local_2c);
    v3 = (struct s_140f70eb0_32 *)this->f0x148_64;
    v4 = v3->f0x108_32;
    v5 = v3->f0x104_32;
    local_38 = v3->f0x100_32;
    local_34 = v5;
    local_30 = v4;
    ((fn_t)v1)(this, a2, &local_38, v2) /* likely */;
    return;
}
