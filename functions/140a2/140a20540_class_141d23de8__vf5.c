/* class_141d23de8::vf5 @ 0x140a20540
 * name: class_141d23de8::vf5 (vtable); C name class_141d23de8__vf5
 * 241 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a2058d sub_14083e250
 *   0x140a205ff sub_140a12020
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23de8 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141d23de8 vtable_141d23de8 [code]
 * interface:
 *   signature: void class_141d23de8__vf5(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i8 a11@stack+0x60)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 57 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a12020_1; /* likely: accessed elsewhere (types.h) */

struct class_141d23de8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x30_32, f0x240_32 */

struct s_14083e250_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

// 0x140a20540 class_141d23de8__vf5 (241 bytes)
// likely: that there is no result (heuristic)
void class_141d23de8__vf5(struct class_141d23de8 *this, struct s_140a12020_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12)
{
    uint32_t v1;
    struct s_14083e250_0 *v2;
    uint8_t local_38[16];

    if (a7 == this->f0x18_32) {
        v1 = this->f0x30_32;
        v2 = (struct s_14083e250_0 *)sub_14083e250(local_38, this->f0x10_64, a6);
        sub_140a12020((void *)this + 64, a2, a3, a4, a5, v2, v1, a8, a9, a10, a11, a12);
        this->f0x240_32 = this->f0x240_32 | 2;
    }
    return;
}
