/* class_141a609d0::vf5 @ 0x14027bf20
 * name: class_141a609d0::vf5 (vtable); C name class_141a609d0__vf5
 * 216 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027bf95 sub_14026f460
 *   0x14027bfd5 sub_14026f460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a609d0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: void class_141a609d0__vf5(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60f10; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32 */

struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64 */

struct s_14026f460_2; /* likely: accessed elsewhere (types.h) */

// 0x14027bf20 class_141a609d0__vf5 (216 bytes)
// likely: that there is no result (heuristic)
void class_141a609d0__vf5(struct class_141a609d0 *this, struct s_14026f460_2 *a2, uint64_t a3, struct class_141a60f10 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a4->f0x2c_32;
    v2 = (void *)a4 + 32;
    v3 = a6;
    v4 = (void *)a4 + 16;
    v5 = a5;
    shadow_0 = (uint64_t)a4;
    sub_14026f460((void *)this + 8, this->f0x8_64, a2, a3, v4, v2, v1, v5, v3, &shadow_0);
    sub_14026f460((void *)this + 104, this->f0x68_64, a2, a3, v4, v2, a4->f0x2c_32, v5, v3, &shadow_0);
    return;
}
