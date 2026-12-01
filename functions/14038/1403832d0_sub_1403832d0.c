/* sub_1403832d0 @ 0x1403832d0
 * 429 bytes, 25 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038340a (indirect)
 *   0x14038342c QueryPerformanceCounter (import)
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i8@rax sub_1403832d0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1403832d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[292];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[1076];
    uint32_t f0x6b8_32;
    uint8_t _pad_0x6bc[44];
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint64_t f0x6f8_64; double f0x6f8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403832d0_0) == 1792, "");

// 0x1403832d0 sub_1403832d0 (429 bytes)
// likely: the result (heuristic)
int8_t sub_1403832d0(struct s_1403832d0_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    int32_t v2, v7, v10;
    void *v3, *v8, *v9, *v12;
    uint32_t v11, v13, v15;
    bool v14, v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1->f0x6b8_32 == 0) {
        if ((int32_t)a1->f0x158_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = (void *)a1->f0x150_64;
                v4 = v1 + (uint64_t)v3;
                v5 = *(uint64_u *)v4;
                if (v5 == 904) {
                    v6 = *(uint64_u *)(v4 + 20);
                    if (v6 == 677) {
                        v7 = *(uint32_u *)(v4 + 8);
                        if (v7 > -1 || *(uint64_u *)(v3 + (int64_t)~v7 * 56) != 21) goto L_b11;
                        shadow_0 = 905;
                        *(uint64_u *)v4 = shadow_0;
                        v5 = 905;
                        goto L_b11;
                    }
                }
                v8 = (void *)(v4 + 20);
                v6 = *(uint64_u *)v8;
                if (v6 == 904 && *(uint64_u *)(v4 + 12) == 21) {
                    shadow_1 = 905;
                    *(uint64_u *)v8 = shadow_1;
                    v6 = 905;
                L_b11:;
                }
                if (v5 == 842 && v6 == 674) {
                    shadow_2 = 21;
                    *(uint64_u *)v4 = shadow_2;
                }
                v9 = (void *)(v4 + 12);
                if (*(uint64_u *)v9 == 842) {
                    shadow_3 = 21;
                    *(uint64_u *)v9 = shadow_3;
                }
                v10 = v2 + 1;
                v1 = v1 + 56;
                v2 = v10;
            } while (v2 < (int32_t)a1->f0x158_32);
        }
        v11 = a1->f0x280_32 & 0x2001;
        a1->f0x6b8_32 = 1;
        if (v11 == 0) {
            v12 = *(ptr_u *)&g_1423b8e70;
            VCALL(v12, 9)(v12, 3, 6) /* likely */;
        }
    }
    a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
    v13 = a1->f0x6e8_32;
    if (v13 != 0) {
        v14 = v13 == 0;
    } else {
        if (a1->f0x6f0_32 == 0) {
            v15 = 0;
        } else {
            QueryPerformanceCounter(&shadow_0) /* likely */;
            v16 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
            a1->f0x6e8_32 = v16;
            v15 = v16;
        }
        v14 = v15 == 0;
    }
    return v14;
}
