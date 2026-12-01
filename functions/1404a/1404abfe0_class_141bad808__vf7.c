/* class_141bad808::vf7 @ 0x1404abfe0
 * name: class_141bad808::vf7 (vtable); C name class_141bad808__vf7
 * 168 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ac00f sub_1404be490
 *   0x1404ac046 sub_1404a9e40
 *   0x1404ac068 sub_1404ac090
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bad808 (slot 7, overrides class_141ce8f60::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141bad808 vtable_141bad808 [code]
 * interface:
 *   signature: void class_141bad808__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad808; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x50_64, f0xa8_64, f0xb0_32 */

struct s_1404a9e40_1; /* likely: accessed elsewhere (types.h) */

struct s_1404abfe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404abfe0_33 * */
    uint8_t _pad_0x58[712];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404abfe0_32) == 804, "");

struct s_1404abfe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404abfe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404abfe0_33) == 136, "");

// 0x1404abfe0 class_141bad808__vf7 (168 bytes)
// likely: that there is no result (heuristic)
void class_141bad808__vf7(struct class_141bad808 *this, uint64_t a2, struct s_1404a9e40_1 *a3, uint64_t a4)
{
    struct s_1404abfe0_32 *v1;
    uint64_t v2;
    struct s_1404abfe0_33 *v3;

    v1 = (struct s_1404abfe0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = sub_1404be490();
        if (v2 != 0) {
            v3 = (struct s_1404abfe0_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_1404abfe0_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v1->f0x320_32 = v1->f0x320_32 - 1;
    this->f0x50_64 = a2;
    sub_1404a9e40((void *)this + 88, a3);
    this->f0xa8_64 = a4;
    this->f0xb0_32 = 1;
    if (v1->f0x320_32 == 0) {
        sub_1404ac090(v1);
    }
    return;
}
