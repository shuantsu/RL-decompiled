/* class_142093a48::vf119 @ 0x141871ad0
 * name: class_142093a48::vf119 (vtable); C name class_142093a48__vf119
 * 57 bytes, 7 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141871aed sub_1418604e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093a48 (slot 119, introduced)
 * vtable slots:
 *   slot 119 of 0x142093a48 vtable_142093a48 [code]
 * interface:
 *   signature: void class_142093a48__vf119(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf20 at 0x14187031d, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf114 at 0x141871336, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf118 at 0x141872583, through class_142093a48::vf119
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141871ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_141871ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871ad0_32) == 32, "");

// 0x141871ad0 class_142093a48__vf119 (57 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf119(struct class_142093a48 *this)
{
    struct s_141871ad0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141871ad0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            sub_1418604e0(v2);
            v1->f0x14_32 = 0;
        }
        v1 = (struct s_141871ad0_32 *)v1->f0x18_64;
    } while (v1 != NULL);
    return;
}
