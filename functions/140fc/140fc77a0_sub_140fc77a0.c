/* sub_140fc77a0 @ 0x140fc77a0
 * 591 bytes, 31 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc782a sub_140fc00d0
 *   0x140fc7842 sub_140fca600
 *   0x140fc7879 memset (import)
 *   0x140fc78f2 memset (import)
 *   0x140fc796d sub_140fca110
 *   0x140fc797f sub_140fc1430
 *   0x140fc79b5 memset (import)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fc77a0(v128 a0@xmm0, v128 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3, i8 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc77a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc77a0_32) == 12, "");

// 0x140fc77a0 sub_140fc77a0 (591 bytes)
// likely: that there is no result (heuristic)
void sub_140fc77a0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v4, v5, v6, v7, v10, v11;
    struct s_140fc77a0_32 *v2;
    uint8_t v3, v13;
    uint64_t v8, v12;
    void *v9, *v15;
    float v14;

    v1 = a6;
    v2 = (struct s_140fc77a0_32 *)a8;
    v3 = a5;
    v4 = a7;
    v5 = v4 >> 12;
    v6 = v5 & 0xffff7;
    v7 = (uint8_t)(v4 - ((v5 - v6) >> 3)) | (v6 << 12) | (v4 & 0xf00);
    if (v3 != 0) {
        if ((uint8_t)v7 != 1) {
            if (v3 != 1) {
                if (v3 == 2) {
                    sub_140fca600(a1, a2, a3, a4, v1, v4, v2);
                }
            } else {
                sub_140fc00d0(a1, a2, a4, v1, v4, v2);
            }
            if ((v1 & 0x8000) == 0) {
                return;
            }
            v8 = (uint8_t)v4;
            v9 = (void *)v2 + ((uint64_t)(((uint32_t)(v8 + 7) & 0xfffffff8) * ((uint32_t)(uint8_t)v1 - 1)) << 2);
            if ((uint8_t)v4 != 0) {
                memset(v9, 0, v8 << 2) /* likely */;
            }
            if (((uint8_t)(v4 >> 12) & 8) == 0) {
                return;
            }
            *(uint32_u *)(v9 + ((uint64_t)(uint32_t)(v8 - 1) << 2)) = 0x3f800000;
            return;
        }
    }
    v10 = v1 >> 12;
    v11 = v10 & 0xffff7;
    v12 = (uint8_t)v4;
    v13 = v1 - ((v10 - v11) >> 3);
    if (v13 != 1) {
        sub_140fc1430((v11 << 12) | (v1 & 0xf00) | v13, v7, (uint8_t)v4, v2);
    } else {
        if ((uint8_t)v4 != 0) {
            memset(v2, 0, v12 << 2) /* likely */;
        }
        if ((uint8_t)v7 < 2) {
            if ((uint8_t)v7 != 1) goto L_b21;
            v2->f0x0_32 = 0x3f800000;
        } else if ((v7 & 0x7000) != 0x7000) {
            v2->f0x0_32 = 0x3f3504f3;
            v2->f0x4_32 = 0x3f3504f3;
        } else {
            v2->f0x8_f32 = f32_sqrt(as_f32((uint32_t)a4));
            v14 = f32_sqrt((1.0f - as_f32((uint32_t)a4)) * 0.5f);
            v2->f0x0_f32 = v14;
            v2->f0x4_f32 = v14;
        }
    L_b21:
        sub_140fca110(v1, v4, v2);
    }
    if ((v1 & 0x8000) == 0) {
        return;
    }
    v15 = (void *)v2 + ((uint64_t)(((uint32_t)(v12 + 7) & 0xfffffff8) * ((uint32_t)(uint8_t)v1 - 1)) << 2);
    if ((uint8_t)v4 != 0) {
        memset(v15, 0, v12 << 2) /* likely */;
    }
    if ((v4 & 0x8000) != 0) {
        *(uint32_u *)(v15 + ((uint64_t)(uint32_t)(v12 - 1) << 2)) = 0x3f800000;
    }
    return;
}
