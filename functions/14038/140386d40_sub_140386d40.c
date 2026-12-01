/* sub_140386d40 @ 0x140386d40
 * 579 bytes, 25 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140386d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140386d40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386d40_0) == 12, "");

struct s_140386d40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386d40_2) == 12, "");

struct s_140386d40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386d40_1) == 12, "");

// 0x140386d40 sub_140386d40 (579 bytes)
// likely: the result (heuristic)
struct s_140386d40_0 *sub_140386d40(struct s_140386d40_0 *a1, struct s_140386d40_1 *a2, struct s_140386d40_2 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v11, v13, v14, v21, v22, v33;
    float v2, v3, v12, v27;
    uint16_t v8, v9, v10, v24, v25, v31, v32;
    uint64_t v15, v23, v26;
    int32_t v16, v17, v18, v19, v20, v28, v29, v30;

    v1 = a6;
    v2 = as_f32(a5);
    v3 = *(float_u *)a4;
    if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
        v4 = a3->f0x0_32;
        v5 = a2->f0x0_32;
        if ((v5 != v4 || a2->f0x4_32 != a3->f0x4_32 || a2->f0x8_32 != a3->f0x8_32) && !(0.0f >= v2)) {
            v6 = a2->f0x8_32;
            v7 = a2->f0x4_32;
            v8 = a3->f0x8_32 - v6;
            v9 = v4 - v5;
            v10 = a3->f0x4_32 - v7;
            v11 = (uint64_t)v8 - 0x10000;
            v12 = v3 * v2;
            v13 = (uint64_t)v9 - 0x10000;
            v14 = (uint64_t)v10 - 0x10000;
            if (v1 != 0) {
                v15 = a2->f0x0_64;
                v16 = v9 < 0x8000 ? (uint32_t)v9 : v13;
                v17 = f32_to_i32_trunc(v12);
                v18 = v8 < 0x8000 ? (uint32_t)v8 : v11;
                v19 = v10 < 0x8000 ? (uint32_t)v10 : v14;
                v20 = -v17;
                if (v16 >= v20) {
                    v21 = v16 < v17 ? v16 : v17;
                } else {
                    v21 = v20;
                }
                if (v19 >= v20) {
                    v22 = v19 < v17 ? v19 : v17;
                } else {
                    v22 = v20;
                }
                if (v18 < v20) {
                    v23 = (uint32_t)v20;
                } else {
                    v23 = (uint32_t)(v18 < v17 ? v18 : v17);
                }
                v24 = (uint32_t)v15 + v21;
                a1->f0x0_32 = v24 < 0x8000 ? (uint32_t)v24 : (uint32_t)((uint64_t)v24 - 0x10000);
                v25 = v23 + v6;
                a1->f0x8_32 = v25 < 0x8000 ? (uint32_t)v25 : (uint32_t)((uint64_t)v25 - 0x10000);
                v26 = (uint16_t)((uint32_t)(v15 >> 32) + v22);
                a1->f0x4_32 = (uint32_t)v26 < 0x8000 ? (uint32_t)v26 : (uint32_t)(v26 - 0x10000);
                return a1;
            }
            if (0.0f > v12) {
                v27 = 0.0f;
            } else {
                v27 = f32_min_x86(v12, 1.0f);
            }
            v28 = f32_to_i32_trunc((float)(int32_t)(v9 < 0x8000 ? (uint32_t)v9 : v13) * v27);
            v29 = f32_to_i32_trunc((float)(int32_t)(v10 < 0x8000 ? (uint32_t)v10 : v14) * v27);
            v30 = f32_to_i32_trunc((float)(int32_t)(v8 < 0x8000 ? (uint32_t)v8 : v11) * v27);
            if ((uint16_t)v28 != 0 || (uint16_t)v29 != 0 || (uint16_t)v30 != 0) {
                v31 = v5 + v28;
                a1->f0x0_32 = v31 < 0x8000 ? (uint32_t)v31 : (uint32_t)((uint64_t)v31 - 0x10000);
                v32 = v6 + v30;
                a1->f0x8_32 = v32 < 0x8000 ? (uint32_t)v32 : (uint32_t)((uint64_t)v32 - 0x10000);
                v26 = (uint16_t)(v7 + v29);
                a1->f0x4_32 = (uint32_t)v26 < 0x8000 ? (uint32_t)v26 : (uint32_t)(v26 - 0x10000);
                return a1;
            }
        }
    }
    v33 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = v33;
    return a1;
}
