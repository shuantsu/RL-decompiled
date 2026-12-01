/* sub_141014810 @ 0x141014810
 * 310 bytes, 19 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141014893 sub_140faf730
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141014810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141014810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141014810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141014810_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014810_0) == 17, "");

struct s_141014810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014810_1) == 18, "");

struct s_141014810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014810_32) == 9, "");

// 0x141014810 sub_141014810 (310 bytes)
// likely: the result (heuristic)
int32_t sub_141014810(struct s_141014810_0 *a1, struct s_141014810_1 *a2)
{
    uint32_t v1, v8, v9;
    struct s_141014810_32 *v2;
    uint64_t v3, v5, v6, v10, v12;
    void *v4, *v7;
    uint8_t v11, v13, v14, v15;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_141014810_32 *)a1->f0x0_64;
    v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    while ((uint64_t)v2 != v3) {
        v4 = (void *)a2->f0x0_64;
        v5 = ((uint64_t)a2->f0x8_32 << 4) + (uint64_t)v4;
        if ((uint64_t)v4 != v5) {
            v6 = v2->f0x0_64;
            v7 = v4 + 16;
            for (;;) {
                if (*(uint64_u *)v4 == v6) goto L_b12;
                if ((uint64_t)v7 != v5) {
                    v4 = v7;
                    v7 = v7 + 16;
                } else {
                    break;
                }
            }
        }
        v2->f0x8_8 = a2->f0x11_8;
        v8 = a2->f0x8_32;
        if (v8 >= a2->f0xc_32) {
            if ((uint8_t)sub_140faf730(a2) == 0 || v8 >= a2->f0xc_32) goto L_b12;
        }
        v9 = a2->f0x8_32;
        a2->f0x8_32 = v9 + 1;
        v10 = ((uint64_t)v9 << 4) + a2->f0x0_64;
        if (v10 != 0) {
            *(uint64_u *)v10 = 0;
            *(uint8_t *)(v10 + 8) = 0;
            *(uint128_u *)v10 = *(uint128_u *)v2;
            v11 = a2->f0x10_8;
            a2->f0x10_8 = ((v11 & 0xfc) != 0) | (v11 & 0xfe);
        }
    L_b12:
        v12 = a1->f0x0_64 - 16 + ((uint64_t)a1->f0x8_32 << 4);
        if ((uint64_t)v2 < v12) {
            *(uint128_u *)v2 = *(uint128_u *)v12;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        v3 = ((uint64_t)a1->f0x8_32 << 4) + a1->f0x0_64;
    }
    v13 = a2->f0x10_8;
    a2->f0x10_8 = ((v13 & 0xfc) != 0) | (v13 & 0xfe);
    v14 = a1->f0x10_8;
    v15 = ((v14 & 0xfc) != 0) | (v14 & 0xfe);
    a1->f0x10_8 = v15;
    return (v3 & 0xffffffffffffff00) | v15;
}
