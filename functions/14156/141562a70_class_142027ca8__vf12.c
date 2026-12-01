/* class_142027ca8::vf12 @ 0x141562a70
 * name: class_142027ca8::vf12 (vtable); C name class_142027ca8__vf12
 * 103 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141562a96 sub_141613380
 *   0x141562aa1 sub_14165b060
 *   0x141562ab6 sub_1413c5580
 * tail calls:
 *   class_1420251b0::vf12
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027ca8 (slot 12, overrides class_1420251b0::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142027ca8 vtable_142027ca8 [code]
 * interface:
 *   signature: void class_142027ca8__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027ca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141624fd0_1; /* likely: accessed elsewhere (types.h) */

struct s_141562a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562a70_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141562a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562a70_33) == 28, "");

// 0x141562a70 class_142027ca8__vf12 (103 bytes)
// likely: that there is no result (heuristic)
void class_142027ca8__vf12(struct class_142027ca8 *this, struct s_141624fd0_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    struct s_141613380_2 *v1;
    struct s_141562a70_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 == 0) {
        class_1420251b0__vf12((struct class_1420251b0 *)this, a2, a3, a4, a5) /* likely */; return;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    sub_14165b060(v1, sub_141613380(local_18, 1066, v1));
    v2 = (struct s_141562a70_33 *)local_10;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    sub_1413c5580(v2);
    return;
}
