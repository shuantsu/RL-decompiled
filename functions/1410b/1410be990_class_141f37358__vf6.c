/* class_141f37358::vf6 @ 0x1410be990
 * name: class_141f37358::vf6 (vtable); C name class_141f37358__vf6
 * 436 bytes, 11 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bea26 expf (import)
 *   0x1410bea4e expf (import)
 *   0x1410beac1 (indirect)
 *   0x1410beae1 expf (import)
 *   0x1410beaf7 (indirect)
 *   0x1410beb09 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f373a0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f37358 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f37358 vtable_141f37358 [code]
 * interface:
 *   signature: i32@rax class_141f37358__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410be990_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410be990_3) == 30, "");

struct class_141f37358; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_8, f0x2c_32, f0x30_32, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_8, f0x51_8, … (17 in all) */

struct s_1410be990_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410be990_32) == 8, "");

// 0x1410be990 class_141f37358__vf6 (436 bytes)
// likely: the result (heuristic)
int32_t class_141f37358__vf6(struct class_141f37358 *this, void *a2, void *a3, struct s_1410be990_3 *a4, uint64_t a5)
{
    struct s_1410be990_32 *v1;
    uint8_t v2, v8;
    float v3, v4, v5, v6, v7;
    uint32_t v9, v10, v11, v14;
    uint64_t v12;
    void *v13;

    v1 = (struct s_1410be990_32 *)a5;
    this->f0x8_64 = (uint64_t)a4;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x50_8 = a4->f0x1c_8;
    v2 = a4->f0x1d_8;
    this->f0x51_8 = v2;
    this->f0x1c_32 = v1->f0x4_8;
    v3 = (float)(int64_t)(uint64_t)v1->f0x0_32;
    this->f0x20_f32 = v3;
    v4 = a4->f0x10_f32;
    this->f0x40_f32 = v4;
    v5 = f32_max_x86(v4, 0.001f) * v3;
    this->f0x44_32 = (uint32_t)expf(insert128(0xc00ccccd, as_u32(-2.2f / v5), 0, 32), v5) /* likely */;
    v6 = a4->f0x14_f32;
    this->f0x48_f32 = v6;
    v7 = f32_max_x86(v6, 0.001f) * v3;
    this->f0x4c_32 = (uint32_t)expf(insert128(0xc00ccccd, as_u32(-2.2f / v7), 0, 32), v7) /* likely */;
    v8 = v1->f0x4_32;
    this->f0x24_32 = v8;
    if ((v1->f0x4_32 & 0xf00) != 768) {
        this->f0x28_8 = 0;
        if ((v1->f0x4_32 & 0x8000) == 0 || a4->f0x1c_8 != 0) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v8 - 1;
            this->f0x24_32 = v10;
            v9 = v10;
        }
    } else {
        this->f0x24_32 = 1;
        this->f0x28_8 = 1;
        v9 = 1;
    }
    v11 = v2 != 0 ? 1 : v9;
    this->f0x2c_32 = v11;
    v12 = VCALL(a2, 1)(a2, (uint64_t)v11 << 3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkCompressor\\AkCompressorFX.cpp", 118) /* likely */;
    this->f0x38_64 = v12;
    if (v12 != 0) {
        this->f0x30_32 = (uint32_t)expf(insert128(0xc22c43ea, as_u32(-43.066322f / this->f0x20_f32), 0, 32)) /* likely */;
        this->f0x18_32 = a4->f0x18_32;
        v13 = (void *)VCALL(a3, 11)(a3) /* likely */;
        if ((uint8_t)VCALL(v13, 1)(v13, 128) /* likely */ != 0) {
            this->f0x54_32 = 128;
        }
        v14 = 1;
    } else {
        v14 = 52;
    }
    return v14;
}
