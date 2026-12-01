/* sub_140af4ea0 @ 0x140af4ea0
 * 265 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af4f7a sub_140afee60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d44a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140af4ea0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x50_64 */

struct s_140af4ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4ea0_32) == 10, "");

struct s_140af4ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4ea0_33) == 16, "");

struct s_140af4ea0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140af4ea0_35 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4ea0_34) == 10, "");

struct s_140af4ea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4ea0_35) == 12, "");

// 0x140af4ea0 sub_140af4ea0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_140af4ea0(struct class_141d44a38 *this)
{
    float v1, v2, v3, v4, v6, v7, v9;
    uint32_t v5, v8, v10;
    struct s_140af4ea0_34 *v11;
    void *v12, *v16;
    uint16_t v13;
    uint64_t v14, v15;

    v1 = this->f0x3c_f32;
    v2 = this->f0x34_f32;
    v3 = v1 * 0.1f;
    if (!(v2 > 0.0f)) {
        v4 = v1 - f32_min_x86(this->f0x38_f32, v3);
    } else {
        v4 = f32_min_x86(v2, v3 + 1.0f) + v1;
    }
    this->f0x3c_f32 = v4;
    v5 = (uint32_t)*(uint16_u *)(this->f0x28_64 + 8) - 1;
    this->f0x30_32 = 0;
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5));
    if (!(v4 > v6)) {
        return;
    }
    v7 = v4 - v6;
    v8 = (int32_t)f32_to_i32_nearest(v7 + v7 - 0.5f) >> 1;
    if (v8 == 0) {
        return;
    }
    v9 = 1.0f - f32_min_x86(1.0f, f32_max_x86(0.0f, *(float_u *)(this->f0x50_64 + 12)));
    v10 = v8;
    do {
        v11 = (struct s_140af4ea0_34 *)this->f0x20_64;
        if (v11->f0x8_16 < 2) break;
        v12 = (void *)this->f0x10_64;
        v13 = (uint16_t)(*(uint32_u *)(v11->f0x0_64 + 8) >> 16);
        v14 = (int32_t)(v13 * this->f0x8_32);
        sub_140afee60(this, v13);
        v15 = v14 + (uint64_t)v12;
        v16 = (void *)(v15 + 32);
        *(uint32_u *)v16 = *(uint32_u *)v16 | 2;
        *(float_u *)(v15 + 12) = v9;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
