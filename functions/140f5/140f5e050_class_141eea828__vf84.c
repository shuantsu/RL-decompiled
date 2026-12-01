/* class_141eea828::vf84 @ 0x140f5e050
 * name: class_141eea828::vf84 (vtable); C name class_141eea828__vf84
 * 240 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5e071 sub_140f4a310
 * tail calls:
 *   sub_1405dc920
 *   class_141e600d8::vf84
 *   class_141e600d8::vf84
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eea828 (slot 84, overrides class_141e600d8::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141eea828 vtable_141eea828 [code]
 * interface:
 *   signature: void class_141eea828__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eea828; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1b8_32, f0x1bc_32, f0x1c0_32 */

struct s_140f5e050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f5e050_33 * */
    uint8_t _pad_0x58[1984];
    uint8_t f0x818_8;
    uint8_t _pad_0x819[3];
    union { uint32_t f0x81c_32; float f0x81c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e050_32) == 2080, "");

struct s_140f5e050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5e050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e050_33) == 136, "");

// 0x140f5e050 class_141eea828__vf84 (240 bytes)
// likely: that there is no result (heuristic)
void class_141eea828__vf84(struct class_141eea828 *this, uint128_t a2)
{
    struct s_140f5e050_32 *v1;
    uint64_t v2;
    struct s_140f5e050_33 *v3;
    float v4, v5;

    v1 = (struct s_140f5e050_32 *)this->f0x90_64;
    if (v1 == NULL) {
        sub_1405dc920(this); return;
    }
    v2 = sub_140f4a310();
    if (v2 != 0) {
        v3 = (struct s_140f5e050_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            sub_1405dc920(this); return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140f5e050_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                sub_1405dc920(this); return;
            }
        }
    }
    if ((v1->f0x818_8 & 1) != 0) {
        sub_1405dc920(this); return;
    }
    v4 = this->f0x1c0_f32;
    v5 = f32_max_x86(v1->f0x81c_f32, 0.0f);
    if (v5 > v4) {
        this->f0x1c0_f32 = f32_min_x86(as_f32((uint32_t)a2) * this->f0x1b8_f32 + v4, v5);
        class_141e600d8__vf84((struct class_141e600d8 *)this, a2); return;
    }
    if (v4 > v5) {
        this->f0x1c0_f32 = f32_max_x86(v4 - as_f32((uint32_t)a2) * this->f0x1bc_f32, 0.0f);
    }
    class_141e600d8__vf84((struct class_141e600d8 *)this, a2); return;
}
