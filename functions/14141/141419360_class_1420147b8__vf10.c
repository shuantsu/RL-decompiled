/* class_1420147b8::vf10 @ 0x141419360
 * name: class_1420147b8::vf10 (vtable); C name class_1420147b8__vf10
 * 223 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414193ff sub_14147e030
 *   0x14141940a sub_14141cdb0
 *   0x141419423 (indirect)
 *   0x14141942d sub_141466310
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420147b8 (slot 10, overrides class_142014750::vf10; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x142011920 vtable_142011920 [code]
 *   slot 10 of 0x1420147b8 vtable_1420147b8 [code]
 *   slot 10 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: i8@rax class_1420147b8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420147b8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_16, f0x52_16, f0x54_32, f0x78_64, f0x80_16, f0x98_64, f0xa0_8 */

struct s_141419360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419360_1) == 20, "");

struct s_141419360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419360_32) == 49, "");

// 0x141419360 class_1420147b8__vf10 (223 bytes)
// likely: the result (heuristic)
int8_t class_1420147b8__vf10(struct class_1420147b8 *this, struct s_141419360_1 *a2)
{
    uint8_t v1;
    void *v2, *v6;
    uint64_t v3;
    struct s_141419360_32 *v4;
    uint32_t v5;

    v1 = this->f0x52_16;
    if ((v1 & 3) != 1 && (v1 & 0x40) == 0) {
        a2->f0x8_64 = 0;
        a2->f0x0_64 = 0;
        a2->f0x10_32 = 0;
        return 0;
    }
    v2 = (void *)this + 112;
    a2->f0x10_32 = 1;
    a2->f0x8_64 = (uint64_t)v2;
    a2->f0x0_64 = (uint64_t)v2;
    v3 = this->f0x40_64;
    this->f0xa0_8 = 0;
    if (v3 == 0 && (this->f0x54_32 & 0x7e0000) == 0) {
        v4 = (struct s_141419360_32 *)this->f0x98_64;
        if (v4 != NULL) {
            v4->f0x30_8 = 1;
        }
        this->f0x78_64 = 0;
        this->f0x80_16 = 0;
        return 1;
    }
    v5 = this->f0x54_32 & 0x7e0000;
    if (v5 == 0) {
        v6 = (void *)this->f0x40_64;
        if (v6 != NULL) {
            VCALL(v6, 5)(v6, a2, v5) /* likely */;
        }
    } else {
        sub_14147e030((void *)this + 64, this, v5);
        sub_14141cdb0(this, a2) /* likely */;
        this->f0x54_32 = this->f0x54_32 & 0xff81ffff;
    }
    sub_141466310(a2, this->f0x50_16);
    return 1;
}
