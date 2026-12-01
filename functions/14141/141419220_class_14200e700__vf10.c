/* class_14200e700::vf10 @ 0x141419220
 * name: class_14200e700::vf10 (vtable); C name class_14200e700__vf10
 * 306 bytes, 16 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141419296 (indirect)
 *   0x1414192a0 sub_141466310
 *   0x1414192c8 sub_141466310
 *   0x1414192dd sub_141466310
 *   0x1414192f1 sub_141418030
 *   0x141419315 sub_14147e030
 *   0x14141932e sub_14141cdb0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 10, overrides class_142014750::vf10; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x14200e700 vtable_14200e700 [code]
 *   slot 10 of 0x14200e768 vtable_14200e768 [code]
 *   slot 10 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: i8@rax class_14200e700__vf10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_16, f0x52_16, f0x54_32, f0x80_64, f0x90_32, f0x90_64 */

struct s_141419220_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419220_1) == 24, "");

struct s_141419220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419220_32) == 24, "");

// 0x141419220 class_14200e700__vf10 (306 bytes)
// likely: the result (heuristic)
int8_t class_14200e700__vf10(struct class_14200e700 *this, struct s_141419220_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_141419220_32 *v3;
    void *v4;

    v1 = this->f0x52_16;
    if ((v1 & 3) != 1 && (v1 & 0x40) == 0) {
        a2->f0x8_64 = 0;
        a2->f0x0_64 = 0;
        a2->f0x10_32 = 0;
        return 0;
    }
    v2 = this->f0x54_32 & 0x7e0000;
    if (this->f0x90_32 == 0x80000000) {
        sub_141418030(this, (void *)this + 128, a3);
        v3 = (void *)this + 128;
    } else {
        if (v2 == 0) {
            if (this->f0x80_64 == 0) {
                return (a2->f0x10_32 & 0x7fffffff) != 0;
            }
            v4 = (void *)this->f0x40_64;
            if (v4 == NULL) {
                *(uint128_u *)a2 = *(uint128_u *)&this->f0x80_64;
                a2->f0x10_64 = this->f0x90_64;
                sub_141466310(a2, this->f0x50_16);
                return (a2->f0x10_32 & 0x7fffffff) != 0;
            }
            VCALL(v4, 5)(v4) /* likely */;
            sub_141466310(a2, this->f0x50_16);
            return (a2->f0x10_32 & 0x7fffffff) != 0;
        }
        sub_141466310((void *)this + 128, this->f0x50_16);
        v3 = (void *)this + 128;
    }
    *(uint128_u *)a2 = *(uint128_u *)v3;
    a2->f0x10_64 = v3->f0x10_64;
    if (v2 != 0) {
        sub_14147e030((void *)this + 64, this, v2);
        this->f0x54_32 = this->f0x54_32 & 0xff81ffff;
    }
    if (v3->f0x0_64 == 0) {
        return (a2->f0x10_32 & 0x7fffffff) != 0;
    }
    sub_14141cdb0(this, a2) /* likely */;
    return (a2->f0x10_32 & 0x7fffffff) != 0;
}
