/* class_141eb4b28::vf84 @ 0x140f5ba20
 * name: class_141eb4b28::vf84 (vtable); C name class_141eb4b28__vf84
 * 443 bytes, 18 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5bab7 (indirect)
 *   0x140f5bb23 (indirect)
 *   0x140f5bb78 (indirect)
 *   0x140f5bb8d powf (import)
 *   0x140f5bbc4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141eb4b28 (slot 84, overrides sub_140e65ea0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb4b28 vtable_141eb4b28 [code]
 *   slot 84 of 0x141eb4e30 vtable_141eb4e30 [code]
 *   slot 84 of 0x141eb5a50 vtable_141eb5a50 [code]
 * interface:
 *   signature: void class_141eb4b28__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call or a tail call may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb4b28; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa8_32, f0xac_32, f0xb0_64, f0xb8_8, f0xbc_32, f0xc4_32, f0xf0_32, f0xf8_32 */

struct s_140f5ba20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5ba20_32) == 132, "");

struct s_140f5ba20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5ba20_33) == 156, "");

// 0x140f5ba20 class_141eb4b28__vf84 (443 bytes)
// likely: that there is no result (heuristic)
void class_141eb4b28__vf84(struct class_141eb4b28 *this, uint128_t a2)
{
    float v1, v2, v5, v6, v7, v8;
    uint32_t v3, v4;
    uint128_t v9, v15;
    struct s_140f5ba20_32 *v10, *v11, *v13, *v14;
    struct s_140f5ba20_33 *v12;

    v1 = this->f0xa8_f32;
    v2 = as_f32((uint32_t)a2) + this->f0xf0_f32;
    this->f0xf0_f32 = v2;
    if (v1 > v2) {
        return;
    }
    v3 = this->f0xf8_32;
    v4 = v3 & 2;
    if (!(v2 > this->f0xac_f32)) {
        if (v4 == 0) {
            this->f0xf8_32 = v3 | 2;
            this->vt->vf95_DumpTempAllocsToFile(this, v1) /* likely */;
        }
        v5 = this->f0xf0_f32;
        v6 = this->f0xa8_f32;
        v7 = v5 * this->f0xc4_f32;
        v8 = (v5 - v6) / (this->f0xac_f32 - v6);
        if (0.0f > v8) {
            v9 = 0;
        } else {
            v9 = (uint128_t)as_u32(f32_min_x86(v8, 1.0f));
        }
        v10 = (struct s_140f5ba20_32 *)this->f0xb0_64;
        if (v10 != NULL) {
            v10->f0x80_32 = v9;
            v11 = (struct s_140f5ba20_32 *)this->f0xb0_64;
            if ((uint32_t)VCALL(v11, 82)(v11, v6, v8) /* likely */ != 0) {
                *(float_u *)(this->f0xb0_64 + 124) = v7;
            }
            v12 = (struct s_140f5ba20_33 *)this->f0x90_64;
            v13 = (struct s_140f5ba20_32 *)this->f0xb0_64;
            v13->f0x70_64 = v12->f0x90_64;
            v13->f0x78_32 = v12->f0x98_32;
            if ((this->f0xb8_8 & 8) != 0) {
                v14 = (struct s_140f5ba20_32 *)this->f0xb0_64;
                VCALL(v14, 81)(v14, this->f0x90_64) /* likely */;
            }
        }
        powf(insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v9)), 0, 32), this->f0xbc_32, /*out xmm0*/ &v15) /* likely */;
        if ((this->f0xb8_8 & 4) == 0) {
            v15 = v9;
        }
        this->vt->vf94(this, this->f0x90_64 + 144, v15, a2) /* likely */;
    } else if (v4 != 0) {
        this->f0xf8_32 = v3 & 0xfffffffd;
        this->vt->vf96_DumpTempAllocsToFile(this, v1) /* likely */; return;
    }
    return;
}
