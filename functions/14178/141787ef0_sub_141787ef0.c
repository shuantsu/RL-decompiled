/* sub_141787ef0 @ 0x141787ef0
 * 652 bytes, 22 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417880cd sub_141786030
 *   0x1417880f0 sub_141786030
 * structure: 15 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141787ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x78_32 */

// 0x141787ef0 sub_141787ef0 (652 bytes)
// likely: that there is no result (heuristic)
void sub_141787ef0(struct class_142074030 *this, void *a2, uint64_t a3)
{
    float v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v2, *v4, *v6, *v16;
    int32_t v17;
    uint32_t v18;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        this->f0x78_32 = this->f0x78_32 + 1;
        v1 = this->f0x20_f32 - *(float_u *)a2;
        v2 = a2 + 12;
        if ((as_u32(v1) & 0x7fffffff) > *(uint32_u *)v2) {
            if (v1 * this->f0x2c_f32 >= 0.0f) goto L_b16;
        }
        v3 = this->f0x24_f32 - *(float_u *)(a2 + 4);
        v4 = a2 + 16;
        if ((as_u32(v3) & 0x7fffffff) > *(uint32_u *)v4) {
            if (v3 * this->f0x30_f32 >= 0.0f) goto L_b16;
        }
        v5 = this->f0x28_f32 - *(float_u *)(a2 + 8);
        v6 = a2 + 20;
        if ((as_u32(v5) & 0x7fffffff) > *(uint32_u *)v6) {
            if (v5 * this->f0x34_f32 >= 0.0f) goto L_b16;
        }
        v7 = this->f0x30_f32;
        v8 = this->f0x34_f32;
        v9 = this->f0x40_f32;
        v10 = this->f0x3c_f32;
        v11 = *(float_u *)v4;
        v12 = *(float_u *)v6;
        if (!(as_f32(as_u32(v7 * v5 - v8 * v3) & 0x7fffffff) > v10 * v12 + v9 * v11)) {
            v13 = this->f0x2c_f32;
            v14 = this->f0x38_f32;
            v15 = *(float_u *)v2;
            if (!(as_f32(as_u32(v8 * v1 - v13 * v5) & 0x7fffffff) > v14 * v12 + v15 * v9) && !(as_f32(as_u32(v13 * v3 - v7 * v1) & 0x7fffffff) > v15 * v10 + v14 * v11)) {
                v16 = a2 + 24;
                v17 = *(uint32_u *)v16;
                if (v17 > -1) goto continue_b18;
                sub_141786030(this, (uint32_t)v17 & 0x3fffffff);
                if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
                v18 = *(uint32_u *)v16;
                if (!((v18 >> 30) & 1)) goto continue_b18;
                sub_141786030(this, (v18 & 0x3fffffff) + 1);
                if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
                goto continue_b18;
            }
        }
    L_b16:
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b18:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
