/* sub_1407f6cc0 @ 0x1407f6cc0
 * 747 bytes, 25 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f6cd8 sub_1407a71c0
 *   0x1407f6d43 sub_1407c6290
 *   0x1407f6e74 sub_1402d7bd0
 *   0x1407f6e94 sub_140324c10
 *   0x1407f6ec2 sub_1407f6cc0
 *   0x1407f6ee8 sub_1407a71c0
 * structure: 10 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422daf00 g_1422daf00 read|addr|indexed 4
 *   0x1422daf04 g_1422daf04 read|addr|indexed 4
 *   0x1422daf08 g_1422daf08 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1407f6cc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f6cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6cc0_0) == 32, "");

struct s_1407f6cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6cc0_32) == 16, "");

// 0x1407f6cc0 sub_1407f6cc0 (747 bytes)
// likely: the result (heuristic)
uint64_t sub_1407f6cc0(struct s_1407f6cc0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v8, v14, v24, v25, v32, v33, v36, v37, v42;
    struct s_1407f6cc0_32 *v4;
    int32_t v6, v7, v39, v40, v41, v43;
    uint32_t v9, v19, v21, v38;
    float v10, v15, v16, v17;
    int64_t v11, v12;
    void *v13, *v18, *v20, *v22, *v23, *v27, *v29, *v31;
    uint128_t v26, v28, v30, v34, v35;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (uint32_t)a3;
    v2 = (uint32_t)a2;
    v3 = sub_1407a71c0(a1, a2, a3, a4);
    if ((int32_t)a3 >= 6) {
        v4 = (struct s_1407f6cc0_32 *)a5;
        do {
            a1->f0x18_32 = 0;
            shadow_1 = 0;
            v5 = sub_1407c6290((uint32_t)v2, (uint32_t)v1, a4, &shadow_1);
            v6 = v2 + v1;
            v7 = v2 - 1;
            if (v7 >= v6) {
                v8 = (uint32_t)v7;
                v9 = v6;
            } else {
                v10 = as_f32(shadow_1);
                v8 = (uint32_t)v7;
                v11 = v7;
                v12 = v6;
                v9 = v6;
                for (;;) {
                    v13 = *(ptr_u *)a4;
                    v14 = (int64_t)(int32_t)v5 * 12;
                    v15 = *(float_u *)(g_1422daf08 + v14);
                    v16 = *(float_u *)(g_1422daf00 + v14);
                    v17 = *(float_u *)(g_1422daf04 + v14);
                    v18 = v13 + 16 + v11 * 56;
                    v19 = v8 + 1;
                    for (;;) {
                        v20 = v18 + 56;
                        v8 = (uint32_t)v8 + 1;
                        v21 = v19 + 1;
                        v11 = v11 + 1;
                        if (!(v10 > v17 * *(float_u *)(v18 + 52) + v16 * *(float_u *)(v18 + 48) + v15 * *(float_u *)v20) || v11 >= v12 || v21 == (uint32_t)v6) {
                            break;
                        } else {
                            v18 = v20;
                            v19 = v21;
                        }
                    }
                    v22 = v13 + (v12 * 56 + 16);
                    for (;;) {
                        v23 = v22 - 56;
                        v9 = v9 - 1;
                        v12 = v12 - 1;
                        if (!(v17 * *(float_u *)(v22 - 60) + v16 * *(float_u *)(v22 - 64) + v15 * *(float_u *)v23 >= v10) || v12 < 1) break;
                        if (v11 >= v12) {
                            v4 = (struct s_1407f6cc0_32 *)a5;
                            goto L_b13;
                        }
                        v22 = v23;
                    }
                    if (v11 >= v12) break;
                    v24 = v12 * 56;
                    v25 = v11 * 56 + (uint64_t)v13;
                    v26 = *(uint128_u *)v25;
                    v27 = (void *)(v25 + 16);
                    v28 = *(uint128_u *)v27;
                    v29 = (void *)(v25 + 32);
                    v30 = *(uint128_u *)v29;
                    v31 = (void *)(v25 + 48);
                    v32 = *(uint64_u *)v31;
                    v33 = v24 + (uint64_t)v13;
                    v34 = *(uint128_u *)(v33 + 16);
                    v35 = *(uint128_u *)(v33 + 32);
                    v36 = *(uint64_u *)(v33 + 48);
                    *(uint128_u *)v25 = *(uint128_u *)v33;
                    *(uint128_u *)v27 = v34;
                    *(uint128_u *)v29 = v35;
                    *(uint64_u *)v31 = v36;
                    v37 = v24 + *(uint64_u *)a4;
                    *(uint128_u *)v37 = v26;
                    *(uint128_u *)(v37 + 16) = v28;
                    *(uint128_u *)(v37 + 32) = v30;
                    *(uint64_u *)(v37 + 48) = v32;
                }
                v4 = (struct s_1407f6cc0_32 *)a5;
            }
        L_b13:
            if ((uint32_t)v8 == (uint32_t)v6 || v9 == (uint32_t)v2) {
                v8 = ((uint32_t)v1 >> 1) + (uint32_t)v2;
            }
            v38 = v4->f0x8_32;
            v39 = v4->f0xc_32;
            v40 = v38 + 2;
            v4->f0x8_32 = v40;
            if (v40 <= v39) goto continue_b20;
            v41 = (uint32_t)sub_1402d7bd0((uint32_t)v40, (uint32_t)v39, 32);
            v4->f0xc_32 = v41;
            v42 = v4->f0x0_64;
            if (v42 != 0 || v41 >= 1) {
                v4->f0x0_64 = sub_140324c10(v42, (uint32_t)(v41 << 5), 8) /* likely */;
            }
        continue_b20:
            a1->f0x1c_16 = v38;
            a1->f0x1e_16 = (uint16_t)v38 + 1;
            sub_1407f6cc0(((uint64_t)(uint16_t)v38 << 5) + v4->f0x0_64, (uint32_t)v2, (uint32_t)v8 - (uint32_t)v2, a4, v4) /* likely */;
            v43 = (uint32_t)v1 + ((uint32_t)v2 - (uint32_t)v8);
            a1 = (struct s_1407f6cc0_0 *)(((uint64_t)a1->f0x1e_16 << 5) + v4->f0x0_64);
            v2 = (uint32_t)v8;
            v3 = sub_1407a71c0(a1, (uint16_t)v8, (uint16_t)v43, a4);
            v1 = (uint32_t)v43;
        } while (v43 > 5);
        v1 = (uint32_t)v43;
    }
    a1->f0x18_32 = 1;
    a1->f0x1e_16 = v2;
    a1->f0x1c_16 = v1;
    return v3;
}
