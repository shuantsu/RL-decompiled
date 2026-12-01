/* class_141c18950::vf169 @ 0x140814960
 * name: class_141c18950::vf169 (vtable); C name class_141c18950__vf169
 * 125 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408149a0 (indirect)
 *   0x1408149b6 sub_140814530
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c18950 (slot 169, overrides sub_140814530) [likely]
 * vtable slots:
 *   slot 169 of 0x141c18950 vtable_141c18950 [code]
 * interface:
 *   signature: i32@rax class_141c18950__vf169(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140814530_2; /* likely: accessed elsewhere (types.h) */

struct s_140814530_1; /* likely: accessed elsewhere (types.h) */

struct class_141c18950; /* likely: a class, its layout is in types.h; fields used here: f0x388_64 */

struct s_140814960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814960_32) == 256, "");

// 0x140814960 class_141c18950__vf169 (125 bytes)
// likely: the result (heuristic)
int32_t class_141c18950__vf169(struct class_141c18950 *this, struct s_140814530_1 *a2, struct s_140814530_2 *a3)
{
    uint64_t r9; // = r9 at entry
    struct s_140814960_32 *v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140814960_32 *)this->f0x388_64;
    if (v1 != NULL) {
        if ((v1->f0xfc_32 & 0x4000000) != 0) {
            if ((uint32_t)VCALL(v1, 170)(v1) /* likely */ == 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_140814530(this, a2, a3, r9) /* likely */ != 0) {
        return 1;
    }
    return 0;
}
