/* sub_1404c1430 @ 0x1404c1430
 * 329 bytes, 10 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c1462 sub_1404a4fb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb05a8 "0123456789ABCDEF"
 *   0x141bb05c0 "uuuuuuuubtnufruuuuuuuuuuuuuuuuuu"
 * interface:
 *   signature: i8@rax sub_1404c1430(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c1430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c1430_32) == 40, "");

// 0x1404c1430 sub_1404c1430 (329 bytes)
// likely: the result (heuristic)
int8_t sub_1404c1430(void *a1, void *a2, uint32_t a3)
{
    struct s_1404c1430_32 *v1;
    uint64_t v2, v3, v5, v7, v9, v12, v14, v16, v18, v22, v24;
    void *v4, *v10, *v13, *v15, *v17, *v19, *v23, *v25;
    uint8_t v6, v8, v11, v20, v21;

    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)(((uint64_t)(a3 * 3) << 1) + 2);
    if (v1->f0x18_64 + v2 > v1->f0x20_64) {
        sub_1404a4fb0(v1, v2);
    }
    v3 = *(uint64_u *)a1 + 24;
    v4 = *(ptr_u *)v3;
    *(ptr_u *)v3 = v4 + 1;
    *(uint8_t *)v4 = 34;
    if (a3 != 0) {
        v5 = 0;
        do {
            v6 = *(uint8_t *)a2;
            v5 = v5 + 1;
            v7 = v6 + (uint64_t)"uuuuuuuubtnufruuuuuuuuuuuuuuuuuu";
            v8 = *(uint8_t *)v7;
            v9 = *(uint64_u *)a1 + 24;
            v10 = *(ptr_u *)v9;
            *(ptr_u *)v9 = v10 + 1;
            if (v8 == 0) {
                *(uint8_t *)v10 = v6;
            } else {
                *(uint8_t *)v10 = 92;
                v11 = *(uint8_t *)v7;
                v12 = *(uint64_u *)a1 + 24;
                v13 = *(ptr_u *)v12;
                *(ptr_u *)v12 = v13 + 1;
                *(uint8_t *)v13 = v11;
                if (*(uint8_t *)v7 == 117) {
                    v14 = *(uint64_u *)a1 + 24;
                    v15 = *(ptr_u *)v14;
                    *(ptr_u *)v14 = v15 + 1;
                    *(uint8_t *)v15 = 48;
                    v16 = *(uint64_u *)a1 + 24;
                    v17 = *(ptr_u *)v16;
                    *(ptr_u *)v16 = v17 + 1;
                    *(uint8_t *)v17 = 48;
                    v18 = *(uint64_u *)a1 + 24;
                    v19 = *(ptr_u *)v18;
                    v20 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)v6 >> 4));
                    *(ptr_u *)v18 = v19 + 1;
                    *(uint8_t *)v19 = v20;
                    v21 = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)v6 & 0xf));
                    v22 = *(uint64_u *)a1 + 24;
                    v23 = *(ptr_u *)v22;
                    *(ptr_u *)v22 = v23 + 1;
                    *(uint8_t *)v23 = v21;
                }
            }
            a2 = a2 + 1;
        } while (v5 < a3);
    }
    v24 = *(uint64_u *)a1 + 24;
    v25 = *(ptr_u *)v24;
    *(ptr_u *)v24 = v25 + 1;
    *(uint8_t *)v25 = 34;
    return 1;
}
