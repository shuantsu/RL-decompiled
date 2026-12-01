/* class_142095e58::vf133 @ 0x141887730
 * name: class_142095e58::vf133 (vtable); C name class_142095e58__vf133
 * 54 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141887739 sub_14186fd30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142095e58 (slot 133, introduced)
 * vtable slots:
 *   slot 133 of 0x142095e58 vtable_142095e58 [code]
 * interface:
 *   signature: void class_142095e58__vf133(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141887730_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887730_1) == 24, "");

struct class_142095e58; /* likely: a class, its layout is in types.h */

struct s_141887730_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887730_32) == 24, "");

// 0x141887730 class_142095e58__vf133 (54 bytes)
// likely: that there is no result (heuristic)
void class_142095e58__vf133(struct class_142095e58 *this, struct s_141887730_1 *a2)
{
    struct s_141887730_32 *v1;

    v1 = (struct s_141887730_32 *)sub_14186fd30(this);
    a2->f0x0_32 = v1->f0x0_32;
    a2->f0x4_32 = v1->f0x4_32;
    a2->f0x8_32 = v1->f0x8_32;
    a2->f0xc_32 = v1->f0xc_32;
    a2->f0x10_32 = v1->f0x10_32;
    a2->f0x14_32 = v1->f0x14_32;
    return;
}
