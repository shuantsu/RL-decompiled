/* class_141c7ee60::vf91 @ 0x1407044a0
 * name: class_141c7ee60::vf91 (vtable); C name class_141c7ee60__vf91
 * 244 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407044e6 sub_1406c5120
 *   0x140704517 sub_1406f9c90
 *   0x140704542 (indirect)
 *   0x14070458c (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ee60 (slot 91, introduced; also inherited by 44 classes)
 * vtable slots:
 *   slot 91 of 0x141c7ee60 vtable_141c7ee60 [code]
 *   slot 91 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 91 of 0x141c83e20 vtable_141c83e20 [code]
 *   slot 91 of 0x141c84178 vtable_141c84178 [code]
 *   slot 91 of 0x141c844d0 vtable_141c844d0 [code]
 *   slot 91 of 0x141c84828 vtable_141c84828 [code]
 *   slot 91 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 91 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 91 of 0x141c85320 vtable_141c85320 [code]
 *   slot 91 of 0x141c85678 vtable_141c85678 [code]
 *   slot 91 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 91 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 91 of 0x141c86080 vtable_141c86080 [code]
 *   slot 91 of 0x141c864b0 vtable_141c864b0 [code]
 *   slot 91 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 91 of 0x141c86c08 vtable_141c86c08 [code]
 * interface:
 *   signature: void class_141c7ee60__vf91(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ee60; /* likely: a class, its layout is in types.h; fields used here: f0xa8_8, f0xc0_32 */

struct s_1407044a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1407044a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407044a0_2) == 72, "");

struct s_1407044a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406f9c90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1407044a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407044a0_32) == 88, "");

struct s_1407044a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407044a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407044a0_33) == 136, "");

struct s_1406f9c90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407044a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407044a0_34) == 552, "");

// 0x1407044a0 class_141c7ee60__vf91 (244 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141c7ee60__vf91(struct class_141c7ee60 *this, uint64_t a2, struct s_1407044a0_2 *a3, uint32_t a4)
{
    struct s_1407044a0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1407044a0_33 *v4;
    struct s_1407044a0_34 *v5;
    uint8_t v6;

    v1 = (struct s_1407044a0_32 *)a3->f0x40_64;
    v2 = ~(this->f0xc0_32 >> 2) & 1;
    if (v1 != NULL) {
        v3 = sub_1406c5120();
        if (v3 != 0) {
            v4 = (struct s_1407044a0_33 *)v1->f0x50_64;
            if (v4 == NULL) {
                a2 = __clobbered_rdx;
                goto L_b14;
            }
            while ((uint64_t)v4 != v3) {
                v4 = (struct s_1407044a0_33 *)v4->f0x80_64;
                if (v4 == NULL) {
                    a2 = __clobbered_rdx;
                    goto L_b14;
                }
            }
        }
        v5 = (struct s_1407044a0_34 *)sub_1406f9c90(v1->f0x40_64);
        if (v5 == NULL) {
            a2 = __clobbered_rdx;
        } else {
            v6 = this->f0xa8_8;
            if (v6 != 1) {
                if (v6 == 2 && (v5->f0x224_32 & 0x8000) != 0) {
                    VCALL(a3, 79)(a3, this) /* likely */;
                    return;
                }
                a2 = __clobbered_rdx;
            } else {
                if ((v5->f0x224_32 & 0x8000) == 0) {
                    VCALL(a3, 79)(a3, this) /* likely */;
                    return;
                }
                a2 = __clobbered_rdx;
            }
        }
    }
L_b14:
    if (v2 == 0) {
        VCALL(a3, 79)(a3, this) /* likely */;
        return;
    }
    this->vt->vf93_DumpTempAllocsToFile(this, a2, a3, a4) /* likely */;
    return;
}
