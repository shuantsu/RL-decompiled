/* sub_1410c8450 @ 0x1410c8450
 * 777 bytes, 23 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c8481 (indirect)
 *   0x1410c84e9 memset (import)
 *   0x1410c8590 sub_1410c14d0
 *   0x1410c85b6 sub_1410c1980
 *   0x1410c864b sub_1410c1790
 *   0x1410c86da sub_1410ca810
 *   0x1410c86fd sub_1410ca400
 *   0x1410c872c sub_1410c1790
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c8450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x124_32, f0x128_32, f0x130_32, f0x140_64, f0x158_64 */

struct s_1410c8450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[92];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c8450_32) == 116, "");

// 0x1410c8450 sub_1410c8450 (777 bytes)
// likely: the result (heuristic)
int32_t sub_1410c8450(struct class_141f3e6c0 *this, void *a2)
{
    uint64_t v1, v3, v10, v17, v18, v20, v21, v22;
    uint32_t v2, v4, v6, v7, v9, v11, v12, v13, v15, v16, v23;
    void *v5;
    struct s_1410c8450_32 *v8, *v19;
    float v14;
    uint8_t local_3c8[48];
    uint8_t local_398[128];
    uint8_t local_318[256];
    uint8_t local_218[256];
    uint8_t local_118[256];

    v1 = VCALL(a2, 1)(a2, (uint64_t)this->f0x128_32 * 168, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 449) /* likely */;
    this->f0x140_64 = v1;
    if (v1 == 0) {
        return 52;
    }
    v2 = this->f0x128_32;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = 0;
        do {
            v5 = (void *)((uint64_t)v4 * 168 + v1);
            if (v5 != NULL) {
                memset(v5, 0, 168) /* likely */;
                *(uint64_u *)(v5 + 96) = 0;
                *(uint64_u *)(v5 + 104) = 0;
                *(uint64_u *)(v5 + 112) = 0;
                *(uint64_u *)(v5 + 120) = 0;
                *(uint64_u *)(v5 + 128) = 0;
                *(uint64_u *)(v5 + 136) = 0;
                v1 = this->f0x140_64;
            }
            v6 = this->f0x128_32;
            v7 = v4 + 1;
            v4 = v7;
        } while (v4 < v6);
        v3 = v6;
    }
    this->f0x124_32 = 0x3f800000;
    if ((uint32_t)v3 >= 2) {
        this->f0x124_f32 = 1.0f / f32_sqrt((float)(int64_t)(uint64_t)(uint32_t)v3);
    }
    v8 = (struct s_1410c8450_32 *)this->f0x158_64;
    sub_1410c14d0(v8->f0x6c_32, v8->f0x70_32, (uint32_t)(v3 << 2), (void *)v8 + 156, local_118);
    sub_1410c1980(local_118, this->f0x130_32, this->f0x128_32 << 2, local_318);
    v9 = this->f0x128_32;
    if (v9 == 0) {
        sub_1410c1790(v9, this->f0x158_64 + 156, local_398);
    } else {
        v10 = 0;
        do {
            v11 = v10 << 2;
            v12 = (v9 << 1) + v10;
            v13 = (uint32_t)v10 + 1;
            *(uint32_u *)(local_3c8 + ((uint64_t)v11 << 2) + 432) = *(uint32_u *)(local_3c8 + ((uint64_t)(uint32_t)v10 << 2) + 176);
            *(uint32_u *)(local_3c8 + ((uint64_t)(v11 + 1) << 2) + 432) = *(uint32_u *)(local_3c8 + ((uint64_t)(v12 - v9) << 2) + 176);
            *(uint32_u *)(local_3c8 + ((uint64_t)(v11 + 2) << 2) + 432) = *(uint32_u *)(local_3c8 + ((uint64_t)v12 << 2) + 176);
            *(uint32_u *)(local_3c8 + ((uint64_t)(v11 + 3) << 2) + 432) = *(uint32_u *)(local_3c8 + ((uint64_t)(v12 + v9) << 2) + 176);
            v10 = v13;
        } while (v13 < v9);
        sub_1410c1790(v9, this->f0x158_64 + 156, local_398);
        v14 = (float)(int64_t)(uint64_t)this->f0x130_32;
        v15 = 0;
        do {
            v16 = v15 + 1;
            v17 = (uint64_t)local_3c8 + ((uint64_t)v15 << 2);
            *(uint32_u *)(v17 + 112) = f32_to_i64_trunc(*(float_u *)(v17 + 48) * 0.001f * v14);
            v15 = v16;
        } while (v15 < v9);
        v18 = 0;
        do {
            v19 = (struct s_1410c8450_32 *)this->f0x158_64;
            v20 = v18 << 2;
            v21 = (uint64_t)(uint32_t)v18 * 168;
            v22 = sub_1410ca810(this->f0x140_64 + v21, a2, local_218 + ((uint64_t)(uint32_t)v20 << 2), v19->f0x8_32, v19->f0xc_32, this->f0x130_32);
            if ((uint32_t)v22 != 1) {
                return v22;
            }
            v22 = sub_1410ca400(this->f0x140_64 + 144 + v21, a2, *(uint32_u *)(local_3c8 + v20 + 112));
            if ((uint32_t)v22 != 1) {
                return v22;
            }
            v23 = (uint32_t)v18 + 1;
            v18 = v23;
        } while (v23 < this->f0x128_32);
    }
    return 1;
}
