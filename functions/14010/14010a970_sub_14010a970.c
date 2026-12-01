/* sub_14010a970 @ 0x14010a970
 * 137 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14010aa00, unwind sub_14010ab40, unwind sub_14010ac20
 * calls:
 *   0x14010a98e class_141fff7e0::class_141fff7e0 (2)
 *   0x14010a99e class_141fff7e0::class_141fff7e0 (2)
 *   0x14010a9ae class_141fff7e0::class_141fff7e0 (2)
 *   0x14010a9e7 sub_14010ad00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fff7e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14010a970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xb8_64 */

// 0x14010a970 sub_14010a970 (137 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_14010a970(struct class_141fff7e0 *this, struct s_14009f190_1 *a2, struct s_14009f190_1 *a3, struct s_14009f190_1 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_38;
    uint64_t local_28;

    v1 = a5;
    local_28 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_2(this, a2);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)this + 48), a3);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)this + 96), a4);
    this->f0x90_32 = v1;
    local_38 = (uint64_t)this + 160;
    *(uint128_u *)((void *)this + 168) = 0;
    *(uint128_u *)((void *)this + 152) = 0;
    this->f0xb8_64 = 0;
    sub_14010ad00(this);
    return this;
}
