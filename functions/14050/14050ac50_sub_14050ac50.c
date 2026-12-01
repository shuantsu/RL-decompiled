/* sub_14050ac50 @ 0x14050ac50
 * 357 bytes, 23 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050acd7 sub_1402d7bd0
 *   0x14050acf4 sub_140324c10
 * tail calls:
 *   sub_1404fda60
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14050ac50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14050ac50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14050ac50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
    uint32_t f0x36c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ac50_0) == 880, "");

struct s_14050ac50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ac50_2) == 16, "");

struct s_14050ac50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ac50_32) == 64, "");

// 0x14050ac50 sub_14050ac50 (357 bytes)
// likely: that there is no result (heuristic)
void sub_14050ac50(struct s_14050ac50_0 *a1, uint64_t a2, struct s_14050ac50_2 *a3)
{
    int32_t v1, v4, v7, v8, v9, v10;
    void *v2, *v3, *v12, *v13, *v14;
    int64_t v5;
    struct s_14050ac50_32 *v6;
    uint64_t v11;
    uint128_t v15;
    float v16, v17, v18, v19, v20, v21, v22, v23;

    v1 = a1->f0x368_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x360_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        while (*(uint64_u *)v3 != a2) {
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b6;
            v3 = v3 + 88;
            v4 = v4 + 1;
        }
        v6 = v2 + (int64_t)v4 * 88;
        if (v6 != NULL) goto L_b11;
    }
L_b6:
    v7 = a1->f0x36c_32;
    v8 = a1->f0x368_32;
    v9 = v8 + 1;
    a1->f0x368_32 = v9;
    if (v9 > v7) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 88);
        a1->f0x36c_32 = v10;
        v11 = a1->f0x360_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x360_64 = sub_140324c10(v11, (uint32_t)(v10 * 88), 8) /* likely */;
        }
    }
    v6 = (struct s_14050ac50_32 *)((int64_t)v8 * 88 + a1->f0x360_64);
    *(uint128_u *)((void *)v6 + 64) = 0;
    v12 = (void *)v6 + 28;
    *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffe;
    *(uint32_u *)v12 = *(uint32_u *)v12 | 2;
    v13 = (void *)v6 + 36;
    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
    v14 = (void *)v6 + 44;
    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
    *(uint64_u *)((void *)v6 + 20) = a2;
    *(uint32_u *)((void *)v6 + 16) = 0xbf800000;
    *(uint32_u *)((void *)v6 + 32) = 0x3f800000;
    *(uint32_u *)((void *)v6 + 40) = 0;
    *(uint64_u *)((void *)v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
    v15 = *(uint128_u *)a3;
    *(uint128_u *)&v6->f0x30_32 = v15;
    v6->f0x38_f32 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 2, 2, 6, 6)) - 1.0f;
L_b11:
    v16 = v6->f0x30_f32;
    v17 = a3->f0x0_f32;
    if (f32_unordered(v16, v17) || f32_lessgreater(v16, v17)) {
        *(uint128_u *)&v6->f0x30_32 = *(uint128_u *)a3;
        sub_1404fda60(a1, v6); return;
    }
    v18 = v6->f0x34_f32;
    v19 = a3->f0x4_f32;
    if (f32_unordered(v18, v19) || f32_lessgreater(v18, v19)) {
        *(uint128_u *)&v6->f0x30_32 = *(uint128_u *)a3;
        sub_1404fda60(a1, v6); return;
    }
    v20 = v6->f0x38_f32;
    v21 = a3->f0x8_f32;
    if (!f32_unordered(v20, v21) && !f32_lessgreater(v20, v21)) {
        v22 = v6->f0x3c_f32;
        v23 = a3->f0xc_f32;
        if (!f32_unordered(v22, v23) && !f32_lessgreater(v22, v23)) {
            return;
        }
    }
    *(uint128_u *)&v6->f0x30_32 = *(uint128_u *)a3;
    sub_1404fda60(a1, v6); return;
}
