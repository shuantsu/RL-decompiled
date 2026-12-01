/* sub_140a70750 @ 0x140a70750
 * 254 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7078f sub_1402d7bd0
 *   0x140a707b1 sub_140324c10
 *   0x140a707e1 (indirect)
 *   0x140a70811 (indirect)
 *   0x140a70836 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2a258 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a70750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a258; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x5c_32, f0x12e8_8, f0x12e8_32 */

// 0x140a70750 sub_140a70750 (254 bytes)
// likely: that there is no result (heuristic)
void sub_140a70750(struct class_141d2a258 *this, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    uint32_t v6, v7;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x58_32;
    v2 = this->f0x5c_32;
    v3 = v1 + 1;
    this->f0x58_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        this->f0x5c_32 = v4;
        v5 = this->f0x50_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            this->f0x50_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x50_64 + ((int64_t)v1 << 3)) = a2;
    if ((this->f0x12e8_8 & 2) != 0) {
        v6 = 2;
    } else if ((uint32_t)VCALL(a2, 5)(a2, (void *)this + 5052) /* likely */ != 0) {
        v6 = 2;
    } else {
        v6 = 0;
    }
    this->f0x12e8_32 = this->f0x12e8_32 & 0xfffffffd;
    this->f0x12e8_32 = this->f0x12e8_32 | v6;
    if ((this->f0x12e8_8 & 4) != 0) {
        v7 = 4;
    } else if ((uint32_t)VCALL(a2, 6)(a2, this) /* likely */ == 0) {
        v7 = 0;
    } else {
        v7 = 4;
    }
    this->f0x12e8_32 = this->f0x12e8_32 & 0xfffffffb;
    this->f0x12e8_32 = this->f0x12e8_32 | v7;
    VCALL(a2, 4)(a2, this, (void *)this + 456) /* likely */;
    return;
}
