/* class_141e9db08::vf9 @ 0x140ed6080
 * name: class_141e9db08::vf9 (vtable); C name class_141e9db08__vf9
 * 166 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed60b3 sub_140324c10
 *   0x140ed60d7 sub_140d9d4d0
 *   0x140ed6100 sub_140da5920
 *   0x140ed610e sub_140324820
 * tail calls:
 *   sub_1405d5630
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e9db08 (slot 9, overrides sub_1405d5630) [likely]
 * vtable slots:
 *   slot 9 of 0x141e9db08 vtable_141e9db08 [code]
 * interface:
 *   signature: void class_141e9db08__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9db08; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x260_32 */

struct s_140ed6080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed6080_32) == 10, "");

// 0x140ed6080 class_141e9db08__vf9 (166 bytes)
// likely: that there is no result (heuristic)
void class_141e9db08__vf9(struct class_141e9db08 *this)
{
    struct s_140ed6080_32 *v1;
    uint64_t v2;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    local_18 = 0;
    local_10 = 5;
    local_c = 5;
    v1 = (struct s_140ed6080_32 *)sub_140324c10(0, 10, 8) /* likely */;
    local_18 = (uint64_t)v1;
    v1->f0x0_64 = 0x65006e006f004e;
    v1->f0x8_16 = 0;
    if (sub_140d9d4d0() != 0) {
        if (this->f0x260_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = this->f0x258_64;
        }
        sub_140da5920(__noarg, v2, v1);
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    sub_1405d5630(this); return;
}
