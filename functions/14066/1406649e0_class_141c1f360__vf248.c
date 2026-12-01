/* class_141c1f360::vf248 @ 0x1406649e0
 * name: class_141c1f360::vf248 (vtable); C name class_141c1f360__vf248
 * 310 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140664a43 sub_1405aa480
 *   0x140664a53 (indirect)
 *   0x140664a7e sub_1407899d0
 *   0x140664a95 (indirect)
 *   0x140664abd sub_1405aa480
 *   0x140664acd (indirect)
 *   0x140664ad9 (indirect)
 *   0x140664afa (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1f360 (slot 248, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 248 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 248 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 248 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 248 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 248 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 248 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 248 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 248 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf248(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a0_32, f0x2b8_64, f0x2cc_32 */

struct s_1406649e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406649e0_32) == 202, "");

struct s_1407899d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406649e0 class_141c1f360__vf248 (310 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf248(struct class_141c1f360 *this)
{
    struct s_1406649e0_32 *v1, *v5;
    uint64_t v2, v6;
    bool v3;
    struct s_1407899d0_0 *v4;
    uint8_t local_18[16];

    v1 = (struct s_1406649e0_32 *)this->f0x280_64;
    if (v1 == NULL) {
        this->vt->vf231(this) /* likely */; return;
    }
    if (0.0f > this->f0x2cc_f32 && v1->f0xc9_8 != 2) {
        this->vt->vf231(this) /* likely */; return;
    }
    if ((this->f0x2a0_32 & 0x200) != 0) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 1752);
        sub_1405aa480((void *)this + 880, local_18);
        v3 = (uint32_t)((fn_t)v2)(v1, local_18, 0) /* likely */ == 0;
        this->f0x2a0_32 = (v3 ? (uint32_t)512 : 0) | (this->f0x2a0_32 & 0xfffffdff);
        if (!v3) {
            v4 = (struct s_1407899d0_0 *)this->f0x2b8_64;
            if (v4 != NULL) {
                if ((uint32_t)sub_1407899d0(v4) != 0) {
                    return;
                }
            }
        }
    }
    if ((this->f0x2a0_32 & 0x200) != 0) {
        return;
    }
    this->vt->vf229_DumpTempAllocsToFile(this) /* likely */;
    v5 = (struct s_1406649e0_32 *)this->f0x280_64;
    if (v5 != NULL) {
        v6 = *(uint64_u *)(v5->f0x0_64 + 1752);
        sub_1405aa480((void *)this + 728, local_18);
        if ((uint32_t)((fn_t)v6)(v5, local_18, 0) /* likely */ == 0) {
            this->vt->vf230_DumpTempAllocsToFile(this) /* likely */;
            return;
        }
    }
    this->vt->vf231(this) /* likely */;
    return;
}
