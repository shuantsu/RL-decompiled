/* class_142071540::vf6 @ 0x141747d00
 * name: class_142071540::vf6 (vtable); C name class_142071540__vf6
 * 100 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb244
 * calls:
 *   0x141747d2d sub_141760ff0
 *   0x141747d41 sub_141764610
 *   0x141747d4b sub_141761ea0
 *   0x141747d57 sub_1417611c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142071540 (slot 6, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x142071118 vtable_142071118 [code]
 *   slot 6 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i32@rax class_142071540__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

struct s_141764610_0; /* likely: accessed elsewhere (types.h) */

// 0x141747d00 class_142071540__vf6 (100 bytes)
// likely: the result (heuristic)
int32_t class_142071540__vf6(struct class_142071540 *this)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_48;
    uint8_t local_40[56];

    local_48 = 0xfffffffffffffffe;
    if (this->f0x108_64 != 0) {
        sub_141760ff0(local_40, 4096, 0);
        sub_141764610(this->f0x108_64, 0, local_40);
        v1 = sub_141761ea0(local_40);
        sub_1417611c0(local_40);
        v2 = v1;
    } else {
        v2 = 0;
    }
    return v2;
}
