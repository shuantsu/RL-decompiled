/* sub_1419a90d0 @ 0x1419a90d0
 * 582 bytes, 19 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419a90d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a90d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a90d0_2) == 56, "");

struct s_1419a90d0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a90d0_0) == 12, "");

struct s_1419a90d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a90d0_1) == 12, "");

struct s_1419a90d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a90d0_3) == 12, "");

// 0x1419a90d0 sub_1419a90d0 (582 bytes)
// likely: the result (heuristic)
int8_t sub_1419a90d0(struct s_1419a90d0_0 *a1, struct s_1419a90d0_1 *a2, struct s_1419a90d0_2 *a3, struct s_1419a90d0_3 *a4, uint64_t a5)
{
    void *v1, *v4;
    uint32_t v2, v5, v7, v8, v23;
    float v3, v6, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v12, v13;

    v1 = (void *)a5;
    v2 = a3->f0x2c_32;
    if (v2 == 0) {
        v3 = -3.4028235e38f;
    } else {
        v4 = (void *)a3->f0x30_64;
        v5 = 0;
        v6 = -3.4028235e38f;
        v3 = -3.4028235e38f;
        v7 = 0xffffffff;
        v8 = 0xfffffffe;
        v9 = as_f32(__undef32());
        v10 = as_f32(__undef32());
        v11 = as_f32(__undef32());
        do {
            v12 = v5;
            v13 = v12 * 44 + (uint64_t)v4;
            v14 = *(float_u *)(v13 + 20);
            v15 = *(float_u *)(v13 + 24);
            v16 = *(float_u *)(v13 + 28);
            v17 = *(float_u *)(v13 + 32);
            v18 = v15 * v15 + v14 * v14 + v16 * v16;
            if (!(as_f32((uint32_t)((uint128_t)as_u32(v18) & 0x7fffffff)) > 1.1920929e-7f)) {
                v19 = 3.4028235e38f;
            } else {
                v19 = v14 * a1->f0x0_f32 + v15 * a1->f0x4_f32 + v16 * a1->f0x8_f32 + v17;
                if (as_f32(as_u32(v18 - 1.0f) & 0x7fffffff) > 1.1920929e-7f) {
                    v19 = v19 / f32_sqrt(v18);
                }
            }
            v20 = as_f32(as_u32(v19) & 0x7fffffff);
            if (v20 >= 0.0f) {
                return 0;
            }
            v21 = v14 * a2->f0x0_f32 + v15 * a2->f0x4_f32 + v16 * a2->f0x8_f32;
            if (!(v21 > 0.0f)) goto continue_b12;
            if (v20 > v6) {
                v6 = v20;
                v7 = v12;
                v9 = v14;
                v10 = v15;
                v11 = v16;
            }
            v22 = v20 / v21;
            if (v22 > v3) {
                v3 = v22;
                v8 = v12;
            }
        continue_b12:
            v23 = v5 + 1;
            v5 = v23;
        } while (v5 < v2);
        if (v7 == v8) {
            a4->f0x0_f32 = v9;
            a4->f0x4_f32 = v10;
            a4->f0x8_f32 = v11;
            *(uint32_u *)v1 = as_u32(v6) ^ 0x80000000;
            return 1;
        }
    }
    a4->f0x0_32 = a2->f0x0_32;
    a4->f0x4_32 = a2->f0x4_32;
    a4->f0x8_32 = a2->f0x8_32;
    *(uint32_u *)v1 = as_u32(v3) ^ 0x80000000;
    return 1;
}
