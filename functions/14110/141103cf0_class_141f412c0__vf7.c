/* class_141f412c0::vf7 @ 0x141103cf0
 * name: class_141f412c0::vf7 (vtable); C name class_141f412c0__vf7
 * 863 bytes, 29 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141103d39 sub_141104430
 *   0x141103d6a sub_1410db8a0
 *   0x141103d77 sub_1411061d0
 *   0x141103dc2 sub_141105ef0
 *   0x141103dda sub_1410db0b0
 *   0x141103df3 sub_141106170
 *   0x141103e04 sub_1410db7d0
 *   0x141103f21 (indirect)
 *   0x141103f43 powf (import)
 *   0x141103f8b sub_1411046a0
 *   0x141103faf sub_1410da900
 *   0x141103fcc (indirect)
 *   0x141103fec sub_140fd59c0
 *   0x14110401f sub_141103b00
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141f41310 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f412c0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f412c0 vtable_141f412c0 [code]
 * interface:
 *   signature: void class_141f412c0__vf7(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rdi, r8, r9, r13, r15, xmm2, xmm3, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410da900_1; /* likely: accessed elsewhere (types.h) */

struct class_141f412c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x24_32, f0x2c_32, f0x30_32, f0x34_8, f0x38_32, f0x3c_32, f0x40_32, f0x48_32, f0x50_32, f0x58_8, f0x5c_32, f0x60_32, … (25 in all) */

struct s_141103cf0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141103cf0_3) == 16, "");

struct s_141104430_1; /* likely: accessed elsewhere (types.h) */

struct s_141104430_0; /* likely: accessed elsewhere (types.h) */

// 0x141103cf0 class_141f412c0__vf7 (863 bytes)
// likely: that there is no result (heuristic)
void class_141f412c0__vf7(struct class_141f412c0 *this, struct s_1410da900_1 *a2, uint32_t a3, struct s_141103cf0_3 *a4)
{
    struct s_141104430_1 *v1;
    void *v2, *v3, *v4, *v9, *v11, *v18, *v19, *v22, *v23, *v24, *v29;
    uint32_t v5, v6, v7, v8, v14, v21, v30, v31;
    uint64_t v10, v17, v26;
    float v12, v13, v15, v16, v28;
    uint8_t v20, v25;
    uint128_t v27, v32;

    this->f0x128_32 = 0;
    sub_141104430(this->f0x8_64, (void *)this + 24);
    if (this->f0x18_32 == this->f0x3c_32) {
        if (this->f0x34_8 == this->f0x58_8 && this->f0x38_32 == this->f0x5c_32) {
            v1 = (void *)this + 24;
            v2 = (void *)this + 52;
            goto L_b8;
        }
    }
    v3 = (void *)this + 208;
    sub_1410db8a0(v3, this->f0x10_64);
    v4 = (void *)this + 112;
    sub_1411061d0(v4, this->f0x10_64);
    v5 = this->f0x12c_32;
    v6 = this->f0x18_32;
    v7 = this->f0x64_32;
    v8 = this->f0x60_32;
    v9 = (void *)this->f0x10_64;
    if (this->f0x34_8 == 0) {
        v10 = sub_1410db0b0(v3, v9, v8, v7, v6, v5);
        v11 = (void *)this + 56;
    } else {
        v10 = sub_141105ef0(v4, v9, v8, v7, v6, v5, (void *)this + 304, this->f0x38_32 == 1);
        v11 = (void *)this + 56;
    }
    if ((uint32_t)v10 != 1) {
        sub_141103b00(this, a2, a3, a4);
        return;
    }
    sub_141106170(v4, (uint8_t)v10);
    sub_1410db7d0(v3, 0, 1);
    this->f0x3c_32 = this->f0x18_32;
    this->f0x58_8 = this->f0x34_8;
    this->f0x5c_32 = *(uint32_u *)v11;
    v1 = (struct s_141104430_1 *)__clobbered_rdx;
    v2 = (void *)this + 52;
L_b8:
    v12 = this->f0x68_f32;
    v13 = this->f0x6c_f32;
    v14 = (this->f0xf8_32 + this->f0x98_32) << 2;
    v15 = f32_max_x86(f32_min_x86(v12 + this->f0x1c_f32, 1600.0f), 25.0f);
    v16 = f32_max_x86(f32_min_x86(v13 + this->f0x24_f32, 2400.0f), -2400.0f);
    if (!f32_lessgreater(v15, 100.0f)) {
        if (!f32_lessgreater(v16, 0.0f)) {
            if (!f32_lessgreater(v12 + this->f0x40_f32, 100.0f)) {
                if (!f32_lessgreater(v13 + this->f0x48_f32, 0.0f)) {
                    v17 = this->f0x120_8;
                    v18 = (void *)this + 289;
                    v19 = (void *)this + 288;
                    v20 = v17;
                    goto L_b14;
                }
            }
            this->f0x121_8 = 1;
            this->f0x120_8 = 0;
            v18 = (void *)this + 289;
            v17 = ((uint64_t)v1 & 0xffffffffffffff00) | 0;
            v19 = (void *)this + 288;
            v20 = 0;
        L_b14:
            if (*(uint8_t *)v18 != 0) {
                v21 = v17 + 1;
                *(uint8_t *)v19 = v21;
                v20 = v21;
            }
            v2 = (void *)this + 52;
            v22 = (void *)this + 289;
            v23 = (void *)this + 288;
            goto L_b18;
        }
    }
    this->f0x121_8 = 0;
    this->f0x120_8 = 0;
    v20 = 0;
    v22 = (void *)this + 289;
    v23 = (void *)this + 288;
L_b18:
    v24 = (void *)this->f0x10_64;
    v25 = v20 == 8;
    v26 = VCALL(v24, 1)(v24, v14, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkTimeStretch\\AkTimeStretchFX.cpp", 252) /* likely */;
    if (v26 == 0) {
        sub_141103b00(this, a2, a3, a4);
        return;
    }
    v27 = powf(2.0f, v16 * 0.00083333335f) /* likely */;
    v28 = 100.0f / v15;
    if (*(uint8_t *)v2 == 0) {
        sub_1410da900((void *)this + 208, a2, a3, a4, v28, (uint32_t)v27, v25, v26);
    } else {
        sub_1411046a0((void *)this + 112, a2, a3, a4, v28, (uint32_t)v27, v25, v26, this->f0x30_32);
    }
    if (v20 == 8) {
        *(uint8_t *)v22 = 0;
        *(uint8_t *)v23 = 0;
    }
    v29 = (void *)this->f0x10_64;
    VCALL(v29, 2)(v29, v26) /* likely */;
    v30 = a4->f0xc_32;
    if (v30 == 45 || v30 == 17) {
        sub_140fd59c0(a4, this->f0x50_32, this->f0x2c_32, 1);
        v31 = this->f0x38_32;
        v32 = *(uint128_u *)((void *)this + 40);
        *(uint128_u *)&this->f0x3c_32 = *(uint128_u *)&this->f0x18_32;
        *(uint128_u *)((void *)this + 76) = v32;
        this->f0x5c_32 = v31;
    }
    return;
}
