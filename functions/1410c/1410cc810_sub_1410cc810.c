/* sub_1410cc810 @ 0x1410cc810
 * 435 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cc848 (indirect)
 *   0x1410cc865 (indirect)
 *   0x1410cc8e9 expf (import)
 *   0x1410cc910 (indirect)
 *   0x1410cc986 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f3ea30 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3e9e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410cc810(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_64, f0x48_64, f0x50_32, f0x60_32 */

struct s_1410cc810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cc810_32) == 35, "");

// 0x1410cc810 sub_1410cc810 (435 bytes)
// likely: the result (heuristic)
int32_t sub_1410cc810(struct class_141f3e9e0 *this)
{
    uint64_t v1, v3, v7, v14, v16, v19;
    void *v2, *v4, *v13, *v18;
    uint32_t v5, v8, v9, v10, v11, v17;
    struct s_1410cc810_32 *v6, *v15;
    uint128_t v12;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0x48_64 = 0;
    }
    v3 = this->f0x40_64;
    if (v3 != 0) {
        v4 = (void *)this->f0x18_64;
        VCALL(v4, 2)(v4, v3) /* likely */;
        this->f0x40_64 = 0;
    }
    v5 = this->f0x28_32;
    v6 = (struct s_1410cc810_32 *)this->f0x10_64;
    v7 = (uint8_t)v5;
    this->f0x30_32 = (uint8_t)v5;
    if (v6->f0x20_8 != 0 || (v5 & 0x8000) == 0) {
        v8 = v7;
    } else {
        v9 = v7 - 1;
        this->f0x30_32 = v9;
        v8 = v9;
    }
    v10 = v6->f0x21_8 != 0 ? 1 : v8;
    this->f0x34_32 = v10;
    v11 = f32_to_i64_trunc((float)(int64_t)(uint64_t)this->f0x24_32 * v6->f0x1c_f32);
    this->f0x38_32 = v11;
    v12 = expf(v10, v5, v6) /* likely */;
    v13 = (void *)this->f0x18_64;
    this->f0x60_32 = v12;
    v14 = VCALL(v13, 1)(v13, (v11 * v7) << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPeakLimiter\\AkPeakLimiterFX.cpp", 244) /* likely */;
    this->f0x48_64 = v14;
    if (v14 == 0) {
        return 52;
    }
    v15 = (struct s_1410cc810_32 *)this->f0x10_64;
    this->f0x50_32 = 0;
    if (v15->f0x21_8 == 0 || this->f0x30_32 == 1) {
        v16 = (uint64_t)sub_1410cc9d0;
    } else if ((this->f0x28_32 & 0x8000) == 0 || v15->f0x20_8 != 0) {
        v16 = (uint64_t)sub_1410cd010;
    } else {
        v16 = (uint64_t)sub_1410cd800;
    }
    this->f0x8_64 = v16;
    v17 = this->f0x34_32;
    if (v17 != 0) {
        v18 = (void *)this->f0x18_64;
        v19 = VCALL(v18, 1)(v18, (uint64_t)v17 << 4, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPeakLimiter\\AkPeakLimiterFX.cpp", 266) /* likely */;
        this->f0x40_64 = v19;
        if (v19 == 0) {
            return 52;
        }
    }
    *(uint8_t *)(this->f0x10_64 + 34) = 0;
    return 1;
}
