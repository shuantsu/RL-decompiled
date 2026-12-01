/* class_141c47a88::vf83 @ 0x140620910
 * name: class_141c47a88::vf83 (vtable); C name class_141c47a88__vf83
 * 390 bytes, 9 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062094a sub_140520bc0
 *   0x140620960 sub_1402e6280
 *   0x140620988 sub_14060cf80
 *   0x140620a71 class_141c45fe0::vf83
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c47a88 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c47a88 vtable_141c47a88 [code]
 * interface:
 *   signature: void class_141c47a88__vf83(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c47a88; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32 */

struct s_140620910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[176];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[176];
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620910_32) == 592, "");

// 0x140620910 class_141c47a88__vf83 (390 bytes)
// likely: that there is no result (heuristic)
void class_141c47a88__vf83(struct class_141c47a88 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140620910_32 *v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8, v12, v13;
    int32_t v6;
    uint32_t v9;
    float v10, v11;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (struct s_140620910_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(int32_u *)v3;
        v5 = v4 + v1->f0xe0_64;
    } else {
        v6 = (uint32_t)sub_1402e6280((void *)v1 + 224, 12);
        local_30 = v6;
        local_38 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_38, 0);
        v5 = v6 + v1->f0xe0_64;
        *(uint32_u *)v5 = 1;
        v4 = v6;
    }
    v7 = (void *)v1->f0xe0_64;
    v8 = (int32_t)(v4 + 4);
    v1->f0x24c_32 = 0;
    if (*(uint32_u *)v5 != 0) {
        v9 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v9;
        v10 = this->f0x78_f32 - this->f0x7c_f32;
        *(uint32_u *)&a5 = (v9 & 0x7fffff) | 0x3f800000;
        v11 = as_f32((uint32_t)a5);
        v12 = v8 + (uint64_t)v7;
        *(float_u *)v12 = (v11 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v11)))) * v10 + this->f0x7c_f32;
        *(uint32_u *)(v12 + 4) = v1->f0x198_32;
        *(uint32_u *)v5 = 0;
    }
    v13 = v8 + (uint64_t)v7;
    if (!(*(float_u *)v13 > v1->f0x198_f32 - *(float_u *)(v13 + 4))) {
        class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */;
    } else {
        v1->f0xc0_32 = v1->f0xc0_32 & 0xfffffdff;
    }
    return;
}
