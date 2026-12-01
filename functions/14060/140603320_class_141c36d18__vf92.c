/* class_141c36d18::vf92 @ 0x140603320
 * name: class_141c36d18::vf92 (vtable); C name class_141c36d18__vf92
 * 766 bytes, 27 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060338c sub_1405fd0e0
 *   0x1406035f8 (indirect)
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c36d18 (slot 92, overrides sub_140602550; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 92 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 92 of 0x141e78130 vtable_141e78130 [code]
 *   slot 92 of 0x141e78538 vtable_141e78538 [code]
 * interface:
 *   signature: void class_141c36d18__vf92(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x130_64, f0x138_32, f0x148_64, f0x158_32, f0x15c_32, f0x160_8 */

// 0x140603320 class_141c36d18__vf92 (766 bytes)
// likely: that there is no result (heuristic)
void class_141c36d18__vf92(struct class_141c36d18 *this, float a2)
{
    int32_t v1, v4, v22, v24;
    float v2, v3;
    int64_t v5, v14, v16, v21;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20;
    uint32_t v23;

    if ((this->f0x90_8 & 2) != 0 && (this->f0x160_8 & 2) != 0) {
        v1 = this->f0x15c_32;
        if (v1 >= 0 && v1 < (int32_t)this->f0x138_32) {
            v2 = *(float_u *)(((int64_t)v1 << 5) + this->f0x130_64 + 16);
            if (f32_unordered(v2, 1.0f) || f32_lessgreater(v2, 1.0f)) {
                sub_1405fd0e0(this, (uint32_t)v1, 0.0);
            }
        }
    }
    v3 = this->f0x158_f32;
    if (v3 > 0.0f) {
        v4 = this->f0x138_32;
        if (!(a2 >= v3)) {
            if (v4 < 4) {
                v5 = 0;
            } else {
                v6 = 0;
                v7 = 0;
                v5 = 0;
                do {
                    v8 = v7 + this->f0x130_64 + 16;
                    *(float_u *)v8 = (*(float_u *)(this->f0x148_64 + v6) - *(float_u *)v8) / this->f0x158_f32 * a2 + *(float_u *)v8;
                    v9 = v5 << 2;
                    v10 = v7 + this->f0x130_64 + 48;
                    *(float_u *)v10 = (*(float_u *)(this->f0x148_64 + v9 + 4) - *(float_u *)v10) / this->f0x158_f32 * a2 + *(float_u *)v10;
                    v11 = v7 + this->f0x130_64 + 80;
                    *(float_u *)v11 = (*(float_u *)(this->f0x148_64 + v9 + 8) - *(float_u *)v11) / this->f0x158_f32 * a2 + *(float_u *)v11;
                    v5 = v5 + 4;
                    v12 = v7 + this->f0x130_64 + 112;
                    *(float_u *)v12 = (*(float_u *)(this->f0x148_64 + v9 + 12) - *(float_u *)v12) / this->f0x158_f32 * a2 + *(float_u *)v12;
                    v6 = v6 + 16;
                    v7 = v7 + 128;
                } while (v5 < (int64_t)v4 - 3);
            }
            v13 = v5 << 5;
            while (v5 < v4) {
                v14 = v5 + 1;
                v15 = v13 + this->f0x130_64 + 16;
                *(float_u *)v15 = (*(float_u *)(this->f0x148_64 + (v5 << 2)) - *(float_u *)v15) / this->f0x158_f32 * a2 + *(float_u *)v15;
                v5 = v14;
                v13 = v13 + 32;
            }
            this->f0x158_f32 = this->f0x158_f32 - a2;
        } else {
            this->f0x158_32 = 0;
            if (v4 < 4) {
                v16 = 0;
            } else {
                v17 = 0;
                v18 = 0;
                v16 = 0;
                do {
                    v17 = v17 + 128;
                    v18 = v18 + 16;
                    *(uint32_u *)(v17 + this->f0x130_64 - 112) = *(uint32_u *)(v18 + this->f0x148_64 - 16);
                    v19 = v16 << 2;
                    *(uint32_u *)(v17 + this->f0x130_64 - 80) = *(uint32_u *)(this->f0x148_64 + v19 + 4);
                    *(uint32_u *)(v17 + this->f0x130_64 - 48) = *(uint32_u *)(this->f0x148_64 + v19 + 8);
                    v16 = v16 + 4;
                    *(uint32_u *)(v17 + this->f0x130_64 - 16) = *(uint32_u *)(this->f0x148_64 + v19 + 12);
                } while (v16 < (int64_t)v4 - 3);
            }
            v20 = v16 << 5;
            while (v16 < v4) {
                v20 = v20 + 32;
                v21 = v16 + 1;
                *(uint32_u *)(v20 + this->f0x130_64 - 16) = *(uint32_u *)(this->f0x148_64 + (v16 << 2));
                v16 = v21;
            }
        }
    }
    v22 = this->f0x138_32;
    if (v22 >= 1) {
        v23 = 0;
        do {
            this->vt->vf127(this, v23) /* likely */;
            v24 = v23 + 1;
            v23 = v24;
        } while ((int32_t)v23 < v22);
    }
    return;
}
