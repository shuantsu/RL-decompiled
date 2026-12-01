/* sub_140b64330 @ 0x140b64330
 * 223 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140b64330(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b64330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b64330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b64330_0) == 140, "");

struct s_140b64330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b64330_32) == 12, "");

// 0x140b64330 sub_140b64330 (223 bytes)
// likely: the result (heuristic)
int32_t sub_140b64330(struct s_140b64330_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v9;
    struct s_140b64330_32 *v2;
    int32_t v3, v4, v8, v10, v12;
    uint32_t v5;
    int64_t v7, v11;

    if ((int32_t)a1->f0x88_32 < 1) {
        return 0;
    }
    v1 = (void *)a1->f0x80_64;
    v2 = v1 + 32;
    v3 = 0;
    do {
        if (*(uint32_u *)((void *)v2 - 32) != a2) goto continue_140b643c3;
        v4 = a1->f0x68_32;
        if (v4 < 1) {
            v5 = 0xffffffff;
        } else {
            v6 = (void *)a1->f0x60_64;
            v7 = 0;
            while (a2 != *(uint32_u *)v6) {
                v7 = v7 + 1;
                if (v7 >= v4) {
                    v5 = 0xffffffff;
                    goto L_b9;
                }
                v6 = v6 + 12;
            }
            v5 = *(uint32_u *)(v6 + 4);
        }
    L_b9:
        v8 = v2->f0x8_32;
        if (v8 < 1) goto continue_140b643c3;
        v9 = (void *)v2->f0x0_64;
        v10 = 0;
        v11 = 0;
        do {
            if (*(uint32_u *)v9 == v5) {
                return *(uint32_u *)(*(uint64_u *)(v1 + (int64_t)v3 * 48 + 32) + ((int64_t)v10 << 4) + 12) & 1;
            }
            v11 = v11 + 1;
            v9 = v9 + 16;
            v10 = v10 + 1;
        } while (v11 < v8);
    continue_140b643c3:
        v12 = v3 + 1;
        v2 = (void *)v2 + 48;
        v3 = v12;
    } while (v3 < (int32_t)a1->f0x88_32);
    return 0;
}
