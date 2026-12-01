/* class_1420813d8::vf9 @ 0x141812a20
 * name: class_1420813d8::vf9 (vtable); C name class_1420813d8__vf9
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141812a3d sub_141813510
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420813d8 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: i8@rax class_1420813d8__vf9(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x38_64 */

struct s_141813510_0; /* likely: accessed elsewhere (types.h) */

// 0x141812a20 class_1420813d8__vf9 (39 bytes)
// likely: the result (heuristic)
int8_t class_1420813d8__vf9(struct class_1420813d8 *this, uint8_t a2)
{
    struct s_141813510_0 *v1;
    bool v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141813510_0 *)this->f0x38_64;
    v2 = this->f0x20_32 == 0;
    shadow_0 = 0;
    return sub_141813510(v1, a2, v2, &shadow_0) /* likely */;
}
