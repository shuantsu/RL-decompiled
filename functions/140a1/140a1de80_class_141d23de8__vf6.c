/* class_141d23de8::vf6 @ 0x140a1de80
 * name: class_141d23de8::vf6 (vtable); C name class_141d23de8__vf6
 * 135 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1deb9 sub_14083e250
 *   0x140a1dee6 sub_140a0d160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23de8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141d23de8 vtable_141d23de8 [code]
 * interface:
 *   signature: void class_141d23de8__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a0d160_2; /* likely: accessed elsewhere (types.h) */

struct s_140a0d160_1; /* likely: accessed elsewhere (types.h) */

struct class_141d23de8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x30_32, f0x240_32 */

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

// 0x140a1de80 class_141d23de8__vf6 (135 bytes)
// likely: that there is no result (heuristic)
void class_141d23de8__vf6(struct class_141d23de8 *this, struct s_140a0d160_1 *a2, struct s_140a0d160_2 *a3, struct s_14083e250_2 *a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_14083e250_0 *v2;
    uint8_t local_18[16];

    if (a5 == this->f0x18_32) {
        v1 = this->f0x30_32;
        v2 = (struct s_14083e250_0 *)sub_14083e250(local_18, this->f0x10_64, a4);
        sub_140a0d160((void *)this + 64, a2, a3, v2, v1, a6, 1);
        this->f0x240_32 = this->f0x240_32 | 2;
    }
    return;
}
