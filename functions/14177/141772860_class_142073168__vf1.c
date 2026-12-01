/* class_142073168::vf1 @ 0x141772860
 * name: class_142073168::vf1 (vtable); C name class_142073168__vf1
 * 133 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141772882 sub_141747170
 *   0x14177289a (indirect)
 *   0x1417728b0 sub_141747170
 *   0x1417728c8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073168 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142073168 vtable_142073168 [code]
 * interface:
 *   signature: i8@rax class_142073168__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073168; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141772860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141772860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772860_32) == 56, "");

struct s_141772860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772860_33) == 24, "");

// 0x141772860 class_142073168__vf1 (133 bytes)
// likely: the result (heuristic)
int8_t class_142073168__vf1(struct class_142073168 *this)
{
    void *v1, *v3;
    uint64_t v2, v4;

    if (*(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 48) + 20) < 256) {
        v1 = (void *)sub_141747170();
        v2 = VCALL(v1, 0)(v1, *(uint32_u *)(this->f0x10_64 + 12), 55) /* likely */;
        *(uint64_u *)(this->f0x10_64 + 32) = v2;
        if (*(uint64_u *)(this->f0x10_64 + 32) != 0) {
            v3 = (void *)sub_141747170();
            v4 = VCALL(v3, 0)(v3, *(uint32_u *)(this->f0x10_64 + 12), 55) /* likely */;
            *(uint64_u *)(this->f0x10_64 + 40) = v4;
            return *(uint64_u *)(this->f0x10_64 + 40) != 0;
        }
    }
    return 0;
}
