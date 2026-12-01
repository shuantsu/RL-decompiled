/* sub_14038a280 @ 0x14038a280
 * 479 bytes, 21 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038a2ac (indirect)
 *   0x14038a311 QueryPerformanceCounter (import)
 *   0x14038a377 sub_1402d7bd0
 *   0x14038a39b sub_140324c10
 *   0x14038a3b9 sub_140378f70
 *   0x14038a406 QueryPerformanceCounter (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: i32@rax sub_14038a280(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14038a280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[176];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[144];
    uint64_t f0x1f0_64; /* pointer */
    uint8_t _pad_0x1f8[1196];
    uint32_t f0x6a4_32;
    uint8_t _pad_0x6a8[64];
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint64_t f0x6f8_64; double f0x6f8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a280_0) == 1792, "");

// 0x14038a280 sub_14038a280 (479 bytes)
// likely: the result (heuristic)
int32_t sub_14038a280(struct s_14038a280_0 *a1)
{
    uint32_t v1;
    int32_t v2, v3, v5, v6, v7, v8;
    bool v4, v10;
    uint64_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x6a4_32 == 0 && (int32_t)a1->f0x98_32 >= 1) {
        VCALL(&a1->f0x1f0_64, 14)((void *)a1 + 496, (int64_t)(int32_t)a1->f0x9c_32) /* likely */;
    }
    while ((int32_t)a1->f0x6a4_32 < (int32_t)a1->f0x98_32) {
        v1 = a1->f0x6e8_32;
        v2 = a1->f0x6ec_32 + 1;
        a1->f0x6ec_32 = v2;
        if (v1 != 0) break;
        if (a1->f0x6f0_32 != v1) {
            v3 = v2 / 100;
            if (v2 == v3 * 100) {
                QueryPerformanceCounter(&shadow_0, (uint32_t)v3) /* likely */;
                v4 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
                a1->f0x6e8_32 = v4;
                if (v4) break;
            }
        }
        v5 = a1->f0x158_32;
        v6 = a1->f0x15c_32;
        v7 = v5 + 1;
        a1->f0x158_32 = v7;
        if (v7 <= v6) goto continue_b13;
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 56);
        a1->f0x15c_32 = v8;
        v9 = a1->f0x150_64;
        if (v9 != 0 || v8 >= 1) {
            a1->f0x150_64 = sub_140324c10(v9, (uint32_t)(v8 * 56), 8) /* likely */;
        }
    continue_b13:
        sub_140378f70((void *)a1 + 496, (int64_t)v5 * 56 + a1->f0x150_64);
        a1->f0x6a4_32 = a1->f0x6a4_32 + 1;
    }
    if (a1->f0x6a4_32 != a1->f0x98_32) {
        return 0;
    }
    a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
    if (a1->f0x6e8_32 == 0) {
        if (a1->f0x6f0_32 != 0) {
            QueryPerformanceCounter(&shadow_0) /* likely */;
            v10 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
            a1->f0x6e8_32 = v10;
            if (v10) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
