/* sub_14105b510 @ 0x14105b510
 * 190 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105b590 sub_141061d90
 *   0x14105b5b1 sub_141061d90
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105b510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105b450_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14105b510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105b510_32 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64; /* struct s_14105b510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b510_0) == 56, "");

struct s_14105b510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b510_1) == 72, "");

struct s_14105b510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b510_32) == 20, "");

struct s_14105b510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105b510_33 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b510_33) == 32, "");

struct s_14105b510_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105b510_34 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b510_34) == 32, "");

// 0x14105b510 sub_14105b510 (190 bytes)
// likely: that there is no result (heuristic)
void sub_14105b510(struct s_14105b510_0 *a1, struct s_14105b510_1 *a2)
{
    struct s_14105b510_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4;
    struct s_14105b510_33 *v7;
    struct s_14105b510_34 *v8;

    v1 = (struct s_14105b510_32 *)a1->f0x18_64;
    v2 = a2->f0x40_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x2c_32;
    v5 = (uint64_t)a1->f0x20_32 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v5) {
        while (v2 != v1->f0x0_64 || v3 != v1->f0x8_64 || v4 != v1->f0x10_32) {
            v1 = (void *)v1 + 48;
            if ((uint64_t)v1 == v5) break;
        }
    }
    v6 = (uint64_t)v1 == v5 ? 0 : (uint64_t)v1 + 24;
    if (v6 != 0) {
        v7 = (struct s_14105b510_33 *)(v6 + 8);
        for (;;) {
            v7 = (struct s_14105b510_33 *)v7->f0x0_64;
            if (v7 == NULL) break;
            if (v7->f0x18_64 == (uint64_t)a2) {
                sub_141061d90(v7, 0);
            }
        }
    }
    v8 = (void *)a1 + 48;
    for (;;) {
        v8 = (struct s_14105b510_34 *)v8->f0x0_64;
        if (v8 == NULL) break;
        if (v8->f0x18_64 == (uint64_t)a2) {
            sub_141061d90(v8, 0);
        }
    }
    return;
}
