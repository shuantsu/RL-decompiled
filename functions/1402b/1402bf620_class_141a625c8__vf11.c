/* class_141a625c8::vf11 @ 0x1402bf620
 * name: class_141a625c8::vf11 (vtable); C name class_141a625c8__vf11
 * 250 bytes, 4 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bf68b (indirect)
 *   0x1402bf6f0 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a625c8 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141a625c8 vtable_141a625c8 [code]
 * interface:
 *   signature: void class_141a625c8__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a625c8::vf2 at 0x1402be837, through class_141a625c8::vf11
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x128_32 */

struct s_1402bf620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf620_32) == 24, "");

// 0x1402bf620 class_141a625c8__vf11 (250 bytes)
// likely: that there is no result (heuristic)
void class_141a625c8__vf11(struct class_141a625c8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v5, v8;
    uint64_t v2, v4;
    struct s_1402bf620_32 *v3;
    int32_t v6, v7, v9;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1402bf620_32 *)a8;
    v4 = a9;
    v5 = a7;
    this->vt->vf7(this, a2, a3, a4, v1, v2, v5, v3, v4) /* likely */;
    v6 = this->f0x128_32;
    v7 = v6 <= (int32_t)v3->f0x14_32 ? v3->f0x14_32 : (uint32_t)v6;
    if (v7 >= 1) {
        v8 = 0;
        do {
            this->vt->vf9(this, v8, a2, (uint32_t)a3, a4, v1, v2, v5, v3, v4) /* likely */;
            v9 = v8 + 1;
            v8 = v9;
        } while ((int32_t)v8 < v7);
    }
    return;
}
