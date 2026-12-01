/* class_141d60e48::class_141d60e48 @ 0x140b8a750
 * name: class_141d60e48::class_141d60e48 (vtable); C name class_141d60e48__ctor
 * 577 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8a910 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d60e48 g_141d60e48 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 * constructor candidate of class_141d60e48 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d60e48__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_8, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_8, f0x40_32, f0x44_32, f0x48_32, … (35 in all) */

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x280_32, f0x284_32, f0x288_32, f0x28c_32, f0x290_32, f0x294_32 */

struct s_140b8a750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[20];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[576];
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint32_t f0x300_32;
    uint8_t _pad_0x304[44];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[4];
    uint32_t f0x344_32;
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[52];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a750_32) == 900, "");

// 0x140b8a750 class_141d60e48__ctor (577 bytes)
// likely: the result (heuristic)
struct class_141d60e48 *class_141d60e48__ctor(struct class_141d60e48 *this, struct class_141d5e630 *a2)
{
    struct class_141d5e630 *v1;
    struct s_140b8a750_32 *v2, *v4;
    float v3;
    uint32_t v5, v6;
    int32_t v7, v9, v10, v11, v12;
    uint64_t v8;

    this->vt = (void *)&g_141d60e48;
    this->f0x8_32 = 0;
    this->f0xc_32 = 1;
    this->f0x10_8 = 0;
    this->f0x18_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0x3f800000;
    this->f0x7c_64 = 0x3f800000;
    this->f0x84_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    v1 = (struct class_141d5e630 *)this->f0x18_64;
    v2 = (struct s_140b8a750_32 *)v1->f0x40_64;
    if (v2 != NULL) {
        this->f0x78_f32 = v2->f0xb4_f32 / v2->f0xac_f32;
        this->f0x7c_f32 = v2->f0xb4_f32 / v2->f0xb0_f32;
        if ((v2->f0x348_32 & 0x200) != 0) {
            this->f0x10_8 = 1;
            if ((v2->f0x348_32 & 0x400) != 0) {
                this->f0x10_8 = 3;
            }
        }
        if ((v2->f0x348_32 & 0x4000) != 0) {
            v3 = v2->f0x94_f32 / v2->f0xb0_f32;
            this->f0x80_f32 = v2->f0x90_f32 / v2->f0xac_f32;
            this->f0x84_f32 = v3;
            this->f0x88_32 = 0;
        }
    }
    v4 = (struct s_140b8a750_32 *)v1->f0x40_64;
    v5 = v1->f0x288_32;
    this->f0x20_32 = v5;
    v6 = v1->f0x28c_32;
    this->f0x24_32 = v6;
    this->f0x28_32 = v1->f0x280_32;
    this->f0x2c_32 = v1->f0x284_32;
    this->f0x30_32 = v1->f0x290_32;
    this->f0x34_32 = v1->f0x294_32;
    this->f0x38_32 = v4->f0x330_32;
    this->f0x3c_32 = v4->f0x334_32;
    this->f0x40_32 = v4->f0x2f8_32;
    this->f0x44_32 = v4->f0x2fc_32;
    this->f0x48_32 = v4->f0x380_32;
    this->f0x4c_32 = 0x3c000000;
    this->f0x50_32 = v4->f0x300_32;
    this->f0x54_32 = v4->f0x344_32;
    this->f0x68_32 = v4->f0x338_32;
    this->f0x6c_32 = v4->f0x33c_32;
    this->f0x70_64 = sub_140324c10(0, (v6 + 2) * (v5 + 2), 8) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v7 = v4->f0x380_32;
        if (v7 != 0 && v7 <= (int32_t)this->f0x40_32) {
            this->f0x40_32 = v7;
            this->f0x44_32 = v4->f0x380_32;
        }
    }
    if ((int32_t)this->f0x24_32 < -1) {
        return this;
    }
    v8 = 0;
    v9 = 0xffffffff;
    do {
        if ((int32_t)this->f0x20_32 < -1) goto continue_b15;
        v10 = 0xffffffff;
        do {
            *(uint8_t *)(v8 + this->f0x70_64) = this->f0x40_8;
            v8 = v8 + 1;
            v11 = v10 + 1;
            v10 = v11;
        } while (v10 <= (int32_t)this->f0x20_32);
    continue_b15:
        v12 = v9 + 1;
        v9 = v12;
    } while (v9 <= (int32_t)this->f0x24_32);
    return this;
}
