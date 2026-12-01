/* sub_141632da0 @ 0x141632da0
 * 54 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141632db1 sub_1413d2340
 *   0x141632dbe sub_1413d1a30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 29, class_142052988 slot 29
 * vtable slots:
 *   slot 29 of 0x142051230 vtable_142051230 [code]
 *   slot 29 of 0x142052988 vtable_142052988 [code]
 * interface:
 *   signature: void sub_141632da0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052988; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x68_8 */

struct s_141632da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632da0_32) == 108, "");

// 0x141632da0 sub_141632da0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_141632da0(struct class_142052988 *this)
{
    uint64_t v1;

    this->f0x68_8 = this->f0x68_8 | 2;
    if ((uint8_t)sub_1413d2340(this->f0x18_64) != 0) {
        sub_1413d1a30(this->f0x18_64);
    }
    v1 = this->f0x18_64 + 106;
    *(uint16_u *)v1 = *(uint16_u *)v1 & 0xffdf;
    return;
}
