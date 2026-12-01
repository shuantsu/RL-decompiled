/* sub_141742ad0 @ 0x141742ad0
 * 267 bytes, 19 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742b2c (indirect)
 *   0x141742b46 (indirect)
 *   0x141742b85 (indirect)
 *   0x141742bcb (indirect)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141742ad0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417429d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141742ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141742ad0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141742ad0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141742ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742ad0_0) == 40, "");

struct s_141742ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4040];
    uint64_t f0xfe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742ad0_32) == 4072, "");

struct s_141742ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2016];
    uint64_t f0x7e0_64;
    uint64_t f0x7e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742ad0_33) == 2032, "");

struct s_141742ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742ad0_34) == 16, "");

// 0x141742ad0 sub_141742ad0 (267 bytes)
// likely: that there is no result (heuristic)
void sub_141742ad0(struct s_141742ad0_0 *a1)
{
    struct s_141742ad0_32 *v1, *v2;
    uint64_t v3, v6, v9, v12, v13, v14;
    void *v4, *v5, *v7, *v10, *v15;
    struct s_141742ad0_33 *v8;
    struct s_141742ad0_34 *v11;

    if (a1->f0x10_64 != 0) {
        do {
            v1 = (struct s_141742ad0_32 *)a1->f0x10_64;
            a1->f0x10_64 = v1->f0xfe0_64;
            v2 = v1;
            v3 = 127;
            for (;;) {
                v4 = (void *)v2->f0x0_64;
                if (v4 == NULL) goto continue_b7;
                if (v2->f0x14_32 > 15) {
                    v5 = *(ptr_u *)&g_14251f348;
                    VCALL(v5, 12)(v5, v4) /* likely */;
                } else {
                    *(uint64_u *)v4 = a1->f0x18_64;
                    a1->f0x18_64 = (uint64_t)v4;
                }
            continue_b7:
                v6 = v3 - 1;
                if (v3 != 1) {
                    v2 = (void *)v2 + 32;
                    v3 = v6;
                } else {
                    break;
                }
            }
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v1) /* likely */;
        } while (a1->f0x10_64 != v6);
    }
    while (a1->f0x20_64 != 0) {
        v8 = (struct s_141742ad0_33 *)a1->f0x20_64;
        v9 = v8->f0x7e8_64;
        a1->f0x20_64 = v8->f0x7e0_64;
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v9) /* likely */;
    }
    v11 = (struct s_141742ad0_34 *)a1->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = 0;
    v13 = v11->f0x8_64 + 1;
    do {
        v14 = v12 + a1->f0x0_64 + 16;
        if (*(uint64_u *)v14 != -2) {
            *(uint64_u *)v14 = 0xfffffffffffffffe;
        }
        v12 = v12 + 16;
        v13 = v13 - 1;
    } while (v13 != 0);
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, a1->f0x0_64) /* likely */;
    a1->f0x0_64 = 0;
    return;
}
