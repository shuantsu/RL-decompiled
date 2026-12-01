/* sub_141435100 @ 0x141435100
 * 752 bytes, 21 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414351d6 sub_141434150
 *   0x141435206 sub_141434150
 *   0x141435239 sub_141434150
 *   0x14143526a sub_141434150
 *   0x1414352b0 sub_141431bf0
 *   0x141435303 sub_141431bf0
 *   0x141435346 sub_1414340e0
 *   0x14143535a sub_1414340e0
 *   0x141435374 sub_1414340e0
 *   0x14143538c sub_1414340e0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141435100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141435100_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435100_2) == 8, "");

struct s_141435100_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435100_1) == 8, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x98_32, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32 */

struct s_141435100_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[32];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435100_32) == 57, "");

// 0x141435100 sub_141435100 (752 bytes)
// likely: that there is no result (heuristic)
void sub_141435100(struct class_1420149d8 *this, struct s_141435100_1 *a2, struct s_141435100_2 *a3, float a4, uint64_t a5)
{
    struct s_141435100_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10, v15, v16, v17, v18, v19, v20;
    uint32_t v11, v12, v13;
    void *v14;
    uint8_t local_a8[8];

    v1 = (struct s_141435100_32 *)a5;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x4_f32;
    v4 = v1->f0x0_f32;
    v5 = v1->f0x4_f32;
    v6 = (a2->f0x0_f32 - v2) / a4;
    v7 = v1->f0x10_f32;
    v8 = (v3 - a2->f0x4_f32) / a4;
    v9 = v1->f0xc_f32;
    v10 = sub_141434150(this, v2 - v4 * v8, v3 - v4 * v6, (uint16_t)this->f0x18_32, 1);
    if (v1->f0x36_8 == 0) {
        v11 = v10;
    } else {
        v11 = (uint32_t)sub_141434150(this, a3->f0x0_f32 - v9 * v8, a3->f0x4_f32 - v9 * v6, (uint16_t)this->f0x18_32, 0);
    }
    if (v1->f0x38_8 == 0) {
        v12 = v10;
    } else {
        v12 = (uint32_t)sub_141434150(this, v5 * v8 + a3->f0x0_f32, v5 * v6 + a3->f0x4_f32, (uint16_t)this->f0x1c_32, 1);
    }
    if (v1->f0x37_8 == 0) {
        v13 = v12;
    } else {
        v13 = (uint32_t)sub_141434150(this, v7 * v8 + a3->f0x0_f32, v7 * v6 + a3->f0x4_f32, (uint16_t)this->f0x1c_32, 0);
    }
    if (v1->f0x34_8 != 0 || v1->f0x35_8 != 0) {
        v14 = (void *)this + 144;
        v15 = this->f0x98_64 >> 4;
        *(uint32_u *)local_a8 = this->f0xb8_32;
        *(uint32_u *)&local_a8[4] = v12;
        if (v15 >= this->f0xa0_64) {
            sub_141431bf0(v14, v15);
        }
        v16 = *(uint64_u *)(this->f0xb0_64 + (v15 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
        *(uint64_u *)v16 = *(uint64_u *)local_a8;
        *(uint32_u *)(v16 + 8) = v10;
        this->f0x98_64 = this->f0x98_64 + 1;
        v17 = this->f0x98_64 >> 4;
        *(uint32_u *)local_a8 = this->f0xb8_32;
        *(uint32_u *)&local_a8[4] = this->f0xbc_32;
        if (v17 >= this->f0xa0_64) {
            sub_141431bf0(v14, v17);
        }
        v18 = *(uint64_u *)(this->f0xb0_64 + (v17 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
        *(uint64_u *)v18 = *(uint64_u *)local_a8;
        *(uint32_u *)(v18 + 8) = v12;
        this->f0x98_64 = this->f0x98_64 + 1;
    }
    if (v1->f0x36_8 != 0) {
        v19 = (uint32_t)v10;
        sub_1414340e0(this, this->f0xc0_32, this->f0xb8_32, v19);
        sub_1414340e0(this, this->f0xc0_32, v19, v11);
    }
    if (v1->f0x37_8 != 0) {
        v20 = v13;
        sub_1414340e0(this, this->f0xbc_32, v20, v12);
        sub_1414340e0(this, this->f0xbc_32, this->f0xc4_32, v20);
    }
    this->f0xbc_32 = v12;
    this->f0xb8_32 = v10;
    this->f0xc0_32 = v11;
    this->f0xc4_32 = v13;
    return;
}
