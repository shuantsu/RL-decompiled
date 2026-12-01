/* sub_140dc1930 @ 0x140dc1930
 * 770 bytes, 28 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc196d sub_14015cda0
 *   0x140dc197c sub_14015cb70
 *   0x140dc19b4 sub_14015ce90
 *   0x140dc1a04 sub_14015d040
 *   0x140dc1a1a sub_14015cf20
 *   0x140dc1a30 sub_14015cfb0
 *   0x140dc1aa2 sub_14038f5c0
 *   0x140dc1b5f (indirect)
 *   0x140dc1b67 sub_14038f780
 *   0x140dc1ba4 (indirect)
 *   0x140dc1bdb (indirect)
 *   0x140dc1be9 (indirect)
 *   0x140dc1bf2 (indirect)
 *   0x140dc1c1d __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140dc1930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc1930_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1930_0) == 27, "");

struct s_140dc1930_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1930_32) == 76, "");

// 0x140dc1930 sub_140dc1930 (770 bytes)
// likely: that there is no result (heuristic)
void sub_140dc1930(struct s_140dc1930_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v14, v16;
    uint8_t v3, v4, v5;
    float v6, v7, v8, v9, v10, v11, v15;
    bool v12;
    struct s_140dc1930_32 *v13;
    void *v17, *v18, *v19, *v20, *v21;
    uint8_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d0;
    uint64_t local_cc;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a4;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;

    if (a1->f0x18_8 == 0) {
        v1 = sub_14015cda0(a2, (void *)a1 + 16) /* likely */;
        if ((uint32_t)v1 != 0) {
            sub_14015cb70((uint32_t)v1, &local_b8) /* likely */;
        }
        a1->f0x18_8 = 1;
    }
    v2 = a1->f0x10_64;
    local_f8 = 0;
    if ((uint32_t)sub_14015ce90(v2) /* likely */ == 0) {
        v3 = local_f8;
        v4 = v3 != 0;
        v5 = v4;
        if (v3 != 0) {
            if ((uint32_t)sub_14015d040(a1->f0x10_64) /* likely */ != 0) {
                return;
            }
            if ((uint32_t)sub_14015cf20(a1->f0x10_64) /* likely */ != 0) {
                return;
            }
            if ((uint32_t)sub_14015cfb0(a1->f0x10_64) /* likely */ != 0) {
                return;
            }
            v6 = *(float_u *)local_e8;
            v7 = a1->f0x0_f32;
            v8 = *(float_u *)local_f0;
            if (!f32_unordered(v6, v7) && !f32_lessgreater(v6, v7)) {
                v9 = a1->f0x4_f32;
                if (!f32_unordered(v8, v9) && !f32_lessgreater(v8, v9)) {
                    v10 = as_f32(local_f4);
                    v11 = a1->f0x8_f32;
                    if (f32_unordered(v10, v11) || f32_lessgreater(v10, v11)) goto L_b23;
                    v12 = v4 == a1->f0x19_8;
                    goto L_b7;
                }
            }
            v10 = as_f32(local_f4);
            goto L_b23;
        }
    } else {
        v5 = 0;
    }
    v12 = a1->f0x19_8 == 0;
    v6 = 0.0f;
    v8 = 0.0f;
    v10 = 0.0f;
L_b7:
    if (v12) {
        if (a4 != 0 || a1->f0x1a_8 == a4) {
            a1->f0x1a_8 = a4;
            return;
        }
    }
L_b23:
    a1->f0x0_f32 = v6;
    *(uint64_u *)local_f0 = 0;
    a1->f0x4_f32 = v8;
    a1->f0x8_f32 = v10;
    a1->f0x1a_8 = a4;
    a1->f0x19_8 = v5;
    local_d8 = 128;
    v13 = (struct s_140dc1930_32 *)sub_14038f5c0(256) /* likely */;
    v14 = local_d8;
    local_e0 = (uint64_t)v13;
    v13->f0x8_32 = 0x3f800000;
    v13->f0x4_f32 = v10;
    v15 = v8 * v6 * 0.01f;
    v13->f0x0_32 = as_u32(v15) ^ 0x80000000;
    v13->f0x40_f32 = v15;
    v13->f0x44_f32 = v10;
    v13->f0x48_32 = (uint128_t)v13->f0x8_32 ^ 0x80000000;
    v16 = v14 + (uint64_t)v13;
    *(uint32_u *)v16 = 0x4433564e;
    *(uint32_u *)(v16 + 4) = 16;
    *(uint32_u *)(v16 + 8) = 2;
    *(uint64_u *)(v16 + 12) = 64;
    v17 = *(ptr_u *)a2;
    local_a4 = 1;
    local_b8 = 16;
    local_b4 = 2;
    local_b0 = 1;
    local_ac = 1;
    local_a8 = 16;
    local_9c = 0;
    local_98 = 8;
    local_90 = 0;
    VTCALL(v17, 5)(a2, &local_b8, &local_e0, local_f0) /* likely */;
    sub_14038f780();
    v18 = *(ptr_u *)local_f0;
    if (v18 == NULL) {
        return;
    }
    v19 = *(ptr_u *)a2;
    local_cc = 0;
    local_bc = 1;
    local_c0 = 1;
    local_d0 = 0;
    local_c4 = 8;
    *(uint64_u *)local_e8 = 0;
    VTCALL(v19, 40)(a2, local_e8) /* likely */;
    v20 = *(ptr_u *)local_e8;
    if (v20 != NULL) {
        VCALL(v20, 46)(v20, a3, 0, 0, 0, 0, v18, 0, &local_d0) /* likely */;
        v21 = *(ptr_u *)local_e8;
        VCALL(v21, 2)(v21) /* likely */;
    }
    VCALL(v18, 2)(v18) /* likely */;
    return;
}
