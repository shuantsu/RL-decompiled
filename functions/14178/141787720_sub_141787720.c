/* sub_141787720 @ 0x141787720
 * 664 bytes, 18 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141787926 sub_141786880
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141787720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141787720_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141787720_1) == 24, "");

struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x78_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, … (17 in all) */

// 0x141787720 sub_141787720 (664 bytes)
// likely: that there is no result (heuristic)
void sub_141787720(struct class_142074030 *this, struct s_141787720_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    uint128_t v5;
    uint16_t v6;
    uint32_t v10;
    int32_t v18;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = this->f0x38_f32;
        v2 = this->f0x50_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * this->f0x84_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * this->f0x88_f32;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * this->f0x8c_f32;
        v5 = a2->f0x8_16;
        v6 = a2->f0xa_16;
        v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * this->f0x90_f32;
        this->f0x78_32 = this->f0x78_32 + 1;
        v8 = as_f32((uint32_t)v_sitof32x4(v5)) * this->f0x94_f32;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) * this->f0x98_f32;
        if (as_f32(as_u32(v2) & 0x7fffffff) > v1 + v7) {
            v10 = 0;
        } else {
            v11 = this->f0x3c_f32;
            v12 = this->f0x54_f32 - v3;
            if (as_f32(as_u32(v12) & 0x7fffffff) > v11 + v8) {
                v10 = 0;
            } else {
                v13 = this->f0x58_f32 - v4;
                v14 = this->f0x40_f32;
                if (as_f32(as_u32(v13) & 0x7fffffff) > v14 + v9) {
                    v10 = 0;
                } else {
                    v15 = this->f0x48_f32;
                    v16 = this->f0x4c_f32;
                    if (as_f32(as_u32(v15 * v13 - v16 * v12) & 0x7fffffff) > v14 * v8 + v11 * v9) {
                        v10 = 0;
                    } else {
                        v17 = this->f0x44_f32;
                        if (as_f32(as_u32(v16 * v2 - v17 * v13) & 0x7fffffff) > v14 * v7 + v1 * v9) {
                            v10 = 0;
                        } else {
                            v10 = !(as_f32(as_u32(v17 * v12 - v15 * v2) & 0x7fffffff) > v11 * v7 + v1 * v8);
                        }
                    }
                }
            }
        }
        v18 = a2->f0xc_32;
        if (v18 <= -1) {
            if (v10 == 0) goto L_b12;
            sub_141786880(this, (uint32_t)v18 & 0x3fffffff);
            if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
        }
        if (v10 != 0) goto continue_b14;
    L_b12:
        if (v18 >= 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x14_32 * 24;
        }
    continue_b14:
        a2 = (void *)a2 + 24;
    } while ((uint64_t)a2 < a3);
    return;
}
