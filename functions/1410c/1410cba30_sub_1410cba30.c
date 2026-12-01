/* sub_1410cba30 @ 0x1410cba30
 * 635 bytes, 42 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cbb1b memset (import)
 *   0x1410cbc02 memcpy (import)
 *   0x1410cbc33 memset (import)
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410cba30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cba30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cba30_0) == 18, "");

// 0x1410cba30 sub_1410cba30 (635 bytes)
// likely: that there is no result (heuristic)
void sub_1410cba30(struct s_1410cba30_0 *a1, int32_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v13, v15, v16, v17, v19;
    uint32_t v3, v4, v8, v12, v14, v20, v21, v22;
    uint64_t v5, v6, v11, v26;
    uint128_t v7, v18, v23;
    void *v9, *v10, *v24, *v25;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a1->f0x8_32;
    v4 = v3 & 0xf00;
    v5 = a3;
    v6 = a2;
    if (v4 != 256) {
        if (v4 != 512) {
            v7 = insert128(0x3f800000, as_u32(1.0f / f32_sqrt((float)(int64_t)(uint64_t)(uint8_t)v3)), 0, 32);
            memset(a4, 0, v6 << 2) /* likely */;
            if (a1->f0x8_8 == 0) {
                return;
            }
            v8 = 0;
            do {
                v9 = (void *)(a1->f0x0_64 + ((v8 * (uint64_t)a1->f0x10_16 + v5) << 2));
                if (a2 < 1) goto continue_b39;
                v10 = a4;
                v11 = ((uint32_t)(a2 - 1) >> 2) + 1;
                do {
                    *(uint128_u *)v10 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), *(uint128_u *)v9), *(uint128_u *)v10);
                    v9 = v9 + 16;
                    v10 = v10 + 16;
                    v11 = v11 - 1;
                } while (v11 != 0);
            continue_b39:
                v12 = v8 + 1;
                v8 = v12;
            } while (v8 < a1->f0x8_8);
        } else {
            memcpy(a4, a1->f0x0_64 + (v5 << 2), (uint64_t)(uint32_t)a2 << 2) /* likely */;
        }
    } else {
        v13 = f32_min_x86(v2, 1.0f);
        v14 = v3 >> 12;
        v15 = f32_min_x86(v1, 1.0f);
        if (((uint8_t)(v3 >> 12) & 1) == 0) {
            v16 = 0.0f;
        } else {
            v16 = 1.0f;
        }
        if (((uint8_t)(v3 >> 12) & 2) != 0) {
            v16 = v16 + 1.0f;
        }
        if ((v3 >> 21) & 1) {
            v16 = v16 + 1.0f;
        }
        if ((v3 >> 22) & 1) {
            v16 = v16 + 1.0f;
        }
        if (((uint8_t)(v3 >> 12) & 0x10) != 0) {
            v16 = v16 + 1.0f;
        }
        if (((uint8_t)(v3 >> 12) & 0x20) != 0) {
            v16 = v16 + 1.0f;
        }
        if (((uint8_t)(v3 >> 12) & 4) == 0) {
            v17 = 0.0f;
        } else {
            v17 = v15 * v15;
        }
        if (((uint8_t)(v3 >> 12) & 8) == 0) {
            v18 = 0;
        } else {
            v18 = (uint128_t)as_u32(v13 * v13);
        }
        v19 = f32_sqrt(1.0f / (v17 + v16 + as_f32((uint32_t)v18)));
        memset(a4, 0, v6 << 2, v18) /* likely */;
        v20 = v14;
        v21 = 1;
        v22 = 0;
        for (; v14 != 0; v14 = v20, v21 = v21 << 1) {
            if ((v20 & v21) == 0 && v20 != 8) continue;
            if (((uint8_t)v21 & 4) == 0) {
                v23 = (uint128_t)as_u32(v19);
            } else {
                v23 = (uint128_t)as_u32(v19 * v15);
            }
            if (v20 != 8) {
                if (((uint8_t)v21 & 8) != 0) continue;
            } else {
                v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) * v13), 0, 32);
                v20 = 0;
            }
            v24 = (void *)(a1->f0x0_64 + ((a1->f0x10_16 * (uint64_t)v22 + v5) << 2));
            if (a2 >= 1) {
                v25 = a4;
                v26 = ((uint32_t)(a2 - 1) >> 2) + 1;
                do {
                    *(uint128_u *)v25 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), *(uint128_u *)v24), *(uint128_u *)v25);
                    v24 = v24 + 16;
                    v25 = v25 + 16;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
            v20 = v20 & ~v21;
            v22 = v22 + 1;
        }
    }
    return;
}
