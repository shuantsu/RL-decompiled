/* class_141d35478::vf89 @ 0x140abb410
 * name: class_141d35478::vf89 (vtable); C name class_141d35478__vf89
 * 137 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abb45c sub_14060dcb0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d35478 (slot 89, overrides sub_140b124e0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 89 of 0x141d35478 vtable_141d35478 [code]
 *   slot 89 of 0x141e6ef18 vtable_141e6ef18 [code]
 * interface:
 *   signature: void class_141d35478__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140abb410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abb410_1) == 740, "");

struct class_141d35478; /* likely: a class, its layout is in types.h; fields used here: f0x94_64 */

// 0x140abb410 class_141d35478__vf89 (137 bytes)
// likely: that there is no result (heuristic)
void class_141d35478__vf89(struct class_141d35478 *this, struct s_140abb410_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5;
    void *v3;
    int64_t v4;

    v1 = a2->f0x2e0_32;
    if (v1 >= 1) {
        v2 = this->f0x94_64;
        v3 = (void *)a2->f0x2d8_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == v2) {
                return;
            }
            v4 = v4 + 1;
            v3 = v3 + 72;
        } while (v4 < v1);
    }
    v5 = (int64_t)(int32_t)sub_14060dcb0((void *)a2 + 728, 1) * 72;
    *(uint64_u *)(v5 + a2->f0x2d8_64) = this->f0x94_64;
    *(uint8_t *)(a2->f0x2d8_64 + v5 + 8) = 6;
    *(uint64_u *)(a2->f0x2d8_64 + v5 + 48) = 0;
    return;
}
