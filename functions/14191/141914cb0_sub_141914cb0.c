/* sub_141914cb0 @ 0x141914cb0
 * 747 bytes, 12 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141914db4 sub_14191b800
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141914cb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141914cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[540];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[40];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[184];
    uint64_t f0x350_64; /* pointer */
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914cb0_0) == 864, "");

struct s_141914cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_14191b800_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914cb0_32) == 384, "");

struct s_14191b800_2; /* likely: accessed elsewhere (types.h) */

// 0x141914cb0 sub_141914cb0 (747 bytes)
// likely: the result (heuristic)
uint64_t sub_141914cb0(struct s_141914cb0_0 *a1)
{
    void *rax; // = rax at entry
    int64_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8, v12;
    struct s_141914cb0_32 *v6;
    float v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v33, v35;
    void *v13, *v14, *v31, *v32, *v34;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    if (!f32_lessgreater(0.0f, a1->f0x28_f32)) {
        return (uint64_t)rax;
    }
    v1 = a1->f0x358_64 - a1->f0x350_64;
    rax = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x4924924924924925) >> 4) >> 63);
    v2 = v1 / 56;
    if (v2 == 0) {
        return (uint64_t)rax;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v3 + a1->f0x350_64;
        v6 = *(ptr_u *)(v5 + 32);
        if (v6 == NULL) goto continue_b9;
        v7 = *(uint32_u *)(v5 + 28);
        rax = (void *)a1->f0x278_64;
        if ((*(uint16_u *)(rax + (v7 << 1)) & 0x405) != 4) goto continue_b9;
        v8 = v7 << 4;
        sub_14191b800(__noarg, &local_c8, v6->f0x178_64, a1->f0x248_64 + v8);
        v9 = *(float_u *)(v5 + 4);
        v10 = *(float_u *)v5;
        v11 = *(float_u *)(v5 + 8);
        v12 = a1->f0x290_64 + v7 * 12;
        v13 = (void *)(v12 + 4);
        v14 = (void *)(v12 + 8);
        v15 = as_f32(local_c8);
        v16 = as_f32(local_c4);
        v17 = *(float_u *)v12 - v15;
        v18 = as_f32(local_c0);
        v19 = *(float_u *)v13 - v16;
        v20 = *(float_u *)v14 - v18;
        v21 = v10 * v17 + v9 * v19 + v11 * v20;
        v22 = v19 - v9 * v21;
        v23 = v20 - v11 * v21;
        v24 = v17 - v10 * v21;
        v25 = a1->f0x28_f32;
        v26 = v22 * v25;
        v27 = v23 * v25;
        v28 = v24 * v25;
        if (!(v21 > 0.0f)) {
            v21 = 0.0f;
        }
        *(float_u *)v12 = v24 - v28 + v10 * v21 + v15;
        *(float_u *)v13 = v22 - v26 + v9 * v21 + v16;
        *(float_u *)v14 = v23 - v27 + v11 * v21 + v18;
        rax = (void *)a1->f0x248_64;
        v29 = *(float_u *)(rax + v8 + 12);
        if (f32_lessgreater(v29, 0.0f)) {
            v30 = 1.0f / v29;
            v31 = (void *)(v5 + 16);
            v32 = (void *)(v5 + 20);
            v33 = v26 * v30 + *(float_u *)v32;
            v34 = (void *)(v5 + 24);
            v35 = v27 * v30 + *(float_u *)v34;
            *(float_u *)v31 = v28 * v30 + *(float_u *)v31;
            *(float_u *)v32 = v33;
            *(float_u *)v34 = v35;
        }
    continue_b9:
        v3 = v3 + 56;
        v4 = v4 - 1;
    } while (v4 != 0);
    return (uint64_t)rax;
}
