/* sub_1417f1ec0 @ 0x1417f1ec0
 * 492 bytes, 31 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417f1ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f1ec0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1ec0_32) == 12, "");

// 0x1417f1ec0 sub_1417f1ec0 (492 bytes)
// likely: the result (heuristic)
int8_t sub_1417f1ec0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    float v1, v2, v4, v6, v7, v8, v9, v10, v12, v14, v16, v17, v18, v19, v21, v23, v25, v26, v27, v28,
        v34;
    struct s_1417f1ec0_32 *v3;
    uint32_t v5, v30, v32, v35;
    void *v11, *v13, *v15, *v20, *v22, *v24;
    bool v29;
    uint64_t v31, v33;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = *(float_u *)a3;
    v2 = *(float_u *)a1;
    v3 = (struct s_1417f1ec0_32 *)a5;
    local_10 = 0xbf800000;
    local_14 = 0xbf800000;
    local_18 = 0xbf800000;
    if (v1 >= v2) {
        v4 = *(float_u *)a2;
        if (!(v1 > v4)) {
            v5 = 1;
            v6 = -1.0f;
        } else {
            v3->f0x0_f32 = v4;
            if (*(uint32_u *)a4 == 0) {
                v5 = 0;
                v6 = -1.0f;
            } else {
                v7 = *(float_u *)a2;
                v8 = (v7 - *(float_u *)a3) / *(float_u *)a4;
                local_18 = as_u32(v8);
                v5 = 0;
                v6 = v8;
            }
        }
    } else {
        v3->f0x0_f32 = v2;
        if (*(uint32_u *)a4 == 0) {
            v5 = 0;
            v6 = -1.0f;
        } else {
            v9 = *(float_u *)a1;
            v10 = (v9 - *(float_u *)a3) / *(float_u *)a4;
            local_18 = as_u32(v10);
            v5 = 0;
            v6 = v10;
        }
    }
    v11 = a3 + 4;
    v12 = *(float_u *)v11;
    v13 = a1 + 4;
    v14 = *(float_u *)v13;
    if (v12 >= v14) {
        v15 = a2 + 4;
        v16 = *(float_u *)v15;
        if (!(v12 > v16)) {
            v17 = -1.0f;
        } else {
            v3->f0x4_f32 = v16;
            if (*(uint32_u *)(a4 + 4) == 0) {
                v5 = 0;
                v17 = -1.0f;
            } else {
                v18 = *(float_u *)v15;
                v17 = (v18 - *(float_u *)v11) / *(float_u *)(a4 + 4);
                local_14 = as_u32(v17);
                v5 = 0;
            }
        }
    } else {
        v3->f0x4_f32 = v14;
        if (*(uint32_u *)(a4 + 4) == 0) {
            v5 = 0;
            v17 = -1.0f;
        } else {
            v19 = *(float_u *)v13;
            v17 = (v19 - *(float_u *)v11) / *(float_u *)(a4 + 4);
            local_14 = as_u32(v17);
            v5 = 0;
        }
    }
    v20 = a3 + 8;
    v21 = *(float_u *)v20;
    v22 = a1 + 8;
    v23 = *(float_u *)v22;
    if (v21 >= v23) {
        v24 = a2 + 8;
        v25 = *(float_u *)v24;
        if (!(v21 > v25)) {
            if (v5 != 0) {
                v3->f0x0_32 = *(uint32_u *)a3;
                v3->f0x4_32 = *(uint32_u *)v11;
                v3->f0x8_32 = *(uint32_u *)v20;
                return 1;
            }
            v26 = -1.0f;
        } else {
            v3->f0x8_f32 = v25;
            if (*(uint32_u *)(a4 + 8) == 0) {
                v26 = -1.0f;
            } else {
                v27 = *(float_u *)v24;
                v26 = (v27 - *(float_u *)v20) / *(float_u *)(a4 + 8);
                local_10 = as_u32(v26);
            }
        }
    } else {
        v3->f0x8_f32 = v23;
        if (*(uint32_u *)(a4 + 8) == 0) {
            v26 = -1.0f;
        } else {
            v28 = *(float_u *)v22;
            v26 = (v28 - *(float_u *)v20) / *(float_u *)(a4 + 8);
            local_10 = as_u32(v26);
        }
    }
    v29 = v17 > v6;
    v30 = v26 > *(float_u *)((void *)&local_18 + ((uint64_t)v29 << 2)) ? 2 : (uint32_t)v29;
    v31 = (uint64_t)&local_18 + ((uint64_t)v30 << 2);
    if (*(int32_u *)v31 <= -1) {
        return 0;
    }
    v32 = 0;
    do {
        if (v32 == v30) goto continue_b29;
        v33 = (int64_t)(int32_t)v32 << 2;
        v34 = *(float_u *)v31 * *(float_u *)a4 + *(float_u *)(a3 + v33);
        *(float_u *)((void *)v3 + v33) = v34;
        if (!(v34 >= *(float_u *)(a1 + v33) - 1e-5f)) {
            return 0;
        }
        if (v34 > *(float_u *)(a2 + v33) + 1e-5f) {
            return 0;
        }
    continue_b29:
        v35 = v32 + 1;
        v32 = v35;
        a4 = a4 + 4;
    } while (v32 < 3);
    return 1;
}
