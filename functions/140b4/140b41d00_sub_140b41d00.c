/* sub_140b41d00 @ 0x140b41d00
 * 520 bytes, 21 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b41d23 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141d301d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b41d00(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d301d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xac_32, f0xb0_32, f0xb4_32, f0xbc_8, f0xbc_32 */

struct s_140b41d00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41d00_1) == 12, "");

struct s_140b41d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41d00_32) == 120, "");

struct s_140b41d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41d00_33) == 92, "");

struct s_140b41d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41d00_34) == 16, "");

struct s_140b41d00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41d00_35) == 12, "");

// 0x140b41d00 sub_140b41d00 (520 bytes)
// likely: that there is no result (heuristic)
void sub_140b41d00(struct class_141d301d8 *this, struct s_140b41d00_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140b41d00_35 *v1;
    float v2, v3, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_140b41d00_34 *v4;
    struct s_140b41d00_32 *v5;
    uint32_t v6, v7;
    struct s_140b41d00_33 *v11;

    v1 = (struct s_140b41d00_35 *)a8;
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = (struct s_140b41d00_34 *)a7;
    v5 = (struct s_140b41d00_32 *)this->vt->vf12_Bytes(this) /* likely */;
    v6 = this->f0xbc_32;
    v7 = v6 & 1;
    if (v7 == 0 && ((uint8_t)v6 & 2) == 0) {
        return;
    }
    if (v5->f0x74_32 != 1) {
        v8 = a2->f0x0_f32;
        v9 = a2->f0x4_f32;
        v10 = a2->f0x8_f32;
    } else {
        v11 = (struct s_140b41d00_33 *)this->f0x10_64;
        v12 = a2->f0x0_f32;
        v13 = a2->f0x4_f32;
        v14 = a2->f0x8_f32;
        v8 = v13 * v11->f0x30_f32 + v12 * v11->f0x20_f32 + v14 * v11->f0x40_f32 + v11->f0x50_f32;
        v9 = v13 * v11->f0x34_f32 + v12 * v11->f0x24_f32 + v14 * v11->f0x44_f32 + v11->f0x54_f32;
        v10 = v13 * v11->f0x38_f32 + v12 * v11->f0x28_f32 + v14 * v11->f0x48_f32 + v11->f0x58_f32;
    }
    v15 = this->f0xac_f32 - v8;
    v16 = this->f0xb0_f32 - v9;
    v17 = this->f0xb4_f32 - v10;
    v18 = v16 * v16 + v15 * v15 + v17 * v17;
    if (v7 == 0) {
        v19 = 1.0f;
    } else if (!(a3 >= v18)) {
        if (!(v18 > a3)) {
            v19 = 1.0f;
        } else if (!(a4 > v18)) {
            v19 = 1.0f;
        } else {
            v19 = (v18 - a3) / (a4 - a3);
            v4->f0xc_f32 = v19 * v4->f0xc_f32;
        }
    } else {
        v4->f0xc_32 = 0;
        v19 = 0.0f;
    }
    if ((this->f0xbc_8 & 2) != 0) {
        if (v18 >= v3) {
            v4->f0xc_32 = 0;
            goto L_140b41ede;
        }
        if (v18 > v2 && v3 > v18) {
            v19 = 1.0f - (v18 - v2) / (v3 - v2);
            v4->f0xc_f32 = v19 * v4->f0xc_f32;
        }
    }
    if (!(0.019607844f > v19)) {
        return;
    }
L_140b41ede:
    v1->f0x0_64 = *(uint64_u *)&g_1423e7980;
    v1->f0x8_32 = *(uint32_u *)&g_1423e7988;
    return;
}
