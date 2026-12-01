/* class_141d5e630::vf13 @ 0x140b83620
 * name: class_141d5e630::vf13 (vtable); C name class_141d5e630__vf13
 * 141 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b83630 class_141b842f8::vf13
 *   0x140b8363f sub_1406d56d0
 *   0x140b8364e sub_140b70180
 *   0x140b8365d sub_1406d56d0
 *   0x140b8367e sub_140750280
 *   0x140b8369f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5e630 (slot 13, overrides class_141b842f8::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b83620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83620_1) == 8, "");

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_32, f0x2bc_32 */

// 0x140b83620 class_141d5e630__vf13 (141 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf13(struct class_141d5e630 *this, struct s_140b83620_1 *a2)
{
    uint32_t local_18;
    uint64_t local_10;

    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    sub_1406d56d0(a2, (void *)this + 728);
    sub_140b70180(a2, (void *)this + 712);
    sub_1406d56d0(a2, (void *)this + 672);
    local_18 = 1;
    local_10 = (uint64_t)this + 664;
    sub_140750280(a2, &local_18);
    VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x2b8_32 << 4, (int64_t)(int32_t)this->f0x2bc_32 << 4) /* likely */;
    return;
}
