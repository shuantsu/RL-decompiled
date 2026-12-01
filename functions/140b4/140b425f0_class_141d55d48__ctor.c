/* class_141d55d48::class_141d55d48 @ 0x140b425f0
 * name: class_141d55d48::class_141d55d48 (vtable); C name class_141d55d48__ctor
 * 709 bytes, 12 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc0b0
 * calls:
 *   0x140b42830 (indirect)
 *   0x140b4284f (indirect)
 *   0x140b42855 sub_14041a810
 *   0x140b42876 (indirect)
 *   0x140b42896 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141d55d48 g_141d55d48 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141d55d48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d55d48__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55d48; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, … (49 in all) */

struct s_140b425f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[32];
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    uint8_t _pad_0x170[4280];
    uint32_t f0x1228_32;
    uint8_t _pad_0x122c[4];
    union { uint32_t f0x1230_32; float f0x1230_f32; };
    union { uint32_t f0x1234_32; float f0x1234_f32; };
    uint32_t f0x1238_32;
    uint8_t _pad_0x123c[100];
    uint64_t f0x12a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b425f0_2) == 4776, "");

// 0x140b425f0 class_141d55d48__ctor (709 bytes)
// likely: the result (heuristic)
struct class_141d55d48 *class_141d55d48__ctor(struct class_141d55d48 *this, uint64_t a2, struct s_140b425f0_2 *a3)
{
    float v1, v2, v3, v5, v6, v7, v8, v9;
    void *v4, *v12, *v13, *v16, *v17;
    uint64_t v10, v11, v14, v15;

    this->f0x8_32 = 1;
    this->f0x10_32 = 0xffffffff;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0xffffffff;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0xffffffff;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0xffffffff;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->vt = (void *)&g_141d55d48;
    this->f0xf0_64 = a2;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = this->f0x118_32 & 0xfffffffe;
    this->f0xf8_64 = (uint64_t)&g_141b7b2c0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0xc7efffffe0000000;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    v1 = a3->f0x1230_f32 * 0.5f;
    if (a3->f0x144_32 == 0) {
        v2 = as_f32(a3->f0x1238_32);
        v3 = a3->f0x1234_f32;
    } else {
        v4 = (void *)a3 + (int64_t)(int32_t)a3->f0x1228_32 * 12;
        v2 = *(float_u *)(v4 + 4676);
        v3 = *(float_u *)(v4 + 4672);
    }
    v5 = v2 - v1;
    v6 = v3 - v1;
    v7 = a3->f0x16c_f32 / (v2 + v1 - v5);
    this->f0x168_f32 = a3->f0x168_f32 / (v3 + v1 - v6);
    this->f0x16c_f32 = v7;
    this->f0x170_32 = 0;
    this->f0x174_32 = 0x3f800000;
    v8 = a3->f0x16c_f32;
    v9 = a3->f0x168_f32;
    this->f0x158_f32 = (v9 * 0.5f + v6) / v9;
    this->f0x15c_f32 = (v8 * 0.5f + v5) / v8;
    this->f0x160_32 = 0;
    this->f0x164_32 = 0x3f800000;
    v10 = a3->f0x12a0_64;
    v11 = this->f0x120_64;
    if (v10 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 200)(v12, v10, v8, 0) /* likely */;
    }
    this->f0x120_64 = v10;
    if (v11 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 226)(v13, v11) /* likely */;
    }
    v14 = sub_14041a810();
    v15 = this->f0x128_64;
    if (v14 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 216)(v16, v14) /* likely */;
    }
    this->f0x128_64 = v14;
    if (v15 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 242)(v17, v15) /* likely */;
    }
    return this;
}
