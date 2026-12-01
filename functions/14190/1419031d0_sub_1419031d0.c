/* sub_1419031d0 @ 0x1419031d0
 * 324 bytes, 3 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419031fd (indirect)
 *   0x141903213 (indirect)
 *   0x141903290 sub_1418a5d80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419031d0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419019c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1419031d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419031d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419031d0_0) == 16, "");

struct s_1419031d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419031d0_1) == 24, "");

struct s_1419031d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419031d0_32) == 136, "");

// 0x1419031d0 sub_1419031d0 (324 bytes)
// likely: the result (heuristic)
float sub_1419031d0(struct s_1419031d0_0 *a1, struct s_1419031d0_1 *a2, float a3)
{
    void *v1, *v2;
    struct s_1419031d0_32 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = (void *)(a1->f0x8_64 + 128);
    VCALL(v1, 46)(v1, &local_38) /* likely */;
    v2 = *(ptr_u *)(a1->f0x8_64 + 120);
    VCALL(v2, 12)(v2, &local_48) /* likely */;
    v3 = (struct s_1419031d0_32 *)a1->f0x8_64;
    v4 = (as_f32(local_44) + as_f32(local_34)) * a3 + a2->f0x10_f32;
    v5 = (as_f32(local_48) + as_f32(local_38)) * a3 + a2->f0xc_f32;
    v6 = (as_f32(local_40) + as_f32(local_30)) * a3 + a2->f0x14_f32;
    a2->f0x10_f32 = v4;
    a2->f0xc_f32 = v5;
    a2->f0x14_f32 = v6;
    v7 = a2->f0xc_f32;
    v8 = a2->f0x14_f32;
    v9 = f32_sqrt(v7 * v7 + v4 * v4 + v8 * v8);
    v10 = as_f32((uint32_t)sub_1418a5d80(v3)) / a3;
    if (v9 > v10) {
        v11 = v10 / v9;
        v12 = v11 * a2->f0x10_f32;
        v13 = v11 * a2->f0x14_f32;
        a2->f0xc_f32 = v11 * a2->f0xc_f32;
        a2->f0x10_f32 = v12;
        a2->f0x14_f32 = v13;
    }
    v14 = a3 * 0.6666667f;
    v15 = v14 * a2->f0xc_f32 + a2->f0x0_f32;
    v16 = v14 * a2->f0x10_f32 + a2->f0x4_f32;
    a2->f0x8_f32 = v14 * a2->f0x14_f32 + a2->f0x8_f32;
    a2->f0x0_f32 = v15;
    a2->f0x4_f32 = v16;
    return v15;
}
