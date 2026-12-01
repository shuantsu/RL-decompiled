/* sub_1408103d0 @ 0x1408103d0
 * 572 bytes, 17 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408104fe sub_140808fc0
 *   0x1408105a8 sub_1408103d0
 *   0x1408105cf sub_1408173d0
 *   0x1408105e1 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1408103d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408103d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408103d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408103d0_0) == 24, "");

struct s_1408103d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408103d0_3) == 16, "");

struct s_1408103d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[228];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408103d0_1) == 420, "");

// 0x1408103d0 sub_1408103d0 (572 bytes)
// likely: the result (heuristic)
int32_t sub_1408103d0(struct s_1408103d0_0 *a1, struct s_1408103d0_1 *a2, void *a3, struct s_1408103d0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20;
    int32_t v17, v19;
    int64_t v18;
    uint64_t v21;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0;
    uint8_t local_98[32];

    if (a1->f0x10_64 != 0) {
        v1 = a2->f0xb0_f32;
        v2 = a2->f0xb4_f32;
        v3 = a2->f0xb8_f32;
        v4 = a2->f0xa4_f32;
        v5 = a2->f0xa8_f32;
        v6 = a2->f0xac_f32;
        v7 = v4 - v1;
        v8 = v4 + v1;
        v9 = a4->f0x0_f32;
        v10 = v5 + v2;
        v11 = v5 - v2;
        v12 = a4->f0xc_f32;
        v13 = v6 + v3;
        v14 = v6 - v3;
        if (!(v7 > v9 - v12)) {
            if (!(v9 + v12 > v8)) {
                v15 = a4->f0x4_f32;
                if (!(v11 > v15 - v12) && !(v12 + v15 > v10)) {
                    v16 = a4->f0x8_f32;
                    if (!(v14 > v16 - v12)) {
                        if (!(v12 + v16 > v13)) goto L_b12;
                    }
                }
            }
        }
        local_b8 = as_u32(v7);
        local_b4 = as_u32(v11);
        local_b0 = as_u32(v14);
        local_ac = as_u32(v8);
        local_a8 = as_u32(v10);
        local_a4 = as_u32(v13);
        local_a0 = 1;
        v17 = (uint32_t)sub_140808fc0(__noarg, a4, &local_b8, local_98);
        if (v17 < 1) {
            return 1;
        }
        v18 = 0;
        do {
            v19 = *(uint32_u *)(local_d8 + (v18 << 2) + 64);
            v20 = a4->f0xc_f32 * 0.5f;
            local_ac = as_u32(v20);
            local_b8 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v19 >> 1) & 2) - 1))) * v20 + a4->f0x0_f32);
            local_b4 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v19 & 2) - 1))) * v20 + a4->f0x4_f32);
            v21 = a1->f0x10_64 + (int64_t)v19 * 24;
            local_b0 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v19 & 1) << 1) - 1))) * v20 + a4->f0x8_f32);
            if ((uint32_t)sub_1408103d0(v21, a2, a3, &local_b8) /* likely */ == 0) {
                return 0;
            }
            v18 = v18 + 1;
        } while (v18 < v17);
        return 1;
    }
L_b12:
    if ((int32_t)a2->f0x1a0_32 < 1000) {
        sub_1408173d0(a1, a2, a3, a4) /* likely */;
        return 1;
    }
    return 0;
}
