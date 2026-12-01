/* sub_1410fe940 @ 0x1410fe940
 * 644 bytes, 34 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fe9fd (indirect)
 *   0x1410fea52 sub_1410db950
 *   0x1410fea73 sub_1410db950
 *   0x1410feaaa sub_1410db950
 *   0x1410feacf sub_1410db950
 *   0x1410feb25 (indirect)
 *   0x1410feb90 sub_1410db950
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f406c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * class: class_141f40670 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410fe940(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x98_64, f0xac_32, f0xb8_32, f0xbc_32, f0xc8_32, f0x118_64 */

struct s_1410db950_0; /* likely: accessed elsewhere (types.h) */

// 0x1410fe940 sub_1410fe940 (644 bytes)
// likely: the result (heuristic)
int32_t sub_1410fe940(struct class_141f40670 *this)
{
    int64_t v1;
    float v2;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v15, v17, v18, v20, v26, v27;
    void *v8, *v21;
    struct s_1410db950_0 *v11, *v23;
    uint64_t v12, v13, v14, v16, v22, v24, v25;
    bool v19;

    v1 = this->f0xbc_32;
    v2 = this->f0x1c_f32 * 0.001f;
    this->f0xb8_32 = 0;
    v3 = f32_to_i64_trunc(v2 * (float)v1);
    if (v3 == 0) {
        v4 = 1;
        return v4;
    }
    v5 = this->f0xac_32;
    v6 = v5 & 0xf00;
    if (v6 != 256) {
        if (v6 != 512) {
            v4 = 1;
            return v4;
        }
        v7 = this->f0xc8_32;
        if (v7 == 0) {
            v4 = 1;
            return v4;
        }
        v8 = (void *)this->f0x118_64;
        v9 = v7 - (v7 >> 1);
        v10 = v9 - 1;
        v11 = (struct s_1410db950_0 *)VCALL(v8, 1)(v8, (uint64_t)v10 * 24, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 467) /* likely */;
        this->f0x98_64 = (uint64_t)v11;
        if (v11 == NULL) {
            return 2;
        }
        if (v9 == 1) {
            this->f0xb8_32 = v10;
            v4 = 1;
            return v4;
        }
        v12 = 0;
        v13 = v10;
        do {
            v14 = v12 + (uint64_t)v11;
            if (v14 != 0) {
                *(uint32_u *)v14 = 0;
                *(uint64_u *)(v14 + 8) = 0;
                *(uint32_u *)(v14 + 16) = 0;
                v11 = (struct s_1410db950_0 *)this->f0x98_64;
            }
            v12 = v12 + 24;
            v13 = v13 - 1;
        } while (v13 != 0);
        this->f0xb8_32 = v10;
        v4 = 1;
        v15 = 0;
        do {
            if (v4 != 1) {
                return v4;
            }
            v16 = sub_1410db950(this->f0x98_64 + (uint64_t)v15 * 24, this->f0x118_64, v3);
            v17 = v15 + 1;
            v4 = v16;
            v15 = v17;
        } while (v15 < v10);
        return v4;
    }
    v18 = v5 & 0x210000;
    v19 = v18 != 0x210000;
    if (v19) {
        if (v18 == 0) {
            v4 = 1;
            return v4;
        }
        v20 = 2;
    } else {
        v20 = 4;
    }
    v21 = (void *)this->f0x118_64;
    v22 = v20;
    v23 = (struct s_1410db950_0 *)VCALL(v21, 1)(v21, v22 * 24, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 439) /* likely */;
    this->f0x98_64 = (uint64_t)v23;
    if (v23 == NULL) {
        return 2;
    }
    v24 = 0;
    do {
        v25 = v24 + (uint64_t)v23;
        if (v25 != 0) {
            *(uint32_u *)v25 = 0;
            *(uint64_u *)(v25 + 8) = 0;
            *(uint32_u *)(v25 + 16) = 0;
            v23 = (struct s_1410db950_0 *)this->f0x98_64;
        }
        v24 = v24 + 24;
        v22 = v22 - 1;
    } while (v22 != 0);
    this->f0xb8_32 = v20;
    if (v18 == 0) {
        v4 = 1;
        return v4;
    }
    v26 = (uint32_t)sub_1410db950(v23, this->f0x118_64, v3);
    if (v26 != 1) {
        v4 = v26;
    } else {
        v4 = (uint32_t)sub_1410db950(this->f0x98_64 + 24, this->f0x118_64, v3);
    }
    if (v19 || v4 != 1) {
        return v4;
    }
    v27 = (uint32_t)sub_1410db950(this->f0x98_64 + 48, this->f0x118_64, v3);
    if (v27 != 1) {
        v4 = v27;
        return v4;
    }
    v4 = (uint32_t)sub_1410db950(this->f0x98_64 + 72, this->f0x118_64, v3);
    return v4;
}
