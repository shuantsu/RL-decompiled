/* sub_140bbc4b0 @ 0x140bbc4b0
 * 723 bytes, 16 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbc54e sqrt (import)
 *   0x140bbc56d sub_1402f01f0
 *   0x140bbc60f sub_1402f01f0
 *   0x140bbc631 sub_1402f01f0
 *   0x140bbc639 powf (import)
 *   0x140bbc652 sub_1402f01f0
 *   0x140bbc6a7 sub_1402f01f0
 *   0x140bbc6cf sub_1402f01f0
 *   0x140bbc70f sub_1402f01f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140bbc4b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbc4b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbc4b0_1) == 12, "");

struct s_140bbc4b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[472];
    uint8_t f0x274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbc4b0_0) == 629, "");

struct s_140bbc4b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbc4b0_2) == 12, "");

// 0x140bbc4b0 sub_140bbc4b0 (723 bytes)
// likely: the result (heuristic)
struct s_140bbc4b0_1 *sub_140bbc4b0(struct s_140bbc4b0_0 *a1, struct s_140bbc4b0_1 *a2, struct s_140bbc4b0_2 *a3, uint128_t a4)
{
    float v1, v2, v3, v4, v8, v10, v13, v14, v15, v18, v22;
    uint128_t v5, v6, v9, v12, v16, v17, v19, v20, v21;
    void *v7;
    uint8_t v11;
    uint32_t v23;

    v1 = a1->f0x90_f32 - a3->f0x0_f32;
    v2 = a1->f0x94_f32 - a3->f0x4_f32;
    v3 = a1->f0x98_f32 - a3->f0x8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(v4));
    if (0.0 > as_f64((uint64_t)v5)) {
        v6 = sqrt(v5) /* likely */;
    } else {
        v6 = v_fsqrt64x2(v5);
    }
    v7 = (void *)a1 + 680;
    v8 = (float)as_f64((uint64_t)v6);
    sub_1402f01f0(v7, a4, 0, 0, /*out xmm0*/ &v9);
    if (!(v8 > as_f32((uint32_t)v9))) {
        if (v4 > 1e-8f) {
            v10 = 1.0f / f32_sqrt(v4);
            v1 = v10 * v1;
            v3 = v10 * v3;
            v2 = v10 * v2;
        }
        v11 = a1->f0x274_8;
        if (v11 == 0) {
            sub_1402f01f0((void *)a1 + 728, a4, 0, 0, /*out xmm0*/ &v12);
            v13 = v1 * as_f32((uint32_t)v12) + 0.0f;
            v14 = v2 * as_f32((uint32_t)v12) + 0.0f;
            v15 = v3 * as_f32((uint32_t)v12) + 0.0f;
        } else if (v11 == 1) {
            sub_1402f01f0(v7, a4, 0, 0, /*out xmm0*/ &v16);
            sub_1402f01f0((void *)a1 + 728, a4, 0, 0, /*out xmm0*/ &v17);
            v18 = as_f32((uint32_t)v17) * (1.0f - v8 / as_f32((uint32_t)v16));
            v13 = v18 * v1 + 0.0f;
            v14 = v18 * v2 + 0.0f;
            v15 = v18 * v3 + 0.0f;
        } else if (v11 != 2) {
            v13 = 0.0f;
            v14 = 0.0f;
            v15 = 0.0f;
        } else {
            sub_1402f01f0((void *)a1 + 632, a4, 0, 0, /*out xmm0*/ &v19);
            sub_1402f01f0(v7, a4, 0, 0);
            v20 = powf(__noarg, insert128(0x38d1b717, as_u32(f32_max_x86(0.0001f, as_f32((uint32_t)v19))), 0, 32)) /* likely */;
            sub_1402f01f0((void *)a1 + 728, a4, 0, 0, /*out xmm0*/ &v21);
            v22 = as_f32((uint32_t)v21) * (1.0f - v8 / as_f32((uint32_t)v20));
            v13 = v22 * v1 + 0.0f;
            v14 = v22 * v2 + 0.0f;
            v15 = v22 * v3 + 0.0f;
        }
        a2->f0x0_f32 = v13;
        a2->f0x4_f32 = v14;
        a2->f0x8_f32 = v15;
    } else {
        v23 = *(uint32_u *)&g_1423e7988;
        a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
        a2->f0x8_32 = v23;
    }
    return a2;
}
