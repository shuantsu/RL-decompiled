/* class_141f3eb60::vf6 @ 0x1410ce970
 * name: class_141f3eb60::vf6 (vtable); C name class_141f3eb60__vf6
 * 425 bytes, 11 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ce9b3 sub_1410d0110
 *   0x1410ce9d6 sub_1410d0110
 *   0x1410cea05 (indirect)
 *   0x1410ceaa3 sub_1410cf070
 *   0x1410ceaaf sub_1410ceb80
 *   0x1410cead3 sub_1410d1c70
 *   0x1410ceae7 sub_1410d1f70
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f3ebb0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3eb60 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f3eb60 vtable_141f3eb60 [code]
 * interface:
 *   signature: i32@rax class_141f3eb60__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3eb60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xfc_32, f0x100_32, f0x104_16, f0x104_32, f0x108_32, f0x10c_32, f0x110_32 */

struct s_1410cf070_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ce970_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ce970_32) == 8, "");

// 0x1410ce970 class_141f3eb60__vf6 (425 bytes)
// likely: the result (heuristic)
int32_t class_141f3eb60__vf6(struct class_141f3eb60 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1410ce970_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v6, v7;
    uint32_t v5, v8;
    void *v9;

    v1 = (struct s_1410ce970_32 *)a5;
    this->f0x8_64 = a4;
    this->f0x10_64 = (uint64_t)a2;
    v2 = v1->f0x4_32;
    this->f0x104_32 = v2;
    this->f0x108_32 = v1->f0x0_32;
    v3 = sub_1410d0110((void *)this + 32, a2, v2, 3);
    if ((uint32_t)v3 != 1) {
        return v3;
    }
    v3 = sub_1410d0110((void *)this + 48, a2, this->f0x104_16, 3);
    if ((uint32_t)v3 != 1) {
        return v3;
    }
    v4 = VCALL(a2, 1)(a2, (uint64_t)this->f0x104_32 * 12, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkGuitarDistortion\\AkGuitarDistortionFX.cpp", 87) /* likely */;
    this->f0x18_64 = v4;
    if (v4 == 0) {
        return 52;
    }
    if (this->f0x104_32 != 0) {
        v5 = 0;
        do {
            v6 = (uint64_t)v5 * 12;
            v7 = this->f0x18_64 + v6;
            if (v7 != 0) {
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v7 + 8) = 0;
            }
            v8 = v5 + 1;
            *(float_u *)(this->f0x18_64 + v6 + 8) = 1.0f - 251.32742f / (float)(int64_t)(uint64_t)this->f0x108_32;
            v5 = v8;
        } while (v5 < this->f0x104_32);
    }
    v9 = (void *)this + 112;
    sub_1410cf070(this->f0x8_64, v9);
    sub_1410ceb80(this, v9);
    sub_1410d1c70((void *)this + 64, this->f0xe8_32, this->f0xec_32, this->f0xf0_32, 1);
    sub_1410d1f70((void *)this + 92, this->f0xf4_32, 1);
    this->f0x10c_32 = this->f0xfc_32;
    this->f0x110_32 = this->f0x100_32;
    return 1;
}
