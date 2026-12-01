/* class_141f3eb60::vf7 @ 0x1410ce5d0
 * name: class_141f3eb60::vf7 (vtable); C name class_141f3eb60__vf7
 * 889 bytes, 23 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ce5ea sub_1410cf070
 *   0x1410ce5f6 sub_1410ceb80
 *   0x1410ce623 sub_1410d1c70
 *   0x1410ce637 sub_1410d1f70
 *   0x1410ce6d6 memset (import)
 *   0x1410ce72f (indirect)
 *   0x1410ce78d memcpy (import)
 *   0x1410ce7c0 sub_1410d03a0
 *   0x1410ce7cc sub_1410d06f0
 *   0x1410ce7d8 sub_1410d1cf0
 *   0x1410ce7e4 sub_1410d03a0
 *   0x1410ce89e sub_1410cc420
 *   0x1410ce8ba sub_1410b0b90
 *   0x1410ce8ec (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f3ebb0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3eb60 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f3eb60 vtable_141f3eb60 [code]
 * interface:
 *   signature: void class_141f3eb60__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ce5d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ce5d0_1) == 20, "");

struct class_141f3eb60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_8, f0xfc_32, f0x100_32, f0x104_32, f0x10c_32, f0x110_32 */

struct s_1410cf070_0; /* likely: accessed elsewhere (types.h) */

// 0x1410ce5d0 class_141f3eb60__vf7 (889 bytes)
// likely: that there is no result (heuristic)
void class_141f3eb60__vf7(struct class_141f3eb60 *this, struct s_1410ce5d0_1 *a2)
{
    void *v1, *v13, *v14, *v23, *v25;
    uint16_t v2, v3, v5, v6, v7, v10;
    uint8_t v4;
    uint64_t v8, v9, v22;
    uint32_t v11, v12, v15, v16, v19, v24;
    float v17, v18, v20, v21;

    v1 = (void *)this + 112;
    sub_1410cf070(this->f0x8_64, v1);
    sub_1410ceb80(this, v1);
    if (this->f0xf8_8 != 0) {
        sub_1410d1c70((void *)this + 64, this->f0xe8_32, this->f0xec_32, this->f0xf0_32, 0);
        sub_1410d1f70((void *)this + 92, this->f0xf4_32, 0);
    }
    v2 = a2->f0x12_16;
    if (v2 < 32) {
        return;
    }
    v3 = a2->f0x10_16;
    v4 = a2->f0x8_8;
    v5 = v2 >= v3 ? v3 : v2;
    if (v3 == v5) {
        v6 = v3;
        v7 = v2;
    } else {
        if (v4 != 0) {
            v8 = 0;
            v9 = v4;
            do {
                memset(a2->f0x0_64 + ((a2->f0x10_16 * v8 + v5) << 2), 0, (uint64_t)(v3 - (uint32_t)v5) << 2) /* likely */;
                v8 = v8 + 1;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v10 = a2->f0x10_16;
        a2->f0x12_16 = v10;
        v6 = v10;
        v7 = v10;
    }
    v11 = v6;
    v12 = v7;
    v13 = (void *)this->f0x10_64;
    v14 = (void *)VCALL(v13, 1)(v13, (uint64_t)(v11 * this->f0x104_32) << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkGuitarDistortion\\AkGuitarDistortionFX.cpp", 194) /* likely */;
    if (v14 == NULL) {
        return;
    }
    if (this->f0x104_32 != 0) {
        v15 = 0;
        do {
            memcpy(v14 + ((uint64_t)(v15 * v11) << 2), a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v15) << 2), v12 << 2) /* likely */;
            v16 = v15 + 1;
            v15 = v16;
        } while (v15 < this->f0x104_32);
    }
    sub_1410d03a0((void *)this + 32, a2);
    sub_1410d06f0((void *)this + 64, a2);
    sub_1410d1cf0((void *)this + 92, a2);
    sub_1410d03a0((void *)this + 48, a2);
    v17 = (100.0f - this->f0x110_f32) * 0.01f;
    v18 = (100.0f - this->f0x100_f32) * 0.01f;
    if (this->f0x104_32 != 0) {
        v19 = 0;
        do {
            v20 = this->f0xfc_f32;
            v21 = this->f0x10c_f32;
            v22 = v19;
            v23 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 * v22) << 2));
            sub_1410cc420(v23, v14 + ((uint64_t)(v19 * v11) << 2), v21 * (1.0f - v17), v20 * (1.0f - v18), v21 * v17, v20 * v18, v12);
            sub_1410b0b90(this->f0x18_64 + v22 * 12, v23, v7);
            v24 = v19 + 1;
            v19 = v24;
        } while (v19 < this->f0x104_32);
    }
    v25 = (void *)this->f0x10_64;
    VCALL(v25, 2)(v25, v14) /* likely */;
    this->f0x10c_32 = this->f0xfc_32;
    this->f0x110_32 = this->f0x100_32;
    return;
}
