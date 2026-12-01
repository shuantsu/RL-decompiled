/* sub_1405ecee0 @ 0x1405ecee0
 * 199 bytes, 14 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ecf2f sub_1405ce800
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1405ecee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ecee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405ecee0_32 * */
    uint8_t _pad_0x90[168];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[20];
    uint64_t f0x150_64; /* struct s_1405ecee0_33 * */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecee0_0) == 360, "");

struct s_1405ecee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1405ce800_0 * */
    uint8_t _pad_0x2a0[108];
    union { uint32_t f0x30c_32; float f0x30c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecee0_32) == 784, "");

struct s_1405ecee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecee0_33) == 164, "");

struct s_1405ce800_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ecee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecee0_34) == 356, "");

// 0x1405ecee0 sub_1405ecee0 (199 bytes)
// likely: the result (heuristic)
float sub_1405ecee0(struct s_1405ecee0_0 *a1)
{
    struct s_1405ecee0_32 *v1;
    struct s_1405ecee0_33 *v2;
    float v3;
    uint32_t v4;
    struct s_1405ecee0_34 *v5;
    uint64_t v6;
    int32_t v7, v10;
    void *v8, *v9;
    int64_t v11;

    v1 = (struct s_1405ecee0_32 *)a1->f0x88_64;
    v2 = (struct s_1405ecee0_33 *)a1->f0x150_64;
    v3 = v1->f0x30c_f32 * a1->f0x138_f32;
    if (v2 == NULL) {
        v4 = as_u32(v3);
    } else {
        v4 = as_u32(v3 * v2->f0xa0_f32);
    }
    if (a1->f0x160_64 == 0 || v1 == NULL) {
        return as_f32(v4);
    }
    v5 = (struct s_1405ecee0_34 *)sub_1405ce800(v1->f0x298_64);
    if (v5 == NULL) {
        return as_f32(v4);
    }
    v6 = a1->f0x160_64;
    if (v6 == 0) {
        return as_f32(v4);
    }
    v7 = v5->f0x160_32;
    if (v7 < 1) {
        return as_f32(v4);
    }
    v8 = (void *)v5->f0x158_64;
    v9 = v8 + 32;
    v10 = 0;
    v11 = 0;
    while (*(uint64_u *)v9 != v6) {
        v11 = v11 + 1;
        if (v11 >= v7) {
            return as_f32(v4);
        }
        v9 = v9 + 48;
        v10 = v10 + 1;
    }
    if (v10 != -1) {
        v4 = as_u32(as_f32(v4) * *(float_u *)(v8 + (int64_t)v10 * 48 + 40));
    }
    return as_f32(v4);
}
