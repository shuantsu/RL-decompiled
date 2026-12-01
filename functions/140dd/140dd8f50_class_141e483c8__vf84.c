/* class_141e483c8::vf84 @ 0x140dd8f50
 * name: class_141e483c8::vf84 (vtable); C name class_141e483c8__vf84
 * 800 bytes, 30 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5e40
 * calls:
 *   0x140dd8f96 CoInitializeEx (import)
 *   0x140dd8fb2 sub_14038f5c0
 *   0x140dd8fc7 class_141e486b8::class_141e486b8
 *   0x140dd9005 sub_14038f5c0
 *   0x140dd90e2 sub_1402d7bd0
 *   0x140dd910a sub_140324c10
 *   0x140dd9141 sub_1402d7bd0
 *   0x140dd9169 sub_140324c10
 *   0x140dd91b5 sub_140396550
 *   0x140dd91d8 sub_140396550
 *   0x140dd920e sub_140396550
 *   0x140dd9221 sub_1403249e0
 *   0x140dd9236 sub_140396550
 *   0x140dd924f class_141c41c48::vf84
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e467d0 u"XAudio2Device: couldn't allocate sources"
 *   0x141e46828 u"Allocated %i sources"
 *   0x141e46860 u"Allocating %g MByte for always resident audio data"
 *   0x141e468d0 u"CommonAudioPoolSize is set to 0 - disabling persistent pool ..."
 * globals:
 *   0x141e48348 g_141e48348 stored
 *   0x141e48388 g_141e48388 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1790 g_1423c1790 read|write 4
 *   0x142510ec0 g_142510ec0 read 8
 * class: class_141e483c8 (slot 84, overrides class_141c41c48::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: i32@rax class_141e483c8__vf84(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_32, f0xb0_64, f0xb8_32, f0xd0_64, f0xd8_32, f0xdc_32, f0xe0_64, f0xe8_32, f0xec_32, f0x2f0_64, f0x450_32 */

struct class_141e486b8; /* likely: a class, its layout is in types.h */

struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5c_64, f0x64_32, f0x68_64, f0x70_32, f0x74_64, … (22 in all) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd8f50 class_141e483c8__vf84 (800 bytes)
// likely: the result (heuristic)
int32_t class_141e483c8__vf84(struct class_141e483c8 *this)
{
    struct class_141e486b8 *v1;
    struct class_141e486b8 *v2;
    int32_t v3, v6, v7, v8, v11, v12, v13, v16;
    struct class_141e48388 *v4;
    uint64_t v5, v9, v10, v14, v15;
    uint32_t v17, v18, v21, v22;
    struct s_140396550_0 *v19;
    uint128_t v20;
    uint64_t local_38;

    this->f0x2f0_64 = 0;
    if ((int32_t)this->f0x68_32 <= 0) {
        this->f0x68_32 = 32;
    }
    if (*(uint64_u *)&g_142510ec0 != 0) {
        v1 = (struct class_141e486b8 *)sub_14038f5c0(400) /* likely */;
        local_38 = (uint64_t)v1;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141e486b8 *)class_141e486b8__ctor(v1, this);
        }
        this->f0x2f0_64 = (uint64_t)v2;
        if ((int32_t)((int32_t)this->f0x68_32 < 65 ? this->f0x68_32 : 64) >= 1) {
            v3 = 0;
            do {
                v4 = (struct class_141e48388 *)sub_14038f5c0(248) /* likely */;
                local_38 = (uint64_t)v4;
                if (v4 != NULL) {
                    v5 = this->f0x2f0_64;
                    v4->f0x8_64 = (uint64_t)this;
                    v4->f0x10_64 = 0;
                    v4->f0x18_64 = 0;
                    v4->f0x20_64 = 0;
                    v4->f0x28_32 = 0x3f000000;
                    v4->f0x2c_64 = 0x3f800000;
                    v4->vt = (void *)&g_141e48388;
                    v4->f0x48_64 = 0;
                    v4->f0x50_64 = (uint64_t)&g_141e48348;
                    v4->f0x80_64 = 0;
                    v4->f0x88_32 = 0;
                    v4->f0xf0_64 = 0;
                    v4->f0x38_64 = (uint64_t)this;
                    v4->f0x40_64 = v5;
                    v4->f0x58_32 = 0;
                    v4->f0x5c_64 = 0;
                    v4->f0x64_32 = 0;
                    v4->f0x68_64 = 0;
                    v4->f0x70_32 = 0;
                    v4->f0x74_64 = 0;
                    *(uint128_u *)((void *)v4 + 140) = 0;
                    *(uint128_u *)((void *)v4 + 156) = 0;
                    *(uint128_u *)((void *)v4 + 172) = 0;
                    *(uint128_u *)((void *)v4 + 188) = 0;
                    *(uint128_u *)((void *)v4 + 204) = 0;
                    v4->f0xdc_64 = 0;
                    v4->f0xe4_64 = 0;
                    v4->f0xec_32 = 0;
                }
                v6 = this->f0xd8_32;
                v7 = v6 + 1;
                this->f0xd8_32 = v7;
                v8 = this->f0xdc_32;
                if (v7 > v8) {
                    v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
                    this->f0xdc_32 = v9;
                    v10 = this->f0xd0_64;
                    if (v10 != 0 || (int32_t)v9 >= 1) {
                        this->f0xd0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(this->f0xd0_64 + ((int64_t)v6 << 3)) = v4;
                v11 = this->f0xe8_32;
                v12 = v11 + 1;
                this->f0xe8_32 = v12;
                v13 = this->f0xec_32;
                if (v12 <= v13) goto continue_b22;
                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
                this->f0xec_32 = v14;
                v15 = this->f0xe0_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    this->f0xe0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                }
            continue_b22:
                *(ptr_u *)(this->f0xe0_64 + ((int64_t)v11 << 3)) = v4;
                v16 = v3 + 1;
                v3 = v16;
            } while (v3 < (int32_t)((int32_t)this->f0x68_32 < 65 ? this->f0x68_32 : 64));
        }
        v17 = this->f0xd8_32;
        if (v17 != 0) {
            this->f0x68_32 = v17;
            sub_140396550(*(uint64_u *)&g_1422b1420, 775, u"Allocated %i sources", v17) /* likely */;
            v18 = this->f0x6c_32;
            v19 = *(ptr_u *)&g_1422b1420;
            if (v18 == 0) {
                sub_140396550(v19, 775, u"CommonAudioPoolSize is set to 0 - disabling persistent pool for audio data") /* likely */;
                this->f0xb8_32 = 0;
            } else {
                v20 = v_sitof32x4((uint128_t)v18);
                sub_140396550(v19, 775, u"Allocating %g MByte for always resident audio data", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v20, as_u32(as_f32((uint32_t)v20) * 9.536743e-7f), 0, 32))) /* likely */;
                v21 = this->f0x6c_32;
                this->f0xb8_32 = v21;
                this->f0xb0_64 = sub_1403249e0(v21, 0, 0) /* likely */;
            }
            this->f0x450_32 = 1;
            class_141c41c48__vf84((struct class_141c41c48 *)this);
            v22 = 1;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"XAudio2Device: couldn't allocate sources", v17) /* likely */;
            v22 = 0;
        }
    } else {
        if (*(uint32_u *)&g_1423c1790 == 0) {
            CoInitializeEx(0, 0) /* likely */;
            *(uint32_u *)&g_1423c1790 = 1;
        }
        v22 = 0;
    }
    return v22;
}
