/* sub_140b0d380 @ 0x140b0d380
 * 532 bytes, 18 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0d3bf sub_140324c10
 *   0x140b0d475 sub_1402d7bd0
 *   0x140b0d497 sub_140324c10
 *   0x140b0d4cb sub_140978fa0
 *   0x140b0d4e8 sub_140978fa0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d44a78 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b0d380(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x1c_32, f0x40_64, f0x48_32, f0x4c_32, f0x58_64, f0x60_64, f0x68_64 */

struct s_140b0d380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b0d380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d380_32) == 208, "");

struct s_140b0d380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d380_33) == 24, "");

struct class_141d3dde8; /* likely: a class, its layout is in types.h; fields used here: f0x84_32 */

struct class_141d39418; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x120_32, f0x1bc_32 */

struct s_140b0d380_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d380_34) == 12, "");

struct s_140b0d380_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d380_35) == 12, "");

// 0x140b0d380 sub_140b0d380 (532 bytes)
// likely: that there is no result (heuristic)
void sub_140b0d380(struct class_141d44a78 *this, float a2)
{
    struct s_140b0d380_33 *v1;
    uint64_t v2, v7, v8, v15, v16, v18;
    int32_t v3, v6, v12, v13, v14, v23;
    void *v4, *v9, *v11, *v20, *v21, *v24, *v26;
    float v5, v10, v27, v28;
    struct class_141d39418 *v17;
    struct s_140b0d380_34 *v19;
    struct s_140b0d380_35 *v22;
    uint32_t v25;
    uint8_t local_58[12];
    uint8_t local_4c[20];

    v1 = *(ptr_u *)(*(uint64_u *)this->f0x58_64 + 200);
    this->f0x48_32 = 0;
    if (this->f0x4c_32 != 0) {
        this->f0x4c_32 = 0;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            this->f0x40_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = 1.0f - f32_min_x86(1.0f, f32_max_x86(0.0f, *(float_u *)(this->f0x60_64 + 132)));
    if (v3 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = (int32_t)(v6 * this->f0x8_32) + this->f0x10_64;
        v9 = (void *)(v8 + 12);
        v10 = a2 * *(float_u *)(v8 + 8) + *(float_u *)v9;
        v11 = v4 + (uint64_t)*(uint32_u *)v8 * 36;
        *(float_u *)v9 = v10;
        if (!(v10 >= v5) || (*(uint8_t *)(v8 + 32) & 1) != 0) goto continue_140b0d4a7;
        v12 = this->f0x48_32;
        v13 = this->f0x4c_32;
        v14 = v12 + 1;
        this->f0x48_32 = v14;
        if (v14 > v13) {
            v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 4);
            this->f0x4c_32 = v15;
            v16 = this->f0x40_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                this->f0x40_64 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(this->f0x40_64 + ((int64_t)v12 << 2)) = v6;
    continue_140b0d4a7:
        v17 = (struct class_141d39418 *)this->f0x68_64;
        v18 = (int32_t)(*(uint16_u *)(v17->f0x60_64 + v7) * v17->f0x120_32) + v17->f0x58_64;
        v19 = (struct s_140b0d380_34 *)sub_140978fa0(local_58, v11);
        v20 = (void *)(v18 + 16);
        *(uint64_u *)v20 = v19->f0x0_64;
        v21 = (void *)(v18 + 24);
        *(uint32_u *)v21 = v19->f0x8_32;
        v22 = (struct s_140b0d380_35 *)sub_140978fa0(local_4c, v11 + 12);
        v23 = v6 + 1;
        v24 = (void *)(v18 + 48);
        *(uint64_u *)v24 = v22->f0x0_64;
        v25 = v22->f0x8_32;
        v26 = (void *)(v18 + 56);
        *(uint32_u *)v26 = v25;
        *(uint64_u *)(v18 + 32) = *(uint64_u *)v24;
        *(uint32_u *)(v18 + 40) = v25;
        v27 = *(float_u *)(v18 + 20) - a2 * *(float_u *)(v18 + 52);
        v28 = *(float_u *)v21 - a2 * *(float_u *)v26;
        *(float_u *)v18 = *(float_u *)v20 - a2 * *(float_u *)v24;
        *(float_u *)(v18 + 4) = v27;
        *(float_u *)(v18 + 8) = v28;
        *(uint32_u *)(*(int32_u *)(this->f0x68_64 + 444) + v18) = *(uint32_u *)(v11 + 24);
        v6 = v23;
        v7 = v7 + 2;
    } while (v6 < (int32_t)this->f0x1c_32);
    return;
}
