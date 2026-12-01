/* sub_140585400 @ 0x140585400
 * 353 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140585458 sub_14036f8c0
 *   0x14058548b sub_14036fe80
 *   0x1405854b0 sub_14036f8c0
 *   0x1405854e3 sub_14036fe80
 *   0x140585535 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140585400(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140585400_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140585400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    union { uint32_t f0x270_32; float f0x270_f32; };
    uint8_t _pad_0x274[20];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585400_0) == 660, "");

// 0x140585400 sub_140585400 (353 bytes)
// likely: the result (heuristic)
float sub_140585400(struct s_140585400_0 *a1)
{
    int32_t v1;
    uint128_t v2, v3, v5, v10, v11;
    void *v4;
    float v6, v7, v8, v9, v12;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x290_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)((int64_t)v1 * 28 + a1->f0x288_64 - 28);
    }
    shadow_0 = 0;
    v3 = sub_14036f8c0((void *)a1 + 648, 0.0f, &shadow_0, 0);
    local_48 = 0;
    local_40 = 0;
    v4 = (void *)a1 + 600;
    sub_14036fe80(v4, &local_38, v3, &local_48, 0);
    shadow_0 = 0;
    v5 = sub_14036f8c0((void *)a1 + 648, v2, &shadow_0, 0);
    local_48 = 0;
    local_40 = 0;
    sub_14036fe80(v4, &local_28, v5, &local_48, 0);
    v6 = as_f32(local_34) - as_f32(local_24);
    v7 = as_f32(local_38) - as_f32(local_28);
    v8 = as_f32(local_30) - as_f32(local_20);
    v9 = v6 * v6 + v7 * v7 + v8 * v8;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
    if (0.0 > as_f64((uint64_t)v10)) {
        v11 = sqrt(v10, &local_28, v9) /* likely */;
    } else {
        v11 = v_fsqrt64x2(v10);
    }
    v12 = (float)as_f64((uint64_t)v11) / as_f32((uint32_t)v2);
    a1->f0x270_f32 = v12;
    return v12;
}
