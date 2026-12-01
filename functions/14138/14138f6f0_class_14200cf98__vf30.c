/* class_14200cf98::vf30 @ 0x14138f6f0
 * name: class_14200cf98::vf30 (vtable); C name class_14200cf98__vf30
 * 217 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138f731 sub_141397580
 *   0x14138f766 sub_141397580
 *   0x14138f7b0 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i64@rax class_14200cf98__vf30(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x3cd8_64, f0x3ce0_64, f0x4328_64, f0x4340_32 */

struct s_14138f6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_14138f6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f6f0_32) == 152, "");

// 0x14138f6f0 class_14200cf98__vf30 (217 bytes)
// likely: the result (heuristic)
uint64_t class_14200cf98__vf30(struct class_14200cf98 *this, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;
    struct s_14138f6f0_32 *v6, *v7;

    v1 = this->f0x4340_32;
    v2 = (uint8_t)(v1 >> 20) & 1;
    v3 = ((uint64_t)(v1 >> 20) & 0xffffffffffffff00) | v2;
    if ((v2 != 0 && a2 != 0) || (v2 == 0 && a2 == 0)) {
        return v3;
    }
    if (a2 == 0) {
        this->f0x4340_32 = this->f0x4340_32 & 0xffefffff;
        v4 = sub_141397580();
        this->f0x3cd8_64 = this->f0x3cd8_64 + (v4 / 1000 - this->f0x3ce0_64);
        v3 = v4 * 0x624dd2f1a9fbe77;
    } else {
        this->f0x4340_32 = this->f0x4340_32 | 0x100000;
        v5 = sub_141397580();
        this->f0x3ce0_64 = v5 / 1000;
        v3 = v5 * 0x624dd2f1a9fbe77;
    }
    v6 = (struct s_14138f6f0_32 *)this->f0x4328_64;
    while (v6 != NULL) {
        v7 = (struct s_14138f6f0_32 *)v6->f0x90_64;
        v3 = VCALL(v6, 96)(v6, a2) /* likely */;
        v6 = v7;
    }
    return v3;
}
