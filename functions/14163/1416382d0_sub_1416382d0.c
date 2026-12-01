/* sub_1416382d0 @ 0x1416382d0
 * 104 bytes, 11 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141638300 sub_141543270
 * tail calls:
 *   sub_141596c00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 17, class_142052988 slot 17
 * vtable slots:
 *   slot 17 of 0x142051230 vtable_142051230 [code]
 *   slot 17 of 0x142052988 vtable_142052988 [code]
 * interface:
 *   signature: void sub_1416382d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052988; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1416382d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416382d0_32) == 36, "");

// 0x1416382d0 sub_1416382d0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1416382d0(struct class_142052988 *this)
{
    struct s_1416382d0_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_1416382d0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0x8_64 = (uint64_t)v1 - 1;
        }
        this->f0x8_64 = 0;
    }
    v3 = (struct s_1416382d0_32 *)this->f0x8_64;
    this->f0x10_64 = 0;
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v3 & 1) != 0) {
        v3 = (void *)v3 - 1;
    }
    sub_141596c00(v3, 0); return;
}
