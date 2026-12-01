/* class_141d4ac28::vf90 @ 0x140b231f0
 * name: class_141d4ac28::vf90 (vtable); C name class_141d4ac28__vf90
 * 101 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b23205 sub_1406ca6c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d4ac28 (slot 90, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 90 of 0x141d4ac28 vtable_141d4ac28 [code]
 * interface:
 *   signature: i32@rax class_141d4ac28__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b231f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b231f0_32 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b231f0_1) == 121, "");

struct class_141d4ac28; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_8 */

struct s_140b231f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b231f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b231f0_32) == 136, "");

// 0x140b231f0 class_141d4ac28__vf90 (101 bytes)
// likely: the result (heuristic)
int32_t class_141d4ac28__vf90(struct class_141d4ac28 *this, struct s_140b231f0_1 *a2)
{
    uint64_t v1;
    struct s_140b231f0_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_1406ca6c0();
    if (v1 != 0) {
        v2 = (struct s_140b231f0_32 *)a2->f0x50_64;
        if (v2 == NULL) {
            return 0;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_140b231f0_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return 0;
            }
        }
    }
    this->f0x70_64 = a2->f0x70_64;
    this->f0x78_8 = a2->f0x78_8;
    return 1;
}
