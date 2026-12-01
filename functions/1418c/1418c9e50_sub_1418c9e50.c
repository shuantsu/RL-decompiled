/* sub_1418c9e50 @ 0x1418c9e50
 * 310 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c9ee6 (indirect)
 *   0x1418c9eee (indirect)
 *   0x1418c9f10 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c9e50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c9e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9e50_0) == 200, "");

struct s_1418c9e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[39];
    uint64_t f0xc0_64; /* struct s_1418c9e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9e50_32) == 200, "");

struct s_1418c9e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9e50_33) == 24, "");

struct s_1418c9e50_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1418c9e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9e50_34) == 16, "");

// 0x1418c9e50 sub_1418c9e50 (310 bytes)
// likely: that there is no result (heuristic)
void sub_1418c9e50(struct s_1418c9e50_0 *a1)
{
    uint32_t v1, v4, v12, v13;
    struct s_1418c9e50_32 *v2;
    struct s_1418c9e50_33 *v3;
    uint64_t v5, v7;
    void *v6, *v8, *v10, *v11;
    struct s_1418c9e50_34 *v9;

    if ((uint32_t)((a1->f0xc0_64 - a1->f0xb8_64) >> 3) == 0) {
        a1->f0xc0_64 = a1->f0xb8_64;
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0xb8_64 + ((uint64_t)v1 << 3));
        v3 = (struct s_1418c9e50_33 *)v2->f0xc0_64;
        if ((uint32_t)((v3->f0x10_64 - v3->f0x8_64) >> 4) == 0) goto continue_b12;
        v4 = 0;
        do {
            v5 = ((uint64_t)v4 << 4) + v3->f0x8_64;
            v6 = (void *)(v5 + 8);
            v7 = *(uint64_u *)v6;
            if (v7 == 0) {
                if (v2->f0x98_8 == 0) goto continue_b11;
                v8 = *(ptr_u *)v5;
                v9 = (struct s_1418c9e50_34 *)VCALL(v8, 130)(v8, (void *)v2 + 76, 1) /* likely */;
                *(ptr_u *)v6 = v9;
                if (v9 != NULL) {
                    v9->f0x0_32 = 2;
                    v9->f0x8_64 = (uint64_t)v2;
                }
            } else {
                v10 = *(ptr_u *)v5;
                v11 = *(ptr_u *)v10;
                if (v2->f0x98_8 == 0) {
                    VTCALL(v11, 131)(v10, v7) /* likely */;
                    *(uint64_u *)v6 = 0;
                } else {
                    VTCALL(v11, 132)(v10, v7, (void *)v2 + 76) /* likely */;
                }
            }
        continue_b11:
            v12 = v4 + 1;
            v4 = v12;
        } while (v4 < (uint32_t)((v3->f0x10_64 - v3->f0x8_64) >> 4));
    continue_b12:
        v13 = v1 + 1;
        v1 = v13;
    } while (v1 < (uint32_t)((a1->f0xc0_64 - a1->f0xb8_64) >> 3));
    a1->f0xc0_64 = a1->f0xb8_64;
    return;
}
