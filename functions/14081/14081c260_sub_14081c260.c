/* sub_14081c260 @ 0x14081c260
 * 929 bytes, 28 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081c2c2 (indirect)
 *   0x14081c314 sub_140818300
 *   0x14081c32e sub_14080c130
 *   0x14081c403 sub_140818300
 *   0x14081c41d sub_140818300
 *   0x14081c450 sub_140818300
 *   0x14081c501 sub_140818300
 *   0x14081c569 sub_14080c130
 * structure: 14 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14081c260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081c260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c260_1) == 12, "");

struct s_14081c260_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14081c260_2) == 12, "");

struct s_14081c260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    union { uint32_t f0x280_32; float f0x280_f32; };
    uint8_t _pad_0x284[4];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c260_0) == 652, "");

struct s_14081c260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c260_32) == 44, "");

struct s_14080c130_1; /* likely: accessed elsewhere (types.h) */

struct s_14081c260_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c260_33) == 12, "");

// 0x14081c260 sub_14081c260 (929 bytes)
// likely: the result (heuristic)
int32_t sub_14081c260(struct s_14081c260_0 *a1, struct s_14081c260_1 *a2, struct s_14081c260_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v11, v15, v16, v21, v22;
    struct s_14081c260_32 *v2;
    void *v3;
    float v4, v5, v6, v7, v10, v13, v14, v17, v18, v20, v24, v25, v26, v27, v28, v29, v30;
    struct s_14080c130_1 *v8;
    bool v9;
    struct s_14081c260_33 *v12;
    uint32_t v19, v23;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x0_64;
    v2 = (struct s_14081c260_32 *)a5;
    shadow_0 = a3->f0x8_32;
    v3 = (void *)a1->f0x0_64;
    a2->f0x8_32 = 0;
    *(uint64_u *)local_b8 = v1;
    VTCALL(v3, 83)(a1, &local_e8) /* likely */;
    v4 = a1->f0x280_f32;
    v5 = v4 * as_f32(local_e8);
    v6 = v4 * as_f32(local_e4);
    v7 = v4 * as_f32(local_e0);
    local_d8 = as_u32(v5);
    local_d4 = as_u32(v6);
    local_d0 = as_u32(v7);
    sub_140818300(a1, a2, a3, v2, a4);
    v8 = (struct s_14080c130_1 *)a6;
    v9 = v8 == NULL;
    if (v9 || v2->f0x8_64 != (uint64_t)v8) {
        v10 = v2->f0x28_f32;
        *(uint32_u *)&a6 = v2->f0x18_32;
        v11 = v2->f0x10_64;
        if (1.0f > v10) {
            v12 = (struct s_14081c260_33 *)shadow_1;
            v13 = 1.0f - v10;
            v14 = v13 * v12->f0x4_f32;
            v12->f0x0_f32 = v13 * v12->f0x0_f32;
            v12->f0x4_f32 = v14;
            v12->f0x8_f32 = v13 * 0.0f;
            v15 = shadow_3;
            local_c8 = as_u32(v5 * -1.0f);
            local_c4 = as_u32(v6 * -1.0f);
            local_c0 = as_u32(v7 * -1.0f);
            sub_140818300(a1, &local_c8, a3, v2, v15);
            sub_140818300(a1, v12, a3, v2, shadow_3);
            if (!v9 && v2->f0x8_64 == (uint64_t)v8) {
                v16 = sub_14080c130(a1, v8);
                return v16;
            }
            sub_140818300(a1, &local_d8, a3, v2, shadow_3);
            if (1.0f > v2->f0x28_f32) {
                v17 = as_f32(local_e0);
                if (0.0f > v17) {
                    if (a1->f0x288_f32 > v2->f0x24_f32) goto L_b11;
                }
                if (!(v17 > 0.0f)) {
                    v18 = v17;
                    goto L_b13;
                }
                if (!(v2->f0x24_f32 > as_f32(a1->f0x288_32 ^ 0x80000000))) {
                    v18 = v17;
                    goto L_b13;
                }
            L_b11:
                v19 = a6;
                a3->f0x0_64 = v11;
                a3->f0x8_32 = v19;
                return 0;
            }
        }
        v18 = as_f32(local_e0);
    L_b13:
        v20 = a1->f0x280_f32 + 2.0f;
        v21 = shadow_3;
        v22 = a3->f0x0_64;
        v23 = a3->f0x8_32;
        v24 = v20 * as_f32(local_e4);
        local_d8 = as_u32(v20 * as_f32(local_e8));
        local_d4 = as_u32(v24);
        local_d0 = as_u32(v20 * v18);
        sub_140818300(a1, &local_d8, a3, v2, v21);
        v25 = v2->f0x28_f32;
        if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
            v26 = as_f32(local_e0);
            if (0.0f > v26) {
                if (a1->f0x288_f32 > v2->f0x24_f32) goto L_b19;
            }
            if (v26 > 0.0f) {
                if (v2->f0x24_f32 > as_f32((uint32_t)((uint128_t)a1->f0x288_32 ^ 0x80000000))) goto L_b19;
            }
            if (v9 || v2->f0x8_64 != (uint64_t)v8) {
                v27 = a3->f0x4_f32 - *(float_u *)&local_b8[4];
                v28 = a3->f0x0_f32 - *(float_u *)local_b8;
                v29 = a3->f0x8_f32 - as_f32(shadow_0);
                v30 = as_f32(a7);
                return (uint64_t)!(v30 * v30 > v27 * v27 + v28 * v28 + v29 * v29);
            }
            v16 = sub_14080c130(a1, v8);
            return v16;
        }
    L_b19:
        a3->f0x0_64 = v22;
        a3->f0x8_32 = v23;
        return 2;
    }
    v16 = sub_14080c130(a1, v8);
    return v16;
}
