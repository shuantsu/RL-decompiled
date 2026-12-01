/* sub_1407e7da0 @ 0x1407e7da0
 * 519 bytes, 12 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e7dd0 sub_1407a9380
 *   0x1407e7df9 sub_1407d48c0
 *   0x1407e7e0e (indirect)
 *   0x1407e7e2b sub_1407ceaa0
 *   0x1407e7eea sub_1407862a0
 *   0x1407e7f21 sub_1407ba710
 *   0x1407e7f2f sub_14080b030
 *   0x1407e7f42 sub_1407ba710
 *   0x1407e7f62 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407e7da0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a9380_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1407e7da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407e7da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7da0_0) == 928, "");

struct s_1407e7da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7da0_32) == 716, "");

struct s_1407e7da0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7da0_33) == 8, "");

struct s_1407e7da0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7da0_34) == 24, "");

struct s_1407e7da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7da0_35) == 928, "");

// 0x1407e7da0 sub_1407e7da0 (519 bytes)
// likely: that there is no result (heuristic)
void sub_1407e7da0(struct s_1407e7da0_0 *a1)
{
    struct s_1407e7da0_32 *v1, *v2;
    struct s_1407e7da0_33 *v3;
    struct s_1407e7da0_34 *v4;
    float v5, v6, v7, v8, v9, v10;
    uint64_t v11, v15;
    int32_t v12, v14;
    struct s_1407e7da0_35 *v13;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[40];

    sub_1407a9380(a1);
    v1 = (struct s_1407e7da0_32 *)a1->f0x398_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x2c8_32 = 1;
    v2 = (struct s_1407e7da0_32 *)a1->f0x398_64;
    v3 = (struct s_1407e7da0_33 *)sub_1407d48c0(v2);
    VCALL(v3, 224)(v3) /* likely */;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    v4 = (struct s_1407e7da0_34 *)sub_1407ceaa0(v3, local_70, 1);
    v5 = v4->f0x14_f32 + 10.0f;
    v6 = v4->f0x10_f32 + 10.0f;
    v7 = v4->f0xc_f32 + 10.0f;
    v8 = v4->f0x8_f32 - 10.0f;
    v9 = v4->f0x4_f32 - 10.0f;
    v10 = v4->f0x0_f32 - 10.0f;
    local_98 = as_u32((v7 - v10) * 0.5f);
    local_94 = as_u32((v6 - v9) * 0.5f);
    local_90 = as_u32((v5 - v8) * 0.5f);
    local_8c = as_u32((v7 + v10) * 0.5f);
    local_88 = as_u32((v6 + v9) * 0.5f);
    local_84 = as_u32((v5 + v8) * 0.5f);
    sub_1407862a0(&local_8c, &local_98, &local_80, 0) /* likely */;
    if (*(int32_u *)local_78 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + local_80);
            if ((void *)v13 == v3 || v13->f0x398_64 == 0) goto continue_b7;
            sub_1407ba710(v2, v3, v13);
            if (sub_14080b030(v3, v13, 0) == 0) {
                sub_1407ba710(v2, v13, v3);
            }
        continue_b7:
            v14 = v12 + 1;
            v11 = v11 + 8;
            v12 = v14;
        } while (v12 < *(int32_u *)local_78);
    }
    *(uint64_u *)local_78 = 0;
    v15 = local_80;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    *(uint32_u *)(a1->f0x398_64 + 712) = 0;
    return;
}
