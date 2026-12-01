/* class_141c7a738::vf80 @ 0x1406d8030
 * name: class_141c7a738::vf80 (vtable); C name class_141c7a738__vf80
 * 260 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d804d sub_1406018a0
 *   0x1406d8084 sub_1406f0250
 *   0x1406d808c class_141c7a738::vf186
 *   0x1406d80d9 sub_14054ace0
 *   0x1406d80e7 sub_14083cee0
 *   0x1406d80fe sub_14054aae0
 *   0x1406d8109 (indirect)
 *   0x1406d8112 sub_1406f70b0
 * tail calls:
 *   class_141b852b0::vf80
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a738 (slot 80, overrides class_141b852b0::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c7a738 vtable_141c7a738 [code]
 * interface:
 *   signature: void class_141c7a738__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x300_64, f0x310_64, f0x318_32, f0x320_32 */

struct s_1406d8030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406d8030_33 * */
    uint8_t _pad_0x58[640];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8030_32) == 732, "");

struct s_1406d8030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d8030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8030_33) == 136, "");

// 0x1406d8030 class_141c7a738__vf80 (260 bytes)
// likely: that there is no result (heuristic)
void class_141c7a738__vf80(struct class_141c7a738 *this)
{
    struct s_1406d8030_32 *v1;
    uint64_t v2;
    struct s_1406d8030_33 *v3;
    uint32_t v4;
    int32_t v5, v7, v8;
    void *v6, *v9;

    v1 = (struct s_1406d8030_32 *)this->f0x288_64;
    if (v1 == NULL) {
        class_141b852b0__vf80((struct class_141b852b0 *)this); return;
    }
    v2 = sub_1406018a0();
    if (v2 != 0) {
        v3 = (struct s_1406d8030_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_1406d8030_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
    if (this->f0x318_32 != v1->f0x2d8_32) {
        sub_1406f0250(this);
        class_141c7a738__vf186(this);
    }
    v4 = this->f0x320_32;
    if (((uint8_t)v4 & 0x10) != 0) {
        v5 = this->f0x318_32;
        if (v5 >= 1) {
            v6 = (void *)this->f0x310_64;
            v7 = 0;
            do {
                if (*(uint8_t *)v6 == 0) {
                    this->f0x320_32 = v4 | 8;
                    goto L_b15;
                }
                v8 = v7 + 1;
                v6 = v6 + 1;
                v7 = v8;
            } while (v7 < v5);
        }
        v9 = (void *)this->f0x300_64;
        this->f0x320_32 = v4 & 0xfffffff7;
        if (v9 != NULL) {
            sub_14054ace0(v9 + 8);
            sub_14083cee0(this->f0x300_64, 0);
            this->f0x300_64 = 0;
            sub_14054aae0((void *)this + 776);
        }
    }
L_b15:
    this->vt->vf185(this) /* likely */;
    sub_1406f70b0(this);
    class_141b852b0__vf80((struct class_141b852b0 *)this); return;
}
