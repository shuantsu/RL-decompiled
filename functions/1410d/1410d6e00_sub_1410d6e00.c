/* sub_1410d6e00 @ 0x1410d6e00
 * 642 bytes, 27 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d6e57 (indirect)
 *   0x1410d7007 (indirect)
 *   0x1410d7010 (indirect)
 *   0x1410d703b sub_1410d84e0
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f3f190 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3f148 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410d6e00(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x68_32, f0xbc_32 */

// 0x1410d6e00 sub_1410d6e00 (642 bytes)
// likely: the result (heuristic)
int32_t sub_1410d6e00(struct class_141f3f148 *this, uint8_t a2)
{
    uint64_t v1, v4, v5, v9, v10, v11, v12, v13, v14, v17, v18, v19, v27, v28;
    bool v2;
    void *v3, *v20, *v25, *v26;
    uint32_t v6, v7, v8, v15, v16, v21, v22, v23, v24, v29;

    v1 = a2;
    v2 = a2 == 0;
    if (v2) {
        return 1;
    }
    v3 = (void *)this->f0x20_64;
    v4 = VCALL(v3, 1)(v3, v1 * 56, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkFlanger\\AkFlangerFX.cpp", 98) /* likely */;
    this->f0x8_64 = v4;
    if (v4 == 0) {
        return 52;
    }
    if (a2 < 4) {
        if (v2) goto L_b22;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = ((uint32_t)(v1 - 4) >> 2) + 1;
        v8 = v7 << 2;
        v9 = 0;
        v10 = v7;
        do {
            v11 = v9 + v4;
            if (v11 != 0) {
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(v11 + 8) = 0;
                *(uint64_u *)(v11 + 16) = 0;
                *(uint64_u *)(v11 + 24) = 0;
                *(uint64_u *)(v11 + 32) = 0;
                *(uint64_u *)(v11 + 40) = 0;
                *(uint32_u *)(v11 + 48) = 0;
            }
            v12 = this->f0x8_64 + 56 + v9;
            if (v12 != 0) {
                *(uint64_u *)v12 = 0;
                *(uint32_u *)(v12 + 8) = 0;
                *(uint64_u *)(v12 + 16) = 0;
                *(uint64_u *)(v12 + 24) = 0;
                *(uint64_u *)(v12 + 32) = 0;
                *(uint64_u *)(v12 + 40) = 0;
                *(uint32_u *)(v12 + 48) = 0;
            }
            v13 = this->f0x8_64 + 112 + v9;
            if (v13 != 0) {
                *(uint64_u *)v13 = 0;
                *(uint32_u *)(v13 + 8) = 0;
                *(uint64_u *)(v13 + 16) = 0;
                *(uint64_u *)(v13 + 24) = 0;
                *(uint64_u *)(v13 + 32) = 0;
                *(uint64_u *)(v13 + 40) = 0;
                *(uint32_u *)(v13 + 48) = 0;
            }
            v4 = this->f0x8_64;
            v14 = v4 + 168 + v9;
            if (v14 != 0) {
                *(uint64_u *)v14 = 0;
                *(uint32_u *)(v14 + 8) = 0;
                *(uint64_u *)(v14 + 16) = 0;
                *(uint64_u *)(v14 + 24) = 0;
                *(uint64_u *)(v14 + 32) = 0;
                *(uint64_u *)(v14 + 40) = 0;
                *(uint32_u *)(v14 + 48) = 0;
                v4 = this->f0x8_64;
            }
            v9 = v9 + 224;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (v8 >= a2) {
            v15 = 0;
            v16 = f32_to_i64_trunc((float)(int64_t)(uint64_t)this->f0xbc_32 * (this->f0x68_f32 * 0.001f));
            goto L_b23;
        }
        v5 = (uint64_t)v7 << 2;
        v6 = v8;
    }
    v17 = v5 * 56;
    v18 = a2 - v6;
    do {
        v19 = v17 + v4;
        if (v19 != 0) {
            *(uint64_u *)v19 = 0;
            *(uint32_u *)(v19 + 8) = 0;
            *(uint64_u *)(v19 + 16) = 0;
            *(uint64_u *)(v19 + 24) = 0;
            *(uint64_u *)(v19 + 32) = 0;
            *(uint64_u *)(v19 + 40) = 0;
            *(uint32_u *)(v19 + 48) = 0;
            v4 = this->f0x8_64;
        }
        v17 = v17 + 56;
        v18 = v18 - 1;
    } while (v18 != 0);
L_b22:
    if (v2) {
        return 1;
    }
    v15 = 0;
    v16 = f32_to_i64_trunc(this->f0x68_f32 * 0.001f * (float)(int64_t)(uint64_t)this->f0xbc_32);
    do {
    L_b23:
        v20 = (void *)this->f0x28_64;
        v21 = this->f0x3c_32;
        v22 = this->f0x30_32;
        v23 = this->f0x34_32;
        v24 = this->f0x38_32;
        v25 = (void *)((uint64_t)v15 * 56 + this->f0x8_64);
        v26 = (void *)VCALL(v20, 1)(v20) /* likely */;
        VCALL(v26, 2)(v26, /*out rax*/ &v27) /* likely */;
        v28 = sub_1410d84e0(v25, this->f0x20_64, v16, (uint8_t)v27, v24, v23, v22, v21);
        if ((uint32_t)v28 != 1) {
            return v28;
        }
        v29 = v15 + 1;
        v15 = v29;
    } while (v15 < a2);
    return 1;
}
