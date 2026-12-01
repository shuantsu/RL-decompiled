/* class_141d23de8::vf7 @ 0x140a1e530
 * name: class_141d23de8::vf7 (vtable); C name class_141d23de8__vf7
 * 109 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1e566 sub_14083e250
 *   0x140a1e57c sub_140a11c60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23de8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141d23de8 vtable_141d23de8 [code]
 * interface:
 *   signature: void class_141d23de8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a11c60_1; /* likely: accessed elsewhere (types.h) */

struct class_141d23de8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x30_32, f0x240_32 */

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

// 0x140a1e530 class_141d23de8__vf7 (109 bytes)
// likely: that there is no result (heuristic)
void class_141d23de8__vf7(struct class_141d23de8 *this, struct s_140a11c60_1 *a2, struct s_14083e250_2 *a3, uint128_t a4, uint8_t a5)
{
    uint32_t v1;
    uint8_t local_28[16];

    if (a5 == this->f0x18_32) {
        v1 = this->f0x30_32;
        sub_140a11c60((void *)this + 64, a2, a4, sub_14083e250(local_28, this->f0x10_64, a3), v1);
        this->f0x240_32 = this->f0x240_32 | 2;
    }
    return;
}
