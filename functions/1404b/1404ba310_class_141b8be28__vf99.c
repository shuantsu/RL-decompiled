/* class_141b8be28::vf99 @ 0x1404ba310
 * name: class_141b8be28::vf99 (vtable); C name class_141b8be28__vf99
 * 269 bytes, 19 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ba33d sub_1405b7220
 *   0x1404ba349 sub_1405bb0f0
 *   0x1404ba3ba (indirect)
 *   0x1404ba3d3 (indirect)
 *   0x1404ba3ed (indirect)
 *   0x1404ba40c (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7e28 g_1424f7e28 read|write 8
 * class: class_141b8be28 (slot 99, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 99 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 99 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 99 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 99 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 99 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 99 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 99 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 99 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 99 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 99 of 0x141e71878 vtable_141e71878 [code]
 *   slot 99 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: void class_141b8be28__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf18 at 0x1404b7ccd, through class_141b8be28::vf99
 * virtual caller (likely): class_141b8be28::vf8 at 0x1404b8643, through class_141b8be28::vf99
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x50_64, f0x174_8, f0x268_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404ba310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404ba310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba310_32) == 136, "");

// 0x1404ba310 class_141b8be28__vf99 (269 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf99(struct class_141b8be28 *this)
{
    struct class_141b8be28 *v1, *v4;
    void *v2;
    struct s_1404ba310_32 *v3;
    uint64_t v5;

    v1 = (struct class_141b8be28 *)this->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f7e28;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
        sub_1405bb0f0();
        v2 = *(ptr_u *)&g_1424f7e28;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_1404ba310_32 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_1404ba310_32 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    if (v1->f0x268_64 != (uint64_t)this) {
        return;
    }
    if ((this->f0x10_32 >> 25) & 1) {
        return;
    }
    v4 = this;
    do {
        if (((uint64_t)v4->f0x10_32 & 0x600) != 0) {
            return;
        }
        v4 = (struct class_141b8be28 *)v4->f0x40_64;
    } while (v4 != NULL);
    v5 = this->vt->vf100(this) /* likely */;
    if ((uint32_t)v5 != 1) {
        if ((uint32_t)this->vt->vf101(this) /* likely */ != 1) {
            this->f0x174_8 = (uint32_t)this->vt->vf102(this) /* likely */ == 1 ? (uint32_t)3 : 0;
        } else {
            this->f0x174_8 = 2;
        }
    } else {
        this->f0x174_8 = v5;
    }
    VCALL(v1, 211)(v1) /* likely */;
    return;
}
