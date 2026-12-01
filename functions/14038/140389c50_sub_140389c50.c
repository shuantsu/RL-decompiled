/* sub_140389c50 @ 0x140389c50
 * 771 bytes, 36 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140389c7e (indirect)
 *   0x140389ce2 QueryPerformanceCounter (import)
 *   0x140389d4d sub_1402d7bd0
 *   0x140389d71 sub_140324c10
 *   0x140389dd1 sub_140378b20
 *   0x140389e64 sub_1403a6150
 *   0x140389e87 sub_1403a6150
 *   0x140389ef4 QueryPerformanceCounter (import)
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b63678 u"FaceFXAsset"
 *   0x141b63690 u"FaceFXAnimSet"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i32@rax sub_140389c50(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140389c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140389c50_32 * */
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[184];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[128];
    uint64_t f0x1f0_64; /* pointer */
    uint8_t _pad_0x1f8[1200];
    uint32_t f0x6a8_32;
    uint8_t _pad_0x6ac[60];
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint64_t f0x6f8_64; double f0x6f8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389c50_0) == 1792, "");

struct s_140378b20_1; /* likely: accessed elsewhere (types.h) */

struct s_140389c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389c50_32) == 300, "");

struct s_140389c50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389c50_33) == 8, "");

struct s_140389c50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389c50_34) == 8, "");

// 0x140389c50 sub_140389c50 (771 bytes)
// likely: the result (heuristic)
int32_t sub_140389c50(struct s_140389c50_0 *a1)
{
    uint32_t v1, v13;
    int32_t v2, v3, v5, v6, v7, v8, v14, v19;
    bool v4, v20;
    uint64_t v9, v12;
    struct s_140378b20_1 *v10;
    struct s_140389c50_32 *v11;
    void *v15, *v17;
    struct s_140389c50_33 *v16;
    struct s_140389c50_34 *v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a1->f0x6a8_32 == 0 && (int32_t)a1->f0x90_32 >= 1) {
        VCALL(&a1->f0x1f0_64, 14)((void *)a1 + 496, (int64_t)(int32_t)a1->f0x94_32) /* likely */;
    }
    while ((int32_t)a1->f0x6a8_32 < (int32_t)a1->f0x90_32) {
        v1 = a1->f0x6e8_32;
        v2 = a1->f0x6ec_32 + 1;
        a1->f0x6ec_32 = v2;
        if (v1 != 0) break;
        if (a1->f0x6f0_32 != 0) {
            v3 = v2 / 100;
            if (v2 == v3 * 100) {
                QueryPerformanceCounter(&shadow_0, (uint32_t)v3) /* likely */;
                v4 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
                a1->f0x6e8_32 = v4;
                if (v4) break;
            }
        }
        v5 = a1->f0x168_32;
        v6 = a1->f0x16c_32;
        v7 = v5 + 1;
        a1->f0x168_32 = v7;
        if (v7 > v6) {
            v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 120);
            a1->f0x16c_32 = v8;
            v9 = a1->f0x160_64;
            if (v9 != 0 || v8 >= 1) {
                a1->f0x160_64 = sub_140324c10(v9, (uint32_t)(v8 * 120), 8) /* likely */;
            }
        }
        v10 = (struct s_140378b20_1 *)((int64_t)v5 * 120 + a1->f0x160_64);
        if (v10 != NULL) {
            *(uint64_u *)((void *)v10 + 12) = 0;
            *(uint32_u *)((void *)v10 + 20) = 0;
            *(uint64_u *)((void *)v10 + 24) = 0;
            *(uint32_u *)((void *)v10 + 32) = 0;
            *(uint64_u *)((void *)v10 + 40) = 0;
            *(uint64_u *)((void *)v10 + 48) = 0;
            *(uint64_u *)((void *)v10 + 56) = 0;
            *(uint64_u *)((void *)v10 + 64) = 0;
            *(uint32_u *)((void *)v10 + 72) = 0xffffffff;
            *(uint32_u *)((void *)v10 + 76) = 0;
            *(uint64_u *)((void *)v10 + 80) = 0;
            *(uint64_u *)((void *)v10 + 88) = 0;
            *(uint64_u *)((void *)v10 + 96) = 0;
            *(uint64_u *)((void *)v10 + 104) = 0;
        }
        sub_140378b20((void *)a1 + 496, v10);
        a1->f0x6a8_32 = a1->f0x6a8_32 + 1;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v11 = (struct s_140389c50_32 *)a1->f0x60_64;
        if (v11 != NULL) {
            if ((int32_t)a1->f0x168_32 >= 1) {
                v12 = 0;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(v12 + a1->f0x160_64 + 12);
                    if (v14 > -1) goto continue_b24;
                    v15 = (void *)a1->f0x150_64;
                    v16 = (struct s_140389c50_33 *)sub_1403a6150(&shadow_0, u"FaceFXAsset", 1);
                    v17 = v15 + (int64_t)~v14 * 56;
                    if (*(uint64_u *)v17 != v16->f0x0_64) {
                        v18 = (struct s_140389c50_34 *)sub_1403a6150(shadow_1, u"FaceFXAnimSet", 1);
                        if (*(uint64_u *)v17 != v18->f0x0_64) goto continue_b24;
                    }
                    v11->f0x128_32 = v11->f0x128_32 | 0x10000000;
                    break;
                continue_b24:
                    v19 = v13 + 1;
                    if (v19 >= (int32_t)a1->f0x168_32) break;
                    v12 = v12 + 120;
                    v13 = v19;
                }
            }
        }
    }
    if (a1->f0x6a8_32 != a1->f0x90_32) {
        return 0;
    }
    a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
    if (a1->f0x6e8_32 == 0) {
        if (a1->f0x6f0_32 != 0) {
            QueryPerformanceCounter(&shadow_0) /* likely */;
            v20 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
            a1->f0x6e8_32 = v20;
            if (v20) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
