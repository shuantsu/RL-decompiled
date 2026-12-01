/* sub_14104e830 @ 0x14104e830
 * 220 bytes, 19 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e882 (indirect)
 *   0x14104e89d sub_140ff1560
 *   0x14104e8a7 (indirect)
 *   0x14104e8ee (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14104e830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104e790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14104e830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e830_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14104e830_33 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e830_1) == 40, "");

struct s_14104e830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e830_32 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14104e830_33 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e830_0) == 40, "");

struct s_14104e830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e830_32) == 40, "");

struct s_14104e830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e830_33) == 40, "");

// 0x14104e830 sub_14104e830 (220 bytes)
// likely: the result (heuristic)
struct s_14104e830_0 *sub_14104e830(struct s_14104e830_0 *a1, struct s_14104e830_1 *a2)
{
    struct s_14104e830_32 *v1, *v2;
    uint32_t v3, v9;
    void *v4;
    uint64_t v5, v6;
    struct s_14104e830_33 *v7, *v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct s_14104e830_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        v1->f0x24_32 = v1->f0x24_32 + 1;
    }
    v2 = (struct s_14104e830_32 *)a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v2 != NULL) {
        v3 = v2->f0x24_32;
        v2->f0x24_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(&v2->f0x10_64, 3)((void *)v2 + 16) /* likely */;
        }
    }
    v4 = (void *)a2->f0x8_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(uint64_u *)(*(uint64_u *)v4 + 24);
        v5 = ((fn_t)v6)(v4, (uint32_t)sub_140ff1560(a1->f0x0_64)) /* likely */;
    }
    a1->f0x8_64 = v5;
    a1->f0x10_32 = a2->f0x10_32;
    v7 = (struct s_14104e830_33 *)a2->f0x18_64;
    if (v7 != NULL) {
        v7->f0x24_32 = v7->f0x24_32 + 1;
    }
    v8 = (struct s_14104e830_33 *)a1->f0x18_64;
    a1->f0x18_64 = (uint64_t)v7;
    if (v8 != NULL) {
        v9 = v8->f0x24_32;
        v8->f0x24_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(&v8->f0x10_64, 3)((void *)v8 + 16) /* likely */;
        }
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}
