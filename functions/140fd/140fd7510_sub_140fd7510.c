/* sub_140fd7510 @ 0x140fd7510
 * 198 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd758a sub_141042510
 *   0x140fd75a2 sub_14103b860
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 * interface:
 *   signature: void sub_140fd7510(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd7510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7510_32) == 180, "");

struct s_140fd7510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7510_33) == 12, "");

struct s_140fd7510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* struct s_141042510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7510_34) == 176, "");

struct s_141042510_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd7510 sub_140fd7510 (198 bytes)
// likely: that there is no result (heuristic)
void sub_140fd7510(uint64_t a1)
{
    void *v1;
    struct s_140fd7510_32 *v2;
    uint64_t v3;
    struct s_140fd7510_33 *v4;
    struct s_140fd7510_34 *v5;
    struct s_141042510_0 *v6;
    uint32_t v7;

    v1 = *(ptr_u *)&g_1425185a8;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3)) {
        return;
    }
    do {
        v2 = *(ptr_u *)v1;
        if (v2->f0xb0_32 == 0) goto continue_b11;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2->f0xa8_64 + v3 * 24 + 8);
            if (v4 == NULL || v4->f0x8_32 == 0) goto continue_b8;
            v5 = *(ptr_u *)v4->f0x0_64;
            v6 = (struct s_141042510_0 *)v5->f0xa8_64;
            if (v6 == NULL) goto continue_b8;
            if ((uint8_t)sub_141042510(v6, a1, v5->f0xa0_64, 1) != 0) {
                sub_14103b860(*(uint64_u *)v1);
                goto continue_b11;
            }
        continue_b8:
            v7 = (uint32_t)v3 + 1;
            v3 = v7;
        } while (v7 < v2->f0xb0_32);
    continue_b11:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != *(uint64_u *)&g_1425185a8 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3));
    return;
}
