/* class_141bc7ef0::vf79 @ 0x1404cefd0
 * name: class_141bc7ef0::vf79 (vtable); C name class_141bc7ef0__vf79
 * 280 bytes, 8 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cf03b sub_1404fb520
 *   0x1404cf053 (indirect)
 *   0x1404cf0a6 sub_1404fb520
 *   0x1404cf0d8 (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   sub_1404fbb90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1d80 u"Missing ComponentMaskParameter input"
 *   0x141bb1dd0 u"Missing ComponentMaskParameter input"
 * class: class_141bc7ef0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc7ef0 vtable_141bc7ef0 [code]
 * interface:
 *   signature: i64@rax class_141bc7ef0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc7ef0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x118_32, f0x120_64 */

struct s_1404cefd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cefd0_32) == 24, "");

// 0x1404cefd0 class_141bc7ef0__vf79 (280 bytes)
// likely: the result (heuristic)
uint64_t class_141bc7ef0__vf79(struct class_141bc7ef0 *this, void *a2)
{
    struct s_1404cefd0_32 *v1;
    uint64_t v2, v4, v9;
    uint32_t v3, v5, v6, v7, v8;

    v1 = (struct s_1404cefd0_32 *)this->f0x120_64;
    v2 = this->f0xe0_64;
    if (v1 == NULL) {
        if (v2 != 0) {
            v3 = this->f0x118_32;
            v4 = *(uint64_u *)(*(uint64_u *)a2 + 536);
            return ((fn_t)v4)(a2, (uint32_t)sub_1404fb520((void *)this + 224, a2), v3 & 1, (v3 >> 1) & 1, (v3 >> 2) & 1, (v3 >> 3) & 1) /* likely */;
        }
        return sub_1404fbb90(a2, u"Missing ComponentMaskParameter input") /* likely */;
    }
    if (v2 != 0) {
        v5 = v1->f0x14_32;
        v6 = v1->f0x10_32;
        v7 = v1->f0xc_32;
        v8 = v1->f0x8_32;
        v9 = *(uint64_u *)(*(uint64_u *)a2 + 536);
        return ((fn_t)v9)(a2, (uint32_t)sub_1404fb520((void *)this + 224, a2), v8, v7, v6, v5) /* likely */;
    }
    return sub_1404fbb90(a2, u"Missing ComponentMaskParameter input") /* likely */;
}
