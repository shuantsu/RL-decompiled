/* class_142093ef8::vf6 @ 0x141872810
 * name: class_142093ef8::vf6 (vtable); C name class_142093ef8__vf6
 * 146 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141872833 sub_1418f6cd0
 *   0x141872847 sub_141872610
 *   0x141872870 sub_141872610
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093ef8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142093ef8 vtable_142093ef8 [code]
 * interface:
 *   signature: void class_142093ef8__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141872810_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872810_2) == 12, "");

struct s_141872610_0; /* likely: accessed elsewhere (types.h) */

struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32 */

struct s_141872810_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872810_32) == 12, "");

// 0x141872810 class_142093ef8__vf6 (146 bytes)
// likely: that there is no result (heuristic)
void class_142093ef8__vf6(struct class_142093ef8 *this, struct s_141872610_0 *a2, struct s_141872810_2 *a3, struct s_141872610_0 *a4, uint64_t a5)
{
    struct s_141872810_32 *v1;

    v1 = (struct s_141872810_32 *)a5;
    sub_1418f6cd0(this, a2, a4);
    if (a2 == NULL) {
        this->f0x58_32 = a3->f0x0_32;
        this->f0x5c_32 = a3->f0x4_32;
        this->f0x60_32 = a3->f0x8_32;
    } else {
        sub_141872610(a2, a3, (void *)this + 88);
    }
    if (a4 == NULL) {
        this->f0x64_32 = v1->f0x0_32;
        this->f0x68_32 = v1->f0x4_32;
        this->f0x6c_32 = v1->f0x8_32;
    } else {
        sub_141872610(a4, v1, (void *)this + 100);
    }
    return;
}
