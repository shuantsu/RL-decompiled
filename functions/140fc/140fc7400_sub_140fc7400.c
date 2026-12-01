/* sub_140fc7400 @ 0x140fc7400
 * 924 bytes, 35 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc746f memset (import)
 *   0x140fc74b4 sub_140fc77a0
 *   0x140fc74c5 sub_140fc9c40
 *   0x140fc74fc sub_140fc5430
 *   0x140fc7549 sub_140fca600
 *   0x140fc760f sub_14170a520
 *   0x140fc7637 sub_140fc2e10
 *   0x140fc76bc sub_14170a563
 *   0x140fc7700 sub_140fc2e10
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f19310 g_141f19310 read|addr|indexed 1
 *   0x14238fae0 g_14238fae0 addr|indexed
 *   0x14238fbb0 g_14238fbb0 read|addr|indexed 4
 *   0x14238fc40 g_14238fc40 read|addr|indexed 4
 * interface:
 *   signature: void sub_140fc7400(v128 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i8 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rbp, r9, r10, r11, r12, r15, xmm0, xmm1, xmm2, xmm3, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc7400_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc7400_32) == 4, "");

struct s_140fc6de0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fc7400 sub_140fc7400 (924 bytes)
// likely: that there is no result (heuristic)
void sub_140fc7400(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140fc6de0_0 *v1;
    uint8_t v2;
    struct s_140fc7400_32 *v3;
    uint32_t v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v22, v25, v26, v27, v29, v30, v37,
        v38, v39, v41;
    uint64_t v6, v17, v19, v20, v24, v28, v31, v32, v34, v40;
    uint128_t v10, v23, v33, v35;
    void *v21;
    float v36;
    uint32_t local_78;
    uint32_t local_74;

    v1 = (struct s_140fc6de0_0 *)a9;
    v2 = a5;
    v3 = (struct s_140fc7400_32 *)a8;
    v4 = a7;
    v5 = a6;
    v6 = (uint8_t)v4;
    v7 = (uint8_t)v5;
    v8 = (uint32_t)(v6 + 7) & 0xfffffff8;
    v9 = v8 * v7;
    if (v9 == 0) {
        v10 = a3;
    } else {
        memset(v3, 0, (uint64_t)v9 << 2) /* likely */;
        v10 = __clobbered_xmm2;
    }
    v11 = (v4 >> 8) & 0xf;
    if (((v5 >> 8) & 0xf) != v11) {
        v12 = v4 & 0xf00;
        v13 = v5 & 0xf00;
        if (v13 != 512) {
            if (v13 == 256 && v12 == 512) {
                if (v2 == 2) {
                    sub_140fca600(a1, a2, a3, a4, v5, v4, v3);
                    return;
                }
                v14 = v5 >> 12;
                local_74 = v14;
                if ((uint8_t)(v5 - ((v5 >> 15) & 0x1ffe0001)) == 1) {
                    v3->f0x0_32 = 0x3f800000;
                    return;
                }
                v15 = v14 & 0x637;
                if (v15 == 0) {
                    v16 = 0;
                } else {
                    v16 = 0;
                    v17 = v15;
                    do {
                        v16 = v16 + 1;
                        v18 = (uint32_t)v17 & (uint32_t)(v17 - 1);
                        v17 = v18;
                    } while (v18 != 0);
                }
                v19 = (uint8_t)v16;
                if ((uint8_t)v16 == 0) {
                    v20 = 0;
                } else {
                    local_78 = (int32_t)*(int8_t *)(g_141f19310 + v6) + 1;
                    v21 = (void *)g_14238fae0 + (uint64_t)(uint32_t)(v19 - 1) * 28;
                    v22 = 0;
                    do {
                        v23 = sub_14170a520(*(uint32_u *)v21 ^ 0x80000000, __noarg, v10, /*out rbx*/ &v20, /*out rsi*/ &v24);
                        sub_140fc2e10(v23, 0.0, v_shuffle32x4(v23, v23, 1, 0, 4, 4), (uint32_t)v24, 1, (void *)v3 + ((uint64_t)(v8 * v22) << 2));
                        v25 = v22 + 1;
                        v21 = v21 + 4;
                        v10 = __clobbered_xmm2;
                        v22 = v25;
                    } while (v22 < (uint8_t)v16);
                }
                v26 = v20;
                v27 = v14 & 0xff9c0;
                if (v27 != 0) {
                    v28 = v27;
                    do {
                        v26 = v26 + 1;
                        v29 = (uint32_t)v28 & (uint32_t)(v28 - 1);
                        v28 = v29;
                    } while (v29 != 0);
                }
                if ((uint8_t)v26 != 0) {
                    v30 = *(int8_t *)(g_141f19310 + v6);
                    v31 = (uint64_t)(uint32_t)((uint64_t)(uint8_t)v26 - 1) * 24;
                    do {
                        sub_14170a563(*(uint32_u *)(g_14238fc40 + v31), *(uint32_u *)(g_14238fbb0 + v31) ^ 0x80000000, /*out rsi*/ &v32, /*out xmm0*/ &v33, /*out rbx*/ &v34);
                        v35 = v_shuffle32x4(v33, v33, 2, 3, 4, 4);
                        v36 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 0, 4, 4));
                        sub_140fc2e10(as_f32((uint32_t)v35) * v36, v33, as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 0, 4, 4)) * v36, v30 + 1, 1, (void *)v3 + ((uint64_t)((uint32_t)(v19 + v34) * (((uint32_t)(uint8_t)v4 + 7) & 0xfffffff8)) << 2));
                        v31 = v31 + 4;
                    } while ((uint32_t)v34 + 1 < (uint32_t)v32);
                }
                return;
            }
        } else if (v12 != v13) {
            sub_140fc5430(v5, v4, v3, v1);
            return;
        }
        v37 = (uint8_t)v4;
        v38 = (uint8_t)v5 >= (uint8_t)v4 ? v37 : v7;
        if (v38 != 0) {
            v39 = 0;
            v40 = 0;
            do {
                v41 = v39 + 1;
                *(uint32_u *)((void *)v3 + ((((v37 + 7) & 0xfffffff8) * v39 + v40) << 2)) = 0x3f800000;
                v39 = v41;
                v40 = v40 + 1;
            } while (v39 < v38);
        }
    } else if (v11 != 1) {
        sub_140fc9c40(v5, v4, v3);
    } else {
        sub_140fc77a0(a1, a2, a3, a4, v2, v5, v4, v3);
    }
    return;
}
