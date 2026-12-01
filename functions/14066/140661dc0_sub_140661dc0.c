/* sub_140661dc0 @ 0x140661dc0
 * 399 bytes, 10 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140661df7 sub_1405b0210
 *   0x140661e85 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c1f360 slot 6, class_141c2a9e0 slot 6, class_141e70d08 slot 6, class_141ecc8e0 slot 6, class_141ecd168 slot 6
 * vtable slots:
 *   slot 6 of 0x141c1fb60 vtable_141c1fb60 [code]
 *   slot 6 of 0x141c2b1e0 vtable_141c2b1e0 [code]
 *   slot 6 of 0x141e71540 vtable_141e71540 [code]
 *   slot 6 of 0x141ecd118 vtable_141ecd118 [code]
 *   slot 6 of 0x141ecd9a0 vtable_141ecd9a0 [code]
 * interface:
 *   signature: i64@rax sub_140661dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13cf8; /* likely: a class, its layout is in types.h */

struct s_140661dc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661dc0_1) == 48, "");

struct s_140661dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[492];
    union { uint32_t f0x288_32; float f0x288_f32; };
    uint8_t _pad_0x28c[60];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661dc0_32) == 716, "");

struct s_140661dc0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661dc0_33) == 12, "");

struct s_140661dc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661dc0_34) == 12, "");

// 0x140661dc0 sub_140661dc0 (399 bytes)
// likely: the result (heuristic)
uint64_t sub_140661dc0(struct class_141c13cf8 *this, struct s_140661dc0_1 *a2)
{
    uint32_t v1, v3, v11, v12, v14;
    void *v2, *v7;
    struct s_140661dc0_1 *v4;
    struct s_140661dc0_34 *v5;
    struct s_140661dc0_33 *v6;
    float v8, v9;
    struct s_140661dc0_32 *v10, *v13;
    uint8_t local_18[16];

    v1 = a2->f0x8_32;
    v2 = (void *)this + 24;
    if (*(uint64_u *)v2 == 0) {
        a2->f0x8_32 = v1 & 0xfffffffb;
        a2->f0xc_64 = 0;
        a2->f0x14_64 = 0;
        a2->f0x1c_64 = *(uint64_u *)((void *)this - 472);
        a2->f0x24_32 = *(uint32_u *)((void *)this - 464);
        a2->f0x8_32 = v1 & 0xfffffff8;
        a2->f0x28_32 = 0;
        a2->f0x2c_32 = 0x3f333333;
        v3 = 0;
        v4 = a2;
        v5 = (void *)a2 + 28;
        a2 = (struct s_140661dc0_1 *)48;
    } else {
        a2->f0x8_32 = v1 | 4;
        v6 = (struct s_140661dc0_33 *)sub_1405b0210(*(uint64_u *)v2, local_18);
        v7 = (void *)this - 616;
        v8 = *(float_u *)((void *)this + 516) + v6->f0x4_f32;
        v9 = *(float_u *)((void *)this + 520) + v6->f0x8_f32;
        a2->f0xc_f32 = v6->f0x0_f32 + *(float_u *)((void *)this + 512);
        a2->f0x10_f32 = v8;
        a2->f0x14_f32 = v9;
        a2->f0x18_32 = 0;
        v10 = *(ptr_u *)v2;
        v11 = a2->f0x8_32 & 0xfffffffe;
        a2->f0x1c_64 = v10->f0x90_64;
        a2->f0x24_32 = v10->f0x98_32;
        v12 = (((*(uint32_u *)(*(uint64_u *)v2 + 712) >> 27) & 1) ^ v11) & 0xfffffffd;
        a2->f0x8_32 = v12;
        a2->f0x28_32 = (uint32_t)VCALL(v7, 255)(v7, v11, v12) /* likely */;
        a2->f0x2c_32 = *(uint32_u *)(*(uint64_u *)v2 + 648);
        v13 = *(ptr_u *)v2;
        if (v13->f0x288_f32 >= 0.6f || (v13->f0x2c8_32 & 0x1000) != 0) {
            v3 = 0xbf800000;
            v4 = (struct s_140661dc0_1 *)48;
            v5 = (void *)a2 + 28;
        } else {
            v3 = 0x41200000;
            v4 = (struct s_140661dc0_1 *)48;
            v5 = (void *)a2 + 28;
        }
    }
    *(uint32_u *)((void *)a2 + (uint64_t)v4) = v3;
    if ((*(uint8_t *)((void *)this + 56) & 0x40) != 0) {
        v5->f0x0_64 = *(uint64_u *)((void *)this + 88);
        v14 = *(uint32_u *)((void *)this + 96);
        v5->f0x8_32 = v14;
        v4 = (struct s_140661dc0_1 *)(uint64_t)v14;
    }
    return (uint64_t)v4;
}
