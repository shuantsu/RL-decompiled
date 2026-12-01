/* class_142073190::vf1 @ 0x141772c30
 * name: class_142073190::vf1 (vtable); C name class_142073190__vf1
 * 87 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141772c52 sub_141747170
 *   0x141772c6a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073190 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142073190 vtable_142073190 [code]
 * interface:
 *   signature: i8@rax class_142073190__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073190; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141772c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141772c30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772c30_32) == 32, "");

struct s_141772c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772c30_33) == 56, "");

// 0x141772c30 class_142073190__vf1 (87 bytes)
// likely: the result (heuristic)
int8_t class_142073190__vf1(struct class_142073190 *this)
{
    void *v1;
    uint64_t v2;

    if (*(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 24) + 52) < 256) {
        v1 = (void *)sub_141747170();
        v2 = VCALL(v1, 0)(v1, *(uint32_u *)(this->f0x10_64 + 12), 55) /* likely */;
        *(uint64_u *)(this->f0x10_64 + 16) = v2;
        return *(uint64_u *)(this->f0x10_64 + 16) != 0;
    }
    return 0;
}
