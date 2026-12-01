/* class_141d58d68::vf78 @ 0x140b65b10
 * name: class_141d58d68::vf78 (vtable); C name class_141d58d68__vf78
 * 114 bytes, 12 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65b64 sub_14038f780
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d58d68 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d58d68 vtable_141d58d68 [code]
 * interface:
 *   signature: void class_141d58d68__vf78(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d58d68; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32 */

struct s_140b65b10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65b10_32) == 24, "");

// 0x140b65b10 class_141d58d68__vf78 (114 bytes)
// likely: that there is no result (heuristic)
void class_141d58d68__vf78(struct class_141d58d68 *this, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    struct s_140b65b10_32 *v2;
    int64_t v3;
    uint8_t v4;

    v1 = this->f0x88_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_140b65b10_32 *)this->f0x80_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
        v2 = (void *)v2 + 32;
    }
    if ((uint64_t)v2 == 0xfffffffffffffff8) {
        return;
    }
    v4 = v2->f0x8_8;
    if (v4 == 4 || v4 == 6) {
        sub_14038f780();
    }
    v2->f0x10_64 = 0;
    v2->f0x8_8 = 1;
    v2->f0xc_32 = a3;
    return;
}
