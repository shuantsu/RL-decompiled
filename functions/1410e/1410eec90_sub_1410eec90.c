/* sub_1410eec90 @ 0x1410eec90
 * 1133 bytes, 72 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410eec9e sub_1410f9e30
 *   0x1410eeecc (indirect)
 *   0x1410eefac qsort (import)
 *   0x1410ef004 (indirect)
 *   0x1410ef0b9 (indirect)
 * structure: 39 ifs, 0 switches, 4 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f40360 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f40260 g_141f40260 read|addr|indexed 4
 * class: class_141f40310 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410eec90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40310; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x24c_32, f0x254_32 */

struct s_1410eec90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[64];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410eec90_32) == 105, "");

// 0x1410eec90 sub_1410eec90 (1133 bytes)
// likely: the result (heuristic)
int32_t sub_1410eec90(struct class_141f40310 *this, uint32_t a2)
{
    struct s_1410eec90_32 *v1, *v15;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v16, v20, v22, v24, v27, v29, v36;
    uint64_t v4, v10, v13, v14, v17, v19, v25, v28, v30, v31, v34, v35;
    void *v12, *v26, *v32, *v33;
    int64_t v18;
    int32_t v21, v23;

    sub_1410f9e30(this);
    v1 = (struct s_1410eec90_32 *)this->f0x10_64;
    if (v1->f0x24_32 == 0) {
        if (v1->f0x18_32 != 0) {
            v2 = 0;
            do {
                v3 = v2 + 1;
                v4 = (uint64_t)v2 << 2;
                *(uint32_u *)((void *)v1 + v4 + 40) = *(uint32_u *)(g_141f40260 + v4);
                v1 = (struct s_1410eec90_32 *)this->f0x10_64;
                v2 = v3;
            } while (v2 < v1->f0x18_32);
        }
    }
    if (v1->f0x20_32 != 0) {
        v5 = a2;
    } else {
        v6 = a2 >> 12;
        v7 = v6 & 0xffff7;
        v5 = (uint8_t)(a2 - ((v6 - v7) >> 3)) | (v7 << 12) | (a2 & 0xf00);
    }
    v8 = v5 >> 12;
    this->f0x254_32 = (uint8_t)v5;
    v9 = v1->f0x18_32;
    if (v8 == 3) {
        if (v9 == 4) {
            v10 = (uint64_t)sub_1410f9270;
        } else if (v9 == 8) {
            v10 = (uint64_t)sub_1410f96e0;
        } else if (v9 == 12) {
            v10 = (uint64_t)sub_1410f7ed0;
        } else {
            if (v9 != 16) goto L_1410eee83;
            v10 = (uint64_t)sub_1410f8780;
        }
    } else if (v8 == 4) {
        if (v9 == 4) {
            v10 = (uint64_t)sub_1410f5120;
        } else if (v9 == 8) {
            v10 = (uint64_t)sub_1410f5510;
        } else if (v9 == 12) {
            v10 = (uint64_t)sub_1410f3e90;
        } else {
            if (v9 != 16) goto L_1410eee83;
            v10 = (uint64_t)sub_1410f46b0;
        }
    } else if (v8 == 1543) {
        if (v9 == 4) {
            v10 = (uint64_t)sub_1410f30d0;
        } else if (v9 == 8) {
            v10 = (uint64_t)sub_1410f3690;
        } else if (v9 == 12) {
            v10 = (uint64_t)sub_1410f18b0;
        } else {
            if (v9 != 16) goto L_1410eee83;
            v10 = (uint64_t)sub_1410f2370;
        }
    } else if (v8 == 1551) {
        if (v9 == 4) {
            v10 = (uint64_t)sub_1410f0a40;
        } else if (v9 == 8) {
            v10 = (uint64_t)sub_1410f1030;
        } else if (v9 == 12) {
            v10 = (uint64_t)sub_1410ef100;
        } else {
            if (v9 != 16) goto L_1410eee83;
            v10 = (uint64_t)sub_1410efc60;
        }
    } else if (v9 == 4) {
        v10 = (uint64_t)sub_1410f71b0;
    } else if (v9 == 8) {
        v10 = (uint64_t)sub_1410f7730;
    } else if (v9 == 12) {
        v10 = (uint64_t)sub_1410f5ae0;
    } else {
        if (v9 != 16) goto L_1410eee83;
        v10 = (uint64_t)sub_1410f6500;
    }
    this->f0x8_64 = v10;
L_1410eee83:
    v11 = f32_to_i64_trunc((float)(int64_t)(uint64_t)this->f0x24c_32 * v1->f0x1c_f32);
    this->f0x40_32 = v11;
    if (v11 != 0) {
        v12 = (void *)this->f0x18_64;
        v13 = VCALL(v12, 1)(v12, (uint64_t)v11 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkFDNReverb\\AkFDNReverbFX.cpp", 402) /* likely */;
        this->f0x28_64 = v13;
        if (v13 == 0) {
            return 52;
        }
        v14 = this->f0x40_32;
        this->f0x30_64 = v13;
        this->f0x38_64 = v13 + (v14 << 2);
    }
    v15 = (struct s_1410eec90_32 *)this->f0x10_64;
    if (v15->f0x18_32 != 0) {
        v16 = 0;
        do {
            v17 = (uint64_t)v16 << 2;
            v18 = f32_to_i64_trunc(*(float_u *)((void *)v15 + v17 + 40) * 0.001f * (float)(int64_t)(uint64_t)this->f0x24c_32);
            v19 = (uint64_t)this + v17 + 80;
            *(uint32_u *)v19 = v18;
            if (((uint8_t)v18 & 1) == 0) {
                v20 = v18 + 1;
                *(uint32_u *)v19 = v20;
                v18 = v20;
            }
            v21 = f64_to_i32_trunc(as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64((double)(int64_t)(uint64_t)(uint32_t)v18)))) + 1;
            if (v21 < 4) goto continue_1410eef87;
            v22 = 3;
            for (;;) {
                if ((uint32_t)v18 % v22 == 0) {
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 2;
                    v18 = *(uint32_u *)v19;
                    v22 = 3;
                } else {
                    v23 = v22 + 2;
                    if (v23 >= v21) break;
                    v22 = v23;
                }
            }
        continue_1410eef87:
            v15 = (struct s_1410eec90_32 *)this->f0x10_64;
            v24 = v16 + 1;
            v16 = v24;
        } while (v16 < v15->f0x18_32);
    }
    qsort((void *)this + 80, v15->f0x18_32, 4, sub_1410ee690) /* likely */;
    if ((*(uint32_u *)(this->f0x10_64 + 24) & 0xfffffffc) != 0) {
        v25 = 0;
        do {
            v26 = (void *)this->f0x18_64;
            v27 = v25 << 2;
            v28 = v27 + 3;
            v29 = *(uint32_u *)((void *)this + (v28 << 2) + 80);
            v30 = (uint64_t)(v29 << 2) << 2;
            v31 = VCALL(v26, 1)(v26, v30, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkFDNReverb\\AkFDNReverbFX.cpp", 446) /* likely */;
            v32 = (void *)this + (v25 << 3);
            v33 = v32 + 272;
            *(uint64_u *)v33 = v31;
            if (v31 == 0) {
                return 52;
            }
            *(uint64_u *)(v32 + 304) = v31;
            *(uint64_u *)(v32 + 336) = v30 + v31;
            v34 = v27 + 1;
            *(uint64_u *)((void *)this + ((uint64_t)v27 << 3) + 144) = v31 + ((uint64_t)((v29 - *(uint32_u *)((void *)this + ((uint64_t)v27 << 2) + 80)) << 2) << 2);
            *(uint64_u *)((void *)this + (v34 << 3) + 144) = *(uint64_u *)v33 + ((uint64_t)(uint32_t)(((uint64_t)(v29 - *(uint32_u *)((void *)this + (v34 << 2) + 80)) << 2) + 1) << 2);
            v35 = v27 + 2;
            *(uint64_u *)((void *)this + (v35 << 3) + 144) = *(uint64_u *)v33 + ((uint64_t)(uint32_t)(((uint64_t)(v29 - *(uint32_u *)((void *)this + (v35 << 2) + 80)) << 2) + 2) << 2);
            v36 = (uint32_t)v25 + 1;
            *(uint64_u *)((void *)this + (v28 << 3) + 144) = *(uint64_u *)v33 + 12;
            v25 = v36;
        } while (v36 < *(uint32_u *)(this->f0x10_64 + 24) >> 2);
    }
    this->vt->vf2__purecall(this) /* likely */;
    *(uint8_t *)(this->f0x10_64 + 104) = 0;
    return 1;
}
