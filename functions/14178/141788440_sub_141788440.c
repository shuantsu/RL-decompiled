/* sub_141788440 @ 0x141788440
 * 753 bytes, 22 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141788687 sub_141786030
 *   0x1417886aa sub_141786030
 * structure: 15 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141788440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141788440_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788440_1) == 20, "");

struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x78_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, … (17 in all) */

// 0x141788440 sub_141788440 (753 bytes)
// likely: that there is no result (heuristic)
void sub_141788440(struct class_142074030 *this, struct s_141788440_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v4;
    uint16_t v5;
    int32_t v17;
    uint32_t v18;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = this->f0x20_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * this->f0x84_f32;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * this->f0x88_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * this->f0x8c_f32;
        v4 = a2->f0x8_16;
        v5 = a2->f0xa_16;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * this->f0x90_f32;
        this->f0x78_32 = this->f0x78_32 + 1;
        v7 = as_f32((uint32_t)v_sitof32x4(v4)) * this->f0x94_f32;
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * this->f0x98_f32;
        local_a8 = as_u32(v6);
        local_a4 = as_u32(v7);
        local_a0 = as_u32(v8);
        if ((as_u32(v1) & 0x7fffffff) > as_u32(v6)) {
            if (v1 * this->f0x2c_f32 >= 0.0f) goto L_b16;
        }
        v9 = this->f0x24_f32 - v2;
        if ((as_u32(v9) & 0x7fffffff) > as_u32(v7)) {
            if (v9 * this->f0x30_f32 >= 0.0f) goto L_b16;
        }
        v10 = this->f0x28_f32 - v3;
        if ((as_u32(v10) & 0x7fffffff) > as_u32(v8)) {
            if (v10 * this->f0x34_f32 >= 0.0f) goto L_b16;
        }
        v11 = this->f0x30_f32;
        v12 = this->f0x34_f32;
        v13 = this->f0x3c_f32;
        v14 = this->f0x40_f32;
        if (!(as_f32(as_u32(v11 * v10 - v12 * v9) & 0x7fffffff) > v14 * v7 + v13 * v8)) {
            v15 = this->f0x2c_f32;
            v16 = this->f0x38_f32;
            if (!(as_f32(as_u32(v12 * v1 - v15 * v10) & 0x7fffffff) > v16 * v8 + v14 * v6) && !(as_f32(as_u32(v15 * v9 - v11 * v1) & 0x7fffffff) > v16 * v7 + v13 * v6)) {
                v17 = a2->f0xc_32;
                if (v17 > -1) goto continue_b18;
                sub_141786030(this, (uint32_t)v17 & 0x3fffffff);
                if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
                v18 = a2->f0xc_32;
                if (!((v18 >> 30) & 1)) goto continue_b18;
                sub_141786030(this, (v18 & 0x3fffffff) + 1);
                if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
                goto continue_b18;
            }
        }
    L_b16:
        if ((a2->f0xc_32 & 0x40000000) == 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
        }
    continue_b18:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
