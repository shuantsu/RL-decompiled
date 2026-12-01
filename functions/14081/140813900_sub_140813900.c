/* sub_140813900 @ 0x140813900
 * 626 bytes, 25 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140813a12 sub_1402d7bd0
 *   0x140813a33 sub_140324c10
 *   0x140813a7f sub_140808fc0
 *   0x140813b34 sub_140813900
 *   0x140813b4d __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140813900(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140808fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140813900_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813900_1) == 12, "");

struct s_140813900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813900_0) == 20, "");

struct s_140813900_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813900_32) == 16, "");

struct s_140813900_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813900_33) == 16, "");

struct s_140813900_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813900_34) == 24, "");

// 0x140813900 sub_140813900 (626 bytes)
// likely: the result (heuristic)
uint64_t sub_140813900(struct s_140813900_0 *a1, struct s_140813900_1 *a2, uint128_t a3, struct s_140808fc0_2 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v7, v29, v30, v35, v36;
    struct s_140813900_32 *v2;
    struct s_140813900_33 *v3;
    int32_t v5, v26, v27, v28, v31, v33;
    float v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v34;
    struct s_140813900_34 *v8;
    int64_t v32;
    uint8_t local_d8[48];
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[32];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    v2 = (struct s_140813900_32 *)a6;
    v3 = (struct s_140813900_33 *)a5;
    *(ptr_u *)local_a8 = a4;
    local_98 = (uint64_t)v2;
    if ((int32_t)a1->f0x10_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = a2->f0x0_f32;
            v7 = v4 + a1->f0x8_64;
            v8 = *(ptr_u *)v7;
            v9 = v8->f0x0_f32;
            if (v9 > v6) {
                v10 = v6 - v9;
                v11 = v10 * v10 + 0.0f;
            } else {
                v12 = v8->f0xc_f32;
                if (!(v6 > v12)) {
                    v11 = 0.0f;
                } else {
                    v13 = v6 - v12;
                    v11 = v13 * v13 + 0.0f;
                }
            }
            v14 = v8->f0x4_f32;
            v15 = a2->f0x4_f32;
            if (v14 > v15) {
                v16 = v15 - v14;
                v11 = v11 + v16 * v16;
            } else {
                v17 = v8->f0x10_f32;
                if (v15 > v17) {
                    v18 = v15 - v17;
                    v11 = v11 + v18 * v18;
                }
            }
            v19 = v8->f0x8_f32;
            v20 = a2->f0x8_f32;
            if (v19 > v20) {
                v21 = v19;
                v22 = v20 - v21;
                v11 = v11 + v22 * v22;
            } else {
                v23 = v8->f0x14_f32;
                if (v20 > v23) {
                    v24 = v23;
                    v25 = v20 - v24;
                    v11 = v11 + v25 * v25;
                }
            }
            if (!(as_f32((uint32_t)a3) >= v11)) {
                v1 = as_f32((uint32_t)a3) >= v11;
                goto continue_b17;
            }
            v26 = v3->f0x8_32;
            v27 = v3->f0xc_32;
            v28 = v26 + 1;
            v3->f0x8_32 = v28;
            if (v28 > v27) {
                v29 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v27, 8);
                v3->f0xc_32 = v29;
                v30 = v3->f0x0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    v3->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
                }
            }
            v1 = *(uint64_u *)v7;
            *(uint64_u *)(v3->f0x0_64 + ((int64_t)v26 << 3)) = v1;
        continue_b17:
            v31 = v5 + 1;
            v4 = v4 + 8;
            v5 = v31;
        } while (v5 < (int32_t)a1->f0x10_32);
        a4 = *(ptr_u *)local_a8;
        v2 = (struct s_140813900_32 *)local_98;
    }
    if (a1->f0x0_64 != 0) {
        v1 = sub_140808fc0(__noarg, v2, a4, local_90);
        if ((int32_t)v1 >= 1) {
            v32 = 0;
            do {
                v33 = *(uint32_u *)(local_d8 + (v32 << 2) + 72);
                v34 = v2->f0xc_f32 * 0.5f;
                local_9c = as_u32(v34);
                *(float_u *)local_a8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v33 >> 1) & 2) - 1))) * v34 + v2->f0x0_f32;
                *(float_u *)&local_a8[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v33 & 2) - 1))) * v34 + v2->f0x4_f32;
                v35 = a1->f0x0_64 + (int64_t)v33 * 24;
                local_a0 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v33 & 1) << 1) - 1))) * v34 + v2->f0x8_f32);
                v36 = sub_140813900(v35, a2, a3, a4, v3, local_a8) /* likely */;
                v32 = v32 + 1;
            } while (v32 < (int32_t)v1);
            v1 = v36;
        }
    }
    return v1;
}
