/* class_141c49208::vf83 @ 0x140621ae0
 * name: class_141c49208::vf83 (vtable); C name class_141c49208__vf83
 * 310 bytes, 4 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140621b1a sub_140520bc0
 *   0x140621b33 sub_1402e6280
 *   0x140621b5b sub_14060cf80
 *   0x140621b8c sub_1402f0540
 *   0x140621ba8 sub_1402f0540
 * tail calls:
 *   class_141c45fe0::vf83
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c49208 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c49208 vtable_141c49208 [code]
 * interface:
 *   signature: void class_141c49208__vf83(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused))  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49208; /* likely: a class, its layout is in types.h */

struct s_140621ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[176];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[160];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621ae0_32) == 580, "");

// 0x140621ae0 class_141c49208__vf83 (310 bytes)
// likely: that there is no result (heuristic)
void class_141c49208__vf83(struct class_141c49208 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140621ae0_32 *v1;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v8;
    int32_t v5;
    uint128_t v7, v9;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (struct s_140621ae0_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
    } else {
        v5 = (uint32_t)sub_1402e6280((void *)v1 + 224, 12);
        local_30 = v5;
        local_38 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_38, 0);
        *(uint32_u *)(v5 + v1->f0xe0_64) = 1;
        v4 = v5;
    }
    v6 = (void *)v1->f0xe0_64;
    v7 = sub_1402f0540((void *)this + 160, v1->f0x198_32, v1, 0);
    v8 = (int32_t)(v4 + 4) + (uint64_t)v6;
    *(uint32_u *)v8 = v7;
    v9 = sub_1402f0540((void *)this + 120, v1->f0x198_32, v1, 0);
    v10 = (void *)(v8 + 4);
    *(uint32_u *)v10 = v9;
    v1->f0x23c_f32 = *(float_u *)v8 * v1->f0x23c_f32;
    v1->f0x240_f32 = *(float_u *)v10 * v1->f0x240_f32;
    class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */; return;
}
