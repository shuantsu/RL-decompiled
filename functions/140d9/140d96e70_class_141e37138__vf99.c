/* class_141e37138::vf99 @ 0x140d96e70
 * name: class_141e37138::vf99 (vtable); C name class_141e37138__vf99
 * 303 bytes, 21 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d96eb7 (indirect)
 *   0x140d96f05 sub_140408cf0
 *   0x140d96f17 sub_140408bf0
 *   0x140d96f85 sub_14040e610
 * tail calls:
 *   sub_14040e700
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e37138 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141e37138 vtable_141e37138 [code]
 * interface:
 *   signature: void class_141e37138__vf99(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37138; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x178_32, f0x180_64, f0x188_32 */

struct s_140d96e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
    uint8_t _pad_0x451[775];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96e70_32) == 1888, "");

struct s_140408bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d96e70 class_141e37138__vf99 (303 bytes)
// likely: that there is no result (heuristic)
void class_141e37138__vf99(struct class_141e37138 *this)
{
    struct s_140d96e70_32 *v1;
    void *v2;
    uint32_t v3, v5;
    struct s_140408bf0_0 *v4, *v6;

    if (this->f0x180_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x758_64;
        if (v2 != NULL) {
            VCALL(v2, 86)(v2, v1) /* likely */;
            v1 = *(ptr_u *)&g_1424fb810;
        }
    }
    if ((*(uint8_t *)(this->f0xf0_64 + 16) & 1) != 0) {
        if ((v1->f0x450_8 & 0x20) == 0) {
            this->f0x188_32 = 1;
        } else {
            v3 = this->f0x178_32;
            v4 = (struct s_140408bf0_0 *)this->f0x180_64;
            if (((uint8_t)v3 & 1) == 0) {
                sub_140408bf0(v4);
            } else {
                this->f0x178_32 = v3 | 2;
                if ((uint32_t)sub_140408cf0(v4, sub_140d98030, this) /* likely */ != 0) goto L_b11;
                this->f0x178_32 = this->f0x178_32 & 0xfffffffd;
            }
            this->f0x188_32 = 1;
        L_b11:;
        }
        v1 = *(ptr_u *)&g_1424fb810;
    }
    if ((*(uint8_t *)(this->f0xf0_64 + 80) & 1) == 0) {
        return;
    }
    if ((v1->f0x450_8 & 0x20) != 0) {
        v5 = this->f0x178_32;
        v6 = (struct s_140408bf0_0 *)this->f0x180_64;
        if (((uint8_t)v5 & 1) != 0) {
            this->f0x178_32 = v5 | 2;
            sub_14040e700(v6, sub_140d98030, this); return;
        }
        sub_14040e610(v6);
    }
    this->f0x188_32 = 1;
    return;
}
