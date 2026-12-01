/* class_141e46070::vf81 @ 0x140dd2e70
 * name: class_141e46070::vf81 (vtable); C name class_141e46070__vf81
 * 82 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd2e9c sub_140dd4f70
 *   0x140dd2eb3 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e46070 (slot 81, overrides class_141c73a80::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: i64@rax class_141e46070__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd4f70_1; /* likely: accessed elsewhere (types.h) */

struct class_141e46070; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140dd4f70_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd2e70 class_141e46070__vf81 (82 bytes)
// likely: the result (heuristic)
struct s_140dd4f70_1 *class_141e46070__vf81(struct class_141e46070 *this, struct s_140dd4f70_1 *a2)
{
    uint64_t v1;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    sub_140dd4f70(this->f0x60_64, a2, 1, &local_20);
    local_28 = 2;
    v1 = local_20;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return a2;
}
