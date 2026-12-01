/* class_141f1b3d0::vf3 @ 0x14105d900
 * name: class_141f1b3d0::vf3 (vtable); C name class_141f1b3d0__vf3
 * 413 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d925 (indirect)
 *   0x14105d92f sub_141048db0
 *   0x14105d9b0 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * class: class_141f1b3d0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1b3d0 vtable_141f1b3d0 [code]
 * interface:
 *   signature: i64@rax class_141f1b3d0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b3d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x44_32, f0x92_16, f0xe8_64, f0xf0_8 */

struct s_14105d900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d900_32) == 767, "");

// 0x14105d900 class_141f1b3d0__vf3 (413 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b3d0__vf3(struct class_141f1b3d0 *this, void *a2)
{
    void *v1, *v7;
    uint32_t v2, v3, v4, v10, v11, v12, v13, v14, v15;
    uint16_t v5, v6;
    uint64_t v8;
    struct s_14105d900_32 *v9;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x8_64;
    sub_141048db0((void *)this + 16, VCALL(v1, 7)(v1) /* likely */);
    v2 = f32_to_i64_trunc((float)(int64_t)(uint64_t)this->f0x44_32 * 1.5258789e-5f * (float)(int64_t)(uint64_t)*(uint32_u *)a2 + 0.5f);
    if (v2 == 0) {
        v3 = 45;
        v4 = 0;
        *(uint32_u *)a2 = f32_to_i64_trunc(65536.0f / (float)(int64_t)(uint64_t)this->f0x44_32 * (float)(int64_t)(uint64_t)v4 + 0.5f);
        return v3;
    }
    v4 = 0;
    for (;;) {
        v5 = this->f0x92_16;
        if (v5 != 0) {
            v6 = v5;
        } else if (this->f0xf0_8 != 0) {
            v6 = 0;
        } else {
            v7 = (void *)this->f0x8_64;
            *(uint32_u *)shadow_0 = *(uint16_u *)&g_14238fe7c;
            v8 = VCALL(v7, 3)(v7, shadow_0) /* likely */;
            if ((uint32_t)v8 != 45) {
                if ((uint32_t)v8 != 17) {
                    return v8;
                }
                this->f0xf0_8 = 1;
            }
            v9 = (struct s_14105d900_32 *)this->f0xe8_64;
            if ((v9->f0x2fd_8 & 0x40) == 0) {
                v10 = v9->f0x2f4_32;
                if (v10 != 0) {
                    v11 = *(uint32_u *)shadow_0;
                    if (v10 <= v11) {
                        v12 = v10;
                        v13 = 0;
                    } else {
                        v12 = v11;
                        v13 = v10 - v11;
                    }
                    *(uint32_u *)shadow_0 = v11 - v12;
                    v9->f0x2fd_8 = v9->f0x2fd_8 & 0x3f;
                    v9->f0x2fe_8 = v9->f0x2fe_8 & 0xfe;
                    v9->f0x2f4_32 = v13;
                }
            }
            v6 = *(uint16_u *)shadow_0;
        }
        v14 = v6;
        v15 = v2 < v14 ? v2 : v14;
        v4 = v4 + v15;
        this->f0x92_16 = v6 - (uint16_t)v15;
        if (v6 == (uint16_t)v15 && this->f0xf0_8 != 0) {
            v3 = 17;
            *(uint32_u *)a2 = f32_to_i64_trunc(65536.0f / (float)(int64_t)(uint64_t)this->f0x44_32 * (float)(int64_t)(uint64_t)v4 + 0.5f);
            return v3;
        }
        if (v2 != v15) {
            v2 = v2 - v15;
        } else {
            break;
        }
    }
    v3 = 45;
    *(uint32_u *)a2 = f32_to_i64_trunc(65536.0f / (float)(int64_t)(uint64_t)this->f0x44_32 * (float)(int64_t)(uint64_t)v4 + 0.5f);
    return v3;
}
