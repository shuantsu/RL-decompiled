/* sub_141787240 @ 0x141787240
 * 573 bytes, 18 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417873eb sub_141786880
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141787240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x78_32 */

// 0x141787240 sub_141787240 (573 bytes)
// likely: that there is no result (heuristic)
void sub_141787240(struct class_142074030 *this, void *a2, uint64_t a3)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v4;
    int32_t v14;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        this->f0x78_32 = this->f0x78_32 + 1;
        v1 = this->f0x50_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        v3 = this->f0x38_f32;
        if (as_f32(as_u32(v1) & 0x7fffffff) > v2 + v3) {
            v4 = 0;
        } else {
            v5 = this->f0x54_f32 - *(float_u *)(a2 + 4);
            v6 = this->f0x3c_f32;
            v7 = *(float_u *)(a2 + 16);
            if (as_f32(as_u32(v5) & 0x7fffffff) > v6 + v7) {
                v4 = 0;
            } else {
                v8 = this->f0x58_f32 - *(float_u *)(a2 + 8);
                v9 = this->f0x40_f32;
                v10 = *(float_u *)(a2 + 20);
                if (as_f32(as_u32(v8) & 0x7fffffff) > v9 + v10) {
                    v4 = 0;
                } else {
                    v11 = this->f0x48_f32;
                    v12 = this->f0x4c_f32;
                    if (as_f32(as_u32(v11 * v8 - v12 * v5) & 0x7fffffff) > v10 * v6 + v9 * v7) {
                        v4 = 0;
                    } else {
                        v13 = this->f0x44_f32;
                        if (as_f32(as_u32(v12 * v1 - v13 * v8) & 0x7fffffff) > v9 * v2 + v10 * v3) {
                            v4 = 0;
                        } else {
                            v4 = !(as_f32(as_u32(v13 * v5 - v11 * v1) & 0x7fffffff) > v6 * v2 + v7 * v3);
                        }
                    }
                }
            }
        }
        v14 = *(uint32_u *)(a2 + 24);
        if (v14 <= -1) {
            if (v4 == 0) goto L_b12;
            sub_141786880(this, (uint32_t)v14 & 0x3fffffff);
            if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
        }
        if (v4 != 0) goto continue_b14;
    L_b12:
        if (v14 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b14:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
