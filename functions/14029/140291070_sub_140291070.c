/* sub_140291070 @ 0x140291070
 * 595 bytes, 11 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402910c4 sub_14028aaa0
 *   0x140291162 (indirect)
 *   0x140291209 sqrtf (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140291070(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028aaa0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140291070_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291070_1) == 12, "");

struct s_140291070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291070_0) == 92, "");

// 0x140291070 sub_140291070 (595 bytes)
// likely: the result (heuristic)
float sub_140291070(struct s_140291070_0 *a1, struct s_140291070_1 *a2, float a3)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint32_t v7, v25;
    int32_t v26;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    sub_14028aaa0(a1, &local_d8);
    v1 = as_f32(local_d8);
    v2 = as_f32(local_d4);
    v3 = as_f32(local_d0);
    v4 = v1 * a1->f0x50_f32;
    v5 = v1 * a2->f0x0_f32 + v2 * a2->f0x4_f32 + v3 * a2->f0x8_f32 - (v2 * a1->f0x54_f32 + v4 + v3 * a1->f0x58_f32);
    v6 = as_f32(as_u32(a3) ^ 0x80000000);
    if (!(v5 >= v6) || !(a3 >= v5)) {
        return v4;
    }
    v7 = 0;
    do {
        VCALL(a1, 26)(a1, v7, &local_b8, &local_c8) /* likely */;
        v8 = as_f32(local_b4);
        v9 = as_f32(local_b0);
        v10 = as_f32(local_c4) - v8;
        v11 = as_f32(local_b8);
        v12 = as_f32(local_c0) - v9;
        v13 = as_f32(local_c8) - v11;
        v14 = v10 * as_f32(local_d0) - v12 * v2;
        v15 = v12 * v1 - v13 * as_f32(local_d0);
        v16 = v13 * v2 - v10 * v1;
        v17 = v16 * v16;
        v18 = v15 * v15 + v14 * v14 + v17;
        if (0.0f > v18) {
            v19 = as_f32((uint32_t)sqrtf(v18, v17) /* likely */);
        } else {
            v19 = f32_sqrt(v18);
        }
        v20 = 1.0f / v19;
        v21 = v20 * v15;
        v22 = v20 * v14;
        v23 = v20 * v16;
        v24 = v22 * a2->f0x0_f32;
        v25 = as_u32(v24);
        if (v6 > v21 * a2->f0x4_f32 + v24 + v23 * a2->f0x8_f32 - (v21 * v8 + v22 * v11 + v23 * v9)) {
            return as_f32(v25);
        }
        v26 = v7 + 1;
        v7 = v26;
    } while ((int32_t)v7 < 3);
    return as_f32(v25);
}
