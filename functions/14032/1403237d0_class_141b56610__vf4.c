/* class_141b56610::vf4 @ 0x1403237d0
 * name: class_141b56610::vf4 (vtable); C name class_141b56610__vf4
 * 209 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140323838 (indirect)
 *   0x14032384d (indirect)
 *   0x14032387f (indirect)
 *   0x140323891 sub_140318360
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424f2868 g_1424f2868 read 8
 *   0x1424f2874 g_1424f2874 read 4
 * class: class_141b56610 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141b56610 vtable_141b56610 [code]
 * interface:
 *   signature: i64@rax class_141b56610__vf4(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b56610; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x48_64, f0x50_64, f0x58_64 */

// 0x1403237d0 class_141b56610__vf4 (209 bytes)
// likely: the result (heuristic)
uint64_t class_141b56610__vf4(struct class_141b56610 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;

    this->f0x40_32 = this->f0x40_32 + 1;
    v1 = *(uint64_u *)&g_1424f2868;
    if (*(uint32_u *)&g_1424f2874 == 0) {
        if (v1 != 0) goto L_b5;
    } else {
        v1 = 0;
    }
    v2 = *(uint64_u *)&g_1424f2860;
    if (v2 != 0) {
        v1 = a2 != 0 ? v2 : v1;
    }
L_b5:
    v3 = (void *)this->f0x48_64;
    this->f0x50_64 = v1;
    if (v1 == 0) {
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_1424f2850;
            v1 = VCALL(v4, 2)(v4, v3) /* likely */;
            this->f0x48_64 = 0;
        }
        if (a3 != 0) {
            v1 = sub_140318360(this);
        }
        return v1;
    }
    if (v3 == NULL) {
        if (a4 == 0) {
            v5 = (void *)this->f0x50_64;
            this->f0x58_64 = 0;
            return VCALL(v5, 3)(v5, this) /* likely */;
        }
        v6 = *(ptr_u *)&g_1424f2850;
        v3 = (void *)VCALL(v6, 1)(v6, 1, 0) /* likely */;
        this->f0x48_64 = (uint64_t)v3;
        if (v3 == NULL) {
            v5 = (void *)this->f0x50_64;
            this->f0x58_64 = 0;
            return VCALL(v5, 3)(v5, this) /* likely */;
        }
    }
    VCALL(v3, 3)(v3) /* likely */;
    v5 = (void *)this->f0x50_64;
    this->f0x58_64 = 0;
    return VCALL(v5, 3)(v5, this) /* likely */;
}
