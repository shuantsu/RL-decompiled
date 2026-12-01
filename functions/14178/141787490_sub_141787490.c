/* sub_141787490 @ 0x141787490
 * 641 bytes, 24 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141787680 sub_141786030
 * structure: 15 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141787490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x78_32 */

// 0x141787490 sub_141787490 (641 bytes)
// likely: that there is no result (heuristic)
void sub_141787490(struct class_142074030 *this, void *a2, uint64_t a3)
{
    float v1, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v2, *v5, *v7;
    uint32_t v3;
    int32_t v17;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        this->f0x78_32 = this->f0x78_32 + 1;
        v1 = this->f0x20_f32 - *(float_u *)a2;
        v2 = a2 + 12;
        if ((as_u32(v1) & 0x7fffffff) > *(uint32_u *)v2) {
            if (v1 * this->f0x2c_f32 >= 0.0f) {
                v3 = 0;
                goto L_b14;
            }
        }
        v4 = this->f0x24_f32 - *(float_u *)(a2 + 4);
        v5 = a2 + 16;
        if ((as_u32(v4) & 0x7fffffff) > *(uint32_u *)v5) {
            if (v4 * this->f0x30_f32 >= 0.0f) {
                v3 = 0;
                goto L_b14;
            }
        }
        v6 = this->f0x28_f32 - *(float_u *)(a2 + 8);
        v7 = a2 + 20;
        if ((as_u32(v6) & 0x7fffffff) > *(uint32_u *)v7) {
            if (v6 * this->f0x34_f32 >= 0.0f) {
                v3 = 0;
                goto L_b14;
            }
        }
        v8 = this->f0x30_f32;
        v9 = this->f0x34_f32;
        v10 = this->f0x40_f32;
        v11 = this->f0x3c_f32;
        v12 = *(float_u *)v5;
        v13 = *(float_u *)v7;
        if (as_f32(as_u32(v8 * v6 - v9 * v4) & 0x7fffffff) > v11 * v13 + v10 * v12) {
            v3 = 0;
        } else {
            v14 = this->f0x2c_f32;
            v15 = this->f0x38_f32;
            v16 = *(float_u *)v2;
            if (as_f32(as_u32(v9 * v1 - v14 * v6) & 0x7fffffff) > v15 * v13 + v16 * v10) {
                v3 = 0;
            } else {
                v3 = !(as_f32(as_u32(v14 * v4 - v8 * v1) & 0x7fffffff) > v16 * v11 + v15 * v12);
            }
        }
    L_b14:
        v17 = *(uint32_u *)(a2 + 24);
        if (v17 <= -1) {
            if (v3 == 0) goto L_b18;
            sub_141786030(this, (uint32_t)v17 & 0x3fffffff);
            if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
        }
        if (v3 != 0) goto continue_b20;
    L_b18:
        if (v17 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b20:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
