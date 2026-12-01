/* sub_14038a460 @ 0x14038a460
 * 647 bytes, 25 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038a4ac (indirect)
 *   0x14038a4d6 (indirect)
 *   0x14038a55d QueryPerformanceCounter (import)
 *   0x14038a5ba sub_1403a6b40
 *   0x14038a5cb sub_1403a6180
 *   0x14038a5f3 sub_1402d7bd0
 *   0x14038a61b sub_140324c10
 *   0x14038a67f QueryPerformanceCounter (import)
 *   0x14038a6d9 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: i32@rax sub_14038a460(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14038a460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[152];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[20];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[160];
    uint64_t f0x1f0_64; /* pointer */
    uint8_t _pad_0x1f8[1184];
    uint64_t f0x698_64; /* struct class_80 * */
    uint32_t f0x6a0_32;
    uint8_t _pad_0x6a4[68];
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint64_t f0x6f8_64; double f0x6f8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a460_0) == 1792, "");

struct class_141a681c8; /* likely: a class, its layout is in types.h */

struct s_14038a460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a460_32) == 8, "");

// 0x14038a460 sub_14038a460 (647 bytes)
// likely: the result (heuristic)
int32_t sub_14038a460(struct s_14038a460_0 *a1)
{
    int32_t v1, v2, v6, v8, v11, v12, v13;
    struct class_141a681c8 *v3;
    void *v4;
    uint32_t v5, v7;
    bool v9, v16;
    struct s_14038a460_32 *v10;
    uint64_t v14, v15;
    uint64_t local_848;
    uint8_t local_840[8];
    uint8_t local_838[24];
    uint8_t local_820[2056];

    if (a1->f0x6a0_32 == 0) {
        if ((int32_t)a1->f0x88_32 >= 1) {
            VCALL(&a1->f0x1f0_64, 14)((void *)a1 + 496, (int64_t)(int32_t)a1->f0x8c_32) /* likely */;
            v1 = a1->f0x70_32;
            if (v1 >= 1) {
                v2 = a1->f0x8c_32;
                v3 = (struct class_141a681c8 *)a1->f0x698_64;
                if ((uint32_t)v3->vt->vf17(v3, (int64_t)v2, v1 - a1->f0x128_32 - v2) /* likely */ == 0) {
                    v4 = (void *)a1 + 136;
                    goto L_b17;
                }
            }
        }
    }
    for (;;) {
        if ((int32_t)a1->f0x6a0_32 >= (int32_t)a1->f0x88_32) break;
        v5 = a1->f0x6e8_32;
        v6 = a1->f0x6ec_32 + 1;
        a1->f0x6ec_32 = v6;
        if (v5 != 0 || a1->f0x6f0_32 == v5) {
            v7 = v5;
        } else {
            v8 = v6 / 100;
            if (v6 != v8 * 100) {
                v7 = v5;
            } else {
                QueryPerformanceCounter(&local_848, (uint32_t)v8, (uint32_t)v6) /* likely */;
                v9 = (double)(int64_t)local_848 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
                a1->f0x6e8_32 = v9;
                v7 = v9;
            }
        }
        if (v7 != 0) break;
        sub_1403a6b40((void *)a1 + 496, local_838);
        v10 = (struct s_14038a460_32 *)sub_1403a6180(local_840, 0, local_820);
        v11 = a1->f0x148_32;
        v12 = a1->f0x14c_32;
        v13 = v11 + 1;
        a1->f0x148_32 = v13;
        if (v13 <= v12) goto continue_b15;
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
        a1->f0x14c_32 = v14;
        v15 = a1->f0x140_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a1->f0x140_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    continue_b15:
        *(uint64_u *)(a1->f0x140_64 + ((int64_t)v11 << 3)) = v10->f0x0_64;
        a1->f0x6a0_32 = a1->f0x6a0_32 + 1;
    }
    v4 = (void *)a1 + 136;
L_b17:
    if (a1->f0x6a0_32 != *(uint32_u *)v4) {
        return 0;
    }
    a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
    if (a1->f0x6e8_32 == 0) {
        if (a1->f0x6f0_32 != 0) {
            QueryPerformanceCounter(&local_848) /* likely */;
            v16 = (double)(int64_t)local_848 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
            a1->f0x6e8_32 = v16;
            if (v16) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
