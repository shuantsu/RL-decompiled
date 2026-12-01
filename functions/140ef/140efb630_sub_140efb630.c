/* sub_140efb630 @ 0x140efb630
 * 118 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efb639 sub_140f4f270
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140efb630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed74a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140efb630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb630_0) == 132, "");

struct s_140efb630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140efb630_33 * */
    uint8_t _pad_0x58[44];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb630_32) == 136, "");

struct s_140efb630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140efb630_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb630_33) == 136, "");

// 0x140efb630 sub_140efb630 (118 bytes)
// likely: the result (heuristic)
int32_t sub_140efb630(struct s_140efb630_0 *a1)
{
    uint64_t v1;
    int32_t v2, v4, v7;
    void *v3;
    struct s_140efb630_32 *v5;
    struct s_140efb630_33 *v6;

    v1 = sub_140f4f270();
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x80_32;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = (void *)a1->f0x78_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_140efb682;
        v6 = (struct s_140efb630_33 *)v5->f0x50_64;
        if (v6 == NULL) goto continue_140efb682;
        do {
            if ((uint64_t)v6 == v1) {
                return v5->f0x84_32;
            }
            v6 = (struct s_140efb630_33 *)v6->f0x80_64;
        } while (v6 != NULL);
    continue_140efb682:
        v7 = v4 + 1;
        v3 = v3 + 8;
        v4 = v7;
    } while (v4 < v2);
    return 0xffffffff;
}
