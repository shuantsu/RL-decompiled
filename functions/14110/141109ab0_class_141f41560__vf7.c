/* class_141f41560::vf7 @ 0x141109ab0
 * name: class_141f41560::vf7 (vtable); C name class_141f41560__vf7
 * 559 bytes, 30 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141109acd sub_14110a310
 *   0x141109b08 sub_14110a160
 *   0x141109b10 sub_14110a0e0
 *   0x141109b48 sub_1411097d0
 *   0x141109b50 sub_141109eb0
 *   0x141109b61 sub_141109dc0
 *   0x141109b72 sub_14110a050
 *   0x141109b7a sub_14110a000
 *   0x141109b8c sub_14110a0e0
 *   0x141109b94 sub_141109dc0
 *   0x141109ba5 sub_14110a000
 *   0x141109bbd sub_14110ab60
 *   0x141109c03 sub_1410d97c0
 *   0x141109c43 sub_1410d8f50
 *   0x141109c52 sub_1410d9e20
 *   0x141109c88 (indirect)
 *   0x141109ca0 sub_14110acb0
 *   0x141109cb3 (indirect)
 *   0x141109cc5 sub_14110acb0
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f415b0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f41560 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f41560 vtable_141f41560 [code]
 * interface:
 *   signature: void class_141f41560__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141109ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141109ab0_1) == 18, "");

struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x48_64, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0x88_32, f0xb8_8, f0xc0_32, f0xc4_32 */

struct s_141109ab0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141109ab0_32) == 10, "");

// 0x141109ab0 class_141f41560__vf7 (559 bytes)
// likely: that there is no result (heuristic)
void class_141f41560__vf7(struct class_141f41560 *this, struct s_141109ab0_1 *a2)
{
    struct s_141109ab0_32 *v1, *v4;
    uint64_t v2, v7;
    uint8_t v3, v5;
    void *v6, *v8;
    uint32_t v9;

    sub_14110a310(this->f0x8_64, (void *)this + 104);
    v1 = (struct s_141109ab0_32 *)this->f0x8_64;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)((void *)v1 + v2 + 8) == 0) goto continue_141109ae8;
        v3 = v1->f0x8_8;
        if ((v3 & 0x20) != 0 || (v3 & 1) != 0 || (v3 & 2) != 0) {
            sub_14110a160(this);
            sub_14110a0e0(this);
            this->f0xc4_32 = f32_to_i64_trunc(this->f0x88_f32 * 0.001f * (float)(int64_t)(uint64_t)this->f0xc0_32);
            sub_1411097d0(this, a2->f0x8_32);
            if ((uint32_t)sub_141109eb0(this) != 1) break;
            if ((uint32_t)sub_141109dc0(this) != 1) break;
            sub_14110a050(this);
            sub_14110a000(this);
        }
        if ((*(uint8_t *)(this->f0x8_64 + 8) & 4) != 0) {
            sub_14110a0e0(this);
            if ((uint32_t)sub_141109dc0(this) != 1) break;
            sub_14110a000(this);
        }
        if ((*(uint8_t *)(this->f0x8_64 + 8) & 0x40) != 0) {
            sub_14110ab60((void *)this + 24, this->f0x78_32);
        }
        v4 = (struct s_141109ab0_32 *)this->f0x8_64;
        if ((int8_t)v4->f0x8_8 >= 0) {
            v5 = v4->f0x9_8;
            if ((v5 & 2) == 0 && (v5 & 1) == 0 && (v5 & 4) == 0) goto L_b25;
        }
        if (this->f0x68_32 == 0) {
            sub_1410d9e20((void *)this + 56, this->f0x10_64);
        } else {
            if (this->f0x38_64 == 0 || this->f0x48_64 == 0) {
                if ((uint32_t)sub_1410d97c0((void *)this + 56, this->f0x10_64, this->f0xb8_8, 1) != 1) break;
            }
            sub_1410d8f50((void *)this + 56, this->f0x68_32 - 1, (float)(int64_t)(uint64_t)this->f0xc0_32, this->f0x70_32, this->f0x6c_32, this->f0x74_32);
        }
    L_b25:
        *(uint16_u *)(this->f0x8_64 + 8) = 0;
        if (this->f0xb8_8 == 0) {
            sub_14110acb0(a2, (void *)this + 24, 0);
            break;
        }
        v6 = (void *)this->f0x10_64;
        v7 = VCALL(v6, 1)(v6, (uint64_t)a2->f0x10_16 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPitchShifter\\AkPitchShifterFX.cpp", 305) /* likely */;
        if (v7 == 0) break;
        sub_14110acb0(a2, (void *)this + 24, v7);
        v8 = (void *)this->f0x10_64;
        VCALL(v8, 2)(v8, v7) /* likely */;
        break;
    continue_141109ae8:
        v9 = (uint32_t)v2 + 1;
        if (v9 >= 2) goto L_b25;
        v2 = v9;
    }
    return;
}
