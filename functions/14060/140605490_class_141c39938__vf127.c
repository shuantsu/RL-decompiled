/* class_141c39938::vf127 @ 0x140605490
 * name: class_141c39938::vf127 (vtable); C name class_141c39938__vf127
 * 261 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140605573 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c39938 (slot 127, overrides sub_140605430) [likely]
 * vtable slots:
 *   slot 127 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: void class_141c39938__vf127(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c39938::vf92 at 0x1406044b8, through class_141c39938::vf127
 */
struct class_141c39938; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x94_32, f0xa8_32, f0x130_64 */

struct s_140605490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605490_32) == 164, "");

struct s_140605490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605490_33) == 728, "");

struct s_140605490_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[16];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605490_34) == 172, "");

// 0x140605490 class_141c39938__vf127 (261 bytes)
// likely: that there is no result (heuristic)
void class_141c39938__vf127(struct class_141c39938 *this, int32_t a2)
{
    void *v1;
    uint64_t v2, v3, v8, v10;
    struct s_140605490_34 *v4;
    float v5;
    uint32_t v6, v7;
    struct s_140605490_32 *v9;

    v1 = (void *)this->f0x130_64;
    v2 = (int64_t)a2 << 5;
    if (a2 != 0) {
        v3 = v2 + (uint64_t)v1;
        v4 = *(ptr_u *)(v3 + 8);
        if (v4 == NULL) {
            return;
        }
        v5 = *(float_u *)(v3 + 16) * this->f0xa8_f32;
        v6 = v4->f0x90_32;
        v4->f0xa8_f32 = v5;
        if (((uint8_t)v6 & 1) != 0) {
            if (!(1e-5f >= v5)) {
                v7 = v6;
            } else {
                v4->f0x90_32 = v6 & 0xfffffffe;
                v4->f0x94_32 = this->f0x94_32;
                VCALL(v4, 103)(v4, v5, v2, v1) /* likely */;
                v7 = v4->f0x90_32 & 0xfffffffd;
            }
            v4->f0x90_32 = v7 & 0xfffffffd;
        } else if (!(1e-5f >= v5)) {
            v4->f0x90_32 = v6 | 3;
            VCALL(v4, 102)(v4, v5, v2, v1) /* likely */; return;
        }
    } else {
        v8 = v2 + (uint64_t)v1;
        v9 = *(ptr_u *)(v8 + 8);
        if (v9 != NULL) {
            v10 = *(uint64_u *)(this->f0x88_64 + 720) + ((int64_t)(int32_t)v9->f0xa0_32 << 2);
            *(float_u *)v10 = f32_min_x86(*(float_u *)(v8 + 16) * this->f0xa8_f32 + *(float_u *)v10, 1.0f);
            return;
        }
    }
    return;
}
