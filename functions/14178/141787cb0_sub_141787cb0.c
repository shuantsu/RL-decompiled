/* sub_141787cb0 @ 0x141787cb0
 * 565 bytes, 19 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141787e3f sub_141786880
 *   0x141787e62 sub_141786880
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141787cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x78_32 */

// 0x141787cb0 sub_141787cb0 (565 bytes)
// likely: that there is no result (heuristic)
void sub_141787cb0(struct class_142074030 *this, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v13;
    int32_t v14;
    uint32_t v15;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        this->f0x78_32 = this->f0x78_32 + 1;
        v1 = this->f0x50_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        v3 = this->f0x38_f32;
        if (!(as_f32(as_u32(v1) & 0x7fffffff) > v2 + v3)) {
            v4 = this->f0x54_f32 - *(float_u *)(a2 + 4);
            v5 = this->f0x3c_f32;
            v6 = *(float_u *)(a2 + 16);
            if (!(as_f32(as_u32(v4) & 0x7fffffff) > v5 + v6)) {
                v7 = this->f0x58_f32 - *(float_u *)(a2 + 8);
                v8 = this->f0x40_f32;
                v9 = *(float_u *)(a2 + 20);
                if (!(as_f32(as_u32(v7) & 0x7fffffff) > v8 + v9)) {
                    v10 = this->f0x48_f32;
                    v11 = this->f0x4c_f32;
                    if (!(as_f32(as_u32(v10 * v7 - v11 * v4) & 0x7fffffff) > v9 * v5 + v8 * v6)) {
                        v12 = this->f0x44_f32;
                        if (!(as_f32(as_u32(v11 * v1 - v12 * v7) & 0x7fffffff) > v8 * v2 + v9 * v3) && !(as_f32(as_u32(v12 * v4 - v10 * v1) & 0x7fffffff) > v5 * v2 + v6 * v3)) {
                            v13 = a2 + 24;
                            v14 = *(uint32_u *)v13;
                            if (v14 > -1) goto continue_b15;
                            sub_141786880(this, (uint32_t)v14 & 0x3fffffff);
                            if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
                            v15 = *(uint32_u *)v13;
                            if (!((v15 >> 30) & 1)) goto continue_b15;
                            sub_141786880(this, (v15 & 0x3fffffff) + 1);
                            if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
                            goto continue_b15;
                        }
                    }
                }
            }
        }
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b15:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
