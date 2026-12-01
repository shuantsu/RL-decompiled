/* class_141f1cec8::vf0 @ 0x1410331d0
 * name: class_141f1cec8::vf0 (vtable); C name class_141f1cec8__vf0
 * 271 bytes, 21 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033224 sub_140ff07c0
 *   0x1410332a6 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f1cec8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f1cec8 vtable_141f1cec8 [code]
 * interface:
 *   signature: void class_141f1cec8__vf0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i8 a3@r9)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cec8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x38_32, f0x40_32 */

struct s_1410331d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410331d0_32) == 16, "");

struct class_141f1ced8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

// 0x1410331d0 class_141f1cec8__vf0 (271 bytes)
// likely: that there is no result (heuristic)
void class_141f1cec8__vf0(struct class_141f1cec8 *this, uint32_t a2, float a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v7;
    uint8_t v3;
    void *v4;
    struct s_1410331d0_32 *v6;
    struct class_141f1ced8 *v8, *v9;

    if ((uint8_t)(a2 >> 16) != 3) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    v2 = this->f0x38_32;
    if (v2 < 4) {
        if (v2 == 0) {
            v3 = 0;
            goto L_b14;
        }
        v4 = (void *)this->f0x30_64;
        v5 = 0;
        for (;;) {
            v6 = v4 + ((uint64_t)v5 << 4);
            if (*(uint16_u *)v6 == (uint16_t)a2) break;
            v7 = v5 + 1;
            if (v7 >= v2) {
                v3 = 0;
                goto L_b14;
            }
            v5 = v7;
        }
    } else {
        v6 = (struct s_1410331d0_32 *)sub_140ff07c0((void *)this + 48, (uint16_t)a2);
    }
    if (v6 == NULL) {
        v3 = 0;
    } else {
        v1 = v6->f0x4_32;
        v3 = 0;
        v6->f0x4_32 = as_u32(a3);
        if (a4 != 0) {
            if (v6->f0x8_64 != 0) {
                v6->f0x8_64 = 0;
                v3 = 1;
            }
        }
    }
L_b14:
    v8 = (struct class_141f1ced8 *)this->f0x18_64;
    if (v8->f0x8_8 != 0) {
        v8->vt->vf11__purecall(v8, (uint16_t)a2, (uint8_t)(a2 >> 16), this->f0x40_32, v1, a3, v3) /* likely */;
    }
    if (v3 == 0) {
        return;
    }
    v9 = (struct class_141f1ced8 *)this->f0x18_64;
    v9->vt->vf2__purecall(v9) /* likely */; return;
}
