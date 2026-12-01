/* sub_140b87b50 @ 0x140b87b50
 * 876 bytes, 21 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b87bb4 sub_140324c10
 *   0x140b87d10 sub_140b7ad40
 *   0x140b87d36 sub_140b82690
 *   0x140b87db3 sub_1402d7bd0
 *   0x140b87dda sub_140324c10
 *   0x140b87eaa __security_check_cookie
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x142509b70 g_142509b70 arg
 * interface:
 *   signature: void sub_140b87b50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b87b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b87b50_32 * */
    uint8_t _pad_0x48[568];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[16];
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87b50_0) == 688, "");

struct s_140b87b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87b50_32) == 764, "");

// 0x140b87b50 sub_140b87b50 (876 bytes)
// likely: that there is no result (heuristic)
void sub_140b87b50(struct s_140b87b50_0 *a1)
{
    int32_t v1, v4, v5, v6, v12, v15, v21, v26, v27, v28, v31, v33;
    struct s_140b87b50_32 *v2;
    uint64_t v3, v29, v30, v32;
    uint32_t v7, v8, v11, v13, v18, v22, v25;
    uint128_t v9, v10, v20;
    float v14, v16, v17, v19, v23, v24;
    uint8_t local_118[64];

    v1 = a1->f0x288_32 * a1->f0x28c_32;
    v2 = (struct s_140b87b50_32 *)a1->f0x40_64;
    a1->f0x2a8_32 = 0;
    if (a1->f0x2ac_32 != (uint32_t)v1) {
        a1->f0x2ac_32 = v1;
        v3 = a1->f0x2a0_64;
        if (v3 != 0 || v1 >= 1) {
            a1->f0x2a0_64 = sub_140324c10(v3, (uint32_t)(v1 * 12), 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x28c_32 < 1) {
        return;
    }
    v4 = 0;
    do {
        if ((int32_t)a1->f0x288_32 < 1) goto continue_b18;
        v5 = 0;
        do {
            v6 = v2->f0x2f8_32;
            v7 = v6 * v5 + a1->f0x280_32;
            v8 = v6 * v4 + a1->f0x284_32;
            if (v6 < 0) {
                v9 = 0x43800000;
                v10 = 0xc3800000;
                v11 = 0;
            } else {
                v12 = v6;
                v13 = v8;
                v9 = 0x43800000;
                v10 = 0xc3800000;
                v14 = 0.0f;
                do {
                    if (v12 < 0) {
                        v15 = v12;
                        goto continue_b12;
                    }
                    v16 = (float)(int64_t)(uint64_t)v13 + 0.0f;
                    v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8));
                    v18 = v7;
                    do {
                        sub_140b7ad40(v2, local_118, v18, v13);
                        v19 = (float)(int64_t)(uint64_t)v18 + 0.0f;
                        v20 = sub_140b82690(&g_142509b70, local_118, 0, 0);
                        v21 = v2->f0x2f8_32;
                        v22 = v18 + 1;
                        v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)v7));
                        v24 = (as_f32((uint32_t)v20) - 32768.0f) * 0.0078125f;
                        v9 = insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), v24)), 0, 32);
                        v10 = insert128(v10, as_u32(f32_max_x86(as_f32((uint32_t)v10), v24)), 0, 32);
                        v14 = f32_max_x86(v14, f32_max_x86(f32_max_x86(v19 - v23 - 1.0f, v23 - v19), f32_max_x86(v16 - v17 - 1.0f, v17 - v16)));
                        v18 = v22;
                    } while ((int32_t)(v18 - v7) <= v21);
                    v15 = v21;
                continue_b12:
                    v25 = v13 + 1;
                    v12 = v15;
                    v13 = v25;
                } while ((int32_t)(v13 - v8) <= v12);
                v11 = as_u32(v14);
            }
            v26 = a1->f0x2a8_32;
            v27 = a1->f0x2ac_32;
            v28 = v26 + 1;
            a1->f0x2a8_32 = v28;
            if (v28 <= v27) goto continue_b17;
            v29 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v27, 12);
            a1->f0x2ac_32 = v29;
            v30 = a1->f0x2a0_64;
            if (v30 != 0 || (int32_t)v29 >= 1) {
                a1->f0x2a0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 2, 8) /* likely */;
            }
        continue_b17:
            v31 = v5 + 1;
            v32 = a1->f0x2a0_64 + (int64_t)v26 * 12;
            *(uint64_u *)v32 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
            *(uint32_u *)(v32 + 8) = v11;
            v5 = v31;
        } while (v5 < (int32_t)a1->f0x288_32);
    continue_b18:
        v33 = v4 + 1;
        v4 = v33;
    } while (v4 < (int32_t)a1->f0x28c_32);
    return;
}
