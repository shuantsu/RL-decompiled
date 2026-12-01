/* sub_14145f360 @ 0x14145f360
 * 156 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145f3c4 sub_14145f830
 *   0x14145f3cc sub_14135f720
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145f360(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145f360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f360_0) == 16, "");

struct s_14145f830_1; /* likely: accessed elsewhere (types.h) */

struct s_14145f360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f360_32) == 52, "");

struct s_14145f360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f360_33) == 108, "");

// 0x14145f360 sub_14145f360 (156 bytes)
// likely: that there is no result (heuristic)
void sub_14145f360(struct s_14145f360_0 *a1, struct s_14145f830_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_14145f360_32 *v5;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + a1->f0x0_64;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        if (v5->f0x2c_32 <= 0x3fff && v5->f0x30_32 > a3) {
            v6 = *(uint64_u *)v4 + 106;
            *(uint16_u *)v6 = *(uint16_u *)v6 | 0x40;
            sub_14145f830(a1, a2, v3);
        }
        sub_14135f720(v5);
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v1);
    return;
}
