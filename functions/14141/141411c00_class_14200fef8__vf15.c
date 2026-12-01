/* class_14200fef8::vf15 @ 0x141411c00
 * name: class_14200fef8::vf15 (vtable); C name class_14200fef8__vf15
 * 103 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411c42 sub_1414126f0
 *   0x141411c4f sub_141410e90
 *   0x141411c59 sub_141410e10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fef8 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x14200fef8 vtable_14200fef8 [code]
 * interface:
 *   signature: i8@rax class_14200fef8__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_141400890 at 0x141400b9c, through class_14200fef8::vf15 (vf15__purecall)
 * virtual caller (likely): sub_141400890 at 0x1414012e8, through class_14200fef8::vf15 (vf15__purecall)
 */
struct s_141411c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141411c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411c00_1) == 64, "");

struct class_14200fef8; /* likely: a class, its layout is in types.h */

struct s_141411c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411c00_32) == 56, "");

// 0x141411c00 class_14200fef8__vf15 (103 bytes)
// likely: the result (heuristic)
int8_t class_14200fef8__vf15(struct class_14200fef8 *this, struct s_141411c00_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    struct s_141411c00_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_141411c00_32 *)a2->f0x38_64;
    local_48 = (uint64_t)this;
    v2 = v1->f0x30_64;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v3 = a5;
    local_40 = v2;
    v4 = sub_1414126f0(&local_48, a2, a3, a4, v3);
    sub_141410e90(&local_20);
    sub_141410e10(&local_38);
    return v4;
}
