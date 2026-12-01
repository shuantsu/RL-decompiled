/* class_14207d4d0::vf147 @ 0x1417ea100
 * name: class_14207d4d0::vf147 (vtable); C name class_14207d4d0__vf147
 * 123 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ea119 sub_141865e10
 *   0x1417ea136 sub_141864850
 *   0x1417ea13f sub_141865e10
 * tail calls:
 *   sub_141864b10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 147, introduced)
 * vtable slots:
 *   slot 147 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf147(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_1417ea100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea100_1) == 92, "");

struct s_141864850_0; /* likely: accessed elsewhere (types.h) */

// 0x1417ea100 class_14207d4d0__vf147 (123 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf147(struct class_14207d4d0 *this, struct s_1417ea100_1 *a2)
{
    void *v1;

    v1 = (void *)a2 + 8;
    if ((uint8_t)sub_141865e10(v1) == 0) {
        sub_141864850(this->f0x5d0_64, a2 == NULL ? 0 : (uint64_t)v1);
    }
    if ((uint8_t)sub_141865e10(v1) == 0) {
        return 1;
    }
    return sub_141864b10(this->f0x5d0_64, a2->f0x58_32);
}
