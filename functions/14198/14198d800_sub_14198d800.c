/* sub_14198d800 @ 0x14198d800
 * 367 bytes, 7 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198d942 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14198d800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198d800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d800_0) == 12, "");

struct s_14198d800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d800_1) == 12, "");

struct s_14198d800_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d800_2) == 12, "");

struct s_14198d800_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d800_3) == 12, "");

// 0x14198d800 sub_14198d800 (367 bytes)
// likely: the result (heuristic)
int8_t sub_14198d800(struct s_14198d800_0 *a1, struct s_14198d800_1 *a2, struct s_14198d800_2 *a3, struct s_14198d800_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v19;
    uint8_t v10;
    void *v16, *v17;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = a1->f0x8_f32;
    v2 = v1 + a2->f0x8_f32;
    v3 = a3->f0x0_f32;
    v4 = v3 - a4->f0x0_f32;
    v5 = a3->f0x4_f32;
    v6 = v5 - a4->f0x4_f32;
    v7 = a3->f0x8_f32;
    v8 = v7 - a4->f0x8_f32;
    v9 = v4 * v4 + v6 * v6 + v8 * v8;
    if (v9 >= v2 * v2) {
        v10 = 0;
    } else {
        v11 = f32_sqrt(v9);
        if (v11 > 1e-5f) {
            v12 = 1.0f / v11;
            v13 = v8 * v12;
            local_70 = as_u32(v13);
            v14 = v4 * v12;
            v15 = v6 * v12;
        } else {
            local_70 = 0;
            v14 = 1.0f;
            v15 = 0.0f;
            v13 = 0.0f;
        }
        v16 = (void *)a5;
        local_78 = as_u32(v14);
        local_74 = as_u32(v15);
        v17 = *(ptr_u *)v16;
        v18 = v1 + v11 - a2->f0x8_f32;
        local_80 = 0;
        local_88 = 0;
        v19 = v18 * -0.5f;
        local_68 = as_u32(v3 + v14 * v19);
        local_64 = as_u32(v5 + v19 * v15);
        local_60 = as_u32(v7 + v13 * v19);
        VTCALL(v17, 0)(v16, &local_68, &local_78) /* likely */;
        v10 = 1;
    }
    return v10;
}
