/* class_141c48f18::vf83 @ 0x1406218f0
 * name: class_141c48f18::vf83 (vtable); C name class_141c48f18__vf83
 * 483 bytes, 6 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140621925 sub_140520bc0
 *   0x140621940 sub_1402e6280
 *   0x140621968 sub_14060cf80
 * tail calls:
 *   class_141c45fe0::vf83
 * structure: 2 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c48f18 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c48f18 vtable_141c48f18 [code]
 * interface:
 *   signature: void class_141c48f18__vf83(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused))  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48f18; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32, f0x84_32 */

struct s_1406218f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[340];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406218f0_32) == 580, "");

struct s_1406218f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406218f0_33) == 8, "");

// 0x1406218f0 class_141c48f18__vf83 (483 bytes)
// likely: that there is no result (heuristic)
void class_141c48f18__vf83(struct class_141c48f18 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1406218f0_32 *v1;
    void *v2;
    uint64_t v3, v5;
    int32_t v4, v7;
    struct s_1406218f0_33 *v6;
    uint32_t v8, v12;
    float v9, v10, v11, v13, v14;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (struct s_1406218f0_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        v5 = v4 + v1->f0xe0_64;
        v6 = (struct s_1406218f0_33 *)(v4 + 4 + v1->f0xe0_64);
        if (*(uint32_u *)v5 == 0) goto L_b4;
    } else {
        v7 = (uint32_t)sub_1402e6280((void *)v1 + 224, 12);
        local_30 = v7;
        local_38 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_38, 0);
        v5 = v7 + v1->f0xe0_64;
        *(uint32_u *)v5 = 1;
        v6 = (struct s_1406218f0_33 *)(v7 + 4 + v1->f0xe0_64);
    }
    v8 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v8;
    v9 = this->f0x84_f32;
    v10 = this->f0x80_f32;
    *(uint32_u *)&a5 = (v8 & 0x7fffff) | 0x3f800000;
    v11 = as_f32((uint32_t)a5);
    v6->f0x0_f32 = (v11 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v11)))) * (v10 - v9) + v9;
    v12 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v12;
    v13 = this->f0x78_f32 - this->f0x7c_f32;
    *(uint32_u *)&a5 = (v12 & 0x7fffff) | 0x3f800000;
    v14 = as_f32((uint32_t)a5);
    v6->f0x4_f32 = (v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v14)))) * v13 + this->f0x7c_f32;
    *(uint32_u *)v5 = 0;
L_b4:
    v1->f0x23c_f32 = v6->f0x0_f32 * v1->f0x23c_f32;
    v1->f0x240_f32 = v6->f0x4_f32 * v1->f0x240_f32;
    class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */; return;
}
