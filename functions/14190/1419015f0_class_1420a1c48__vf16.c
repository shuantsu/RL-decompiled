/* class_1420a1c48::vf16 @ 0x1419015f0
 * name: class_1420a1c48::vf16 (vtable); C name class_1420a1c48__vf16
 * 189 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190160e (indirect)
 *   0x14190161c (indirect)
 *   0x14190164f (indirect)
 *   0x141901679 (indirect)
 *   0x1419016a4 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a1c48 (slot 16, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 16 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 16 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 16 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: void class_1420a1c48__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x78_64, f0x110_8 */

struct s_1419015f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419015f0_32) == 128, "");

// 0x1419015f0 class_1420a1c48__vf16 (189 bytes)
// likely: that there is no result (heuristic)
void class_1420a1c48__vf16(struct class_1420a1c48 *this, uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;
    uint8_t local_38[48];

    this->vt->vf7(this, local_38) /* likely */;
    v1 = *(ptr_u *)(this->f0x8_64 + 120);
    v2 = (void *)VCALL(v1, 8)(v1) /* likely */;
    if (v2 != NULL) {
        v3 = this->f0x78_64;
        if (v3 != 0) {
            v4 = this->f0x8_64;
            VCALL(v2, 6)(v2, v4 == 0 ? 0 : v4 + 128, v3) /* likely */;
        }
        if (a2 != 0) {
            v5 = this->f0x8_64;
            this->f0x78_64 = VCALL(v2, 4)(v2, v5 == 0 ? 0 : v5 + 128, a2) /* likely */;
        } else {
            this->f0x78_64 = 0;
        }
    }
    if (this->f0x110_8 != 0) {
        this->vt->vf4(this, local_38) /* likely */;
    }
    return;
}
