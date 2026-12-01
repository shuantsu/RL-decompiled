/* class_141c19850::vf224 @ 0x1407cc3b0
 * name: class_141c19850::vf224 (vtable); C name class_141c19850__vf224
 * 178 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cc3ea sub_1407a9920
 *   0x1407cc40a sub_140324c10
 *   0x1407cc41e sub_1407cc4f0
 *   0x1407cc44b sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dbfd0 g_1422dbfd0 read 4
 * class: class_141c19850 (slot 224, overrides class_141c13d48::vf224) [likely]
 * vtable slots:
 *   slot 224 of 0x141c19850 vtable_141c19850 [code]
 * interface:
 *   signature: void class_141c19850__vf224(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c19850; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_32, f0x2bc_32, f0x398_64 */

struct s_1407cc3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[4];
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc3b0_32) == 736, "");

// 0x1407cc3b0 class_141c19850__vf224 (178 bytes)
// likely: that there is no result (heuristic)
void class_141c19850__vf224(struct class_141c19850 *this)
{
    struct s_1407cc3b0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1407cc3b0_32 *)this->f0x398_64;
    if (v1 != NULL) {
        if (v1->f0x2c8_32 == 0) {
            sub_1407a9920(v1, (void *)v1 + 720, *(uint32_u *)&g_1422dbfd0);
            v1->f0x2d8_32 = 0;
            if (v1->f0x2dc_32 != 0) {
                v1->f0x2dc_32 = 0;
                v2 = v1->f0x2d0_64;
                if (v2 != 0) {
                    v1->f0x2d0_64 = sub_140324c10(v2, 0, 8) /* likely */;
                }
            }
        }
        sub_1407cc4f0(this->f0x398_64);
    }
    this->f0x2b8_32 = 0;
    if (this->f0x2bc_32 != 0) {
        this->f0x2bc_32 = 0;
        v3 = this->f0x2b0_64;
        if (v3 != 0) {
            this->f0x2b0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    return;
}
