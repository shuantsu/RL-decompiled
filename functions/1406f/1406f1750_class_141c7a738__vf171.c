/* class_141c7a738::vf171 @ 0x1406f1750
 * name: class_141c7a738::vf171 (vtable); C name class_141c7a738__vf171
 * 264 bytes, 21 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f1778 sub_1406018a0
 *   0x1406f17ca class_141b852b0::vf171
 *   0x1406f17e0 sub_1406f0250
 *   0x1406f182b sub_140324c10
 *   0x1406f183d (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a738 (slot 171, overrides class_141b852b0::vf171; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 171 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 171 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 171 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: i32@rax class_141c7a738__vf171(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f1750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f1750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1750_1) == 88, "");

struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x310_64, f0x318_32, f0x31c_32 */

struct s_1406f1750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f1750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1750_32) == 136, "");

// 0x1406f1750 class_141c7a738__vf171 (264 bytes)
// likely: the result (heuristic)
int32_t class_141c7a738__vf171(struct class_141c7a738 *this, struct s_1406f1750_1 *a2, uint32_t a3)
{
    bool v1;
    struct s_1406f1750_1 *v2;
    uint64_t v3, v6;
    struct s_1406f1750_32 *v4;
    uint32_t v5;

    if ((uint64_t)a2 == this->f0x288_64 && a3 == 0) {
        return 0;
    }
    v1 = a2 == NULL;
    if (v1) {
        v2 = NULL;
    } else {
        v3 = sub_1406018a0();
        if (v3 == 0) {
            v2 = a2;
        } else {
            v4 = (struct s_1406f1750_32 *)a2->f0x50_64;
            while (v4 != NULL) {
                if ((uint64_t)v4 == v3) {
                    v2 = a2;
                    goto L_b10;
                }
                v4 = (struct s_1406f1750_32 *)v4->f0x80_64;
            }
            v2 = NULL;
        }
    L_b10:
        if (v2 == NULL) {
            return 0;
        }
    }
    if ((uint32_t)class_141b852b0__vf171((struct class_141b852b0 *)this, a2, 0) == 0) {
        return 0;
    }
    if (!v1 && v2 != NULL) {
        sub_1406f0250(this);
        return 1;
    }
    v5 = this->f0x31c_32;
    this->f0x318_32 = 0;
    if (v5 != 0) {
        this->f0x31c_32 = 0;
        v6 = this->f0x310_64;
        if (v6 != 0) {
            this->f0x310_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->vt->vf186(this) /* likely */;
    return 1;
}
