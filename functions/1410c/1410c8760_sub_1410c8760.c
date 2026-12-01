/* sub_1410c8760 @ 0x1410c8760
 * 66 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1410ca400
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c8760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x130_32, f0x158_64 */

struct s_1410c8760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c8760_32) == 100, "");

// 0x1410c8760 sub_1410c8760 (66 bytes)
// likely: the result (heuristic)
int32_t sub_1410c8760(struct class_141f3e6c0 *this, void *a2)
{
    int64_t v1;

    v1 = f32_to_i64_trunc(*(float_u *)(this->f0x158_64 + 96) * 0.001f * (float)(int64_t)(uint64_t)this->f0x130_32);
    if ((uint32_t)v1 == 0) {
        return 1;
    }
    return sub_1410ca400((void *)this + 208, a2, v1);
}
