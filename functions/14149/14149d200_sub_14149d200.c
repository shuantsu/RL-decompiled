/* sub_14149d200 @ 0x14149d200
 * 261 bytes, 5 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149d241 sub_141375290
 *   0x14149d252 sub_141375290
 *   0x14149d274 sub_14135f680
 *   0x14149d2f2 sub_1413f0bc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14149d200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149d200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_14149d200_32 * */
    uint64_t f0x50_64; /* struct s_14135f680_0 * */
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[1];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64; /* pointer */
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint16_t f0x7c_16;
    uint16_t f0x7e_16;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149d200_1) == 132, "");

struct s_14149d200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[1];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint16_t f0x7c_16;
    uint16_t f0x7e_16;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149d200_0) == 132, "");

struct s_14149d200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149d200_32) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14149d200 sub_14149d200 (261 bytes)
// likely: the result (heuristic)
struct s_14149d200_0 *sub_14149d200(struct s_14149d200_0 *a1, struct s_14149d200_1 *a2)
{
    struct s_14149d200_32 *v1;
    struct s_14135f680_0 *v2;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = 1;
    sub_141375290((void *)a1 + 40, (void *)a2 + 40, a2->f0x30_64);
    sub_141375290((void *)a1 + 56, (void *)a2 + 56, a2->f0x30_64);
    v1 = (struct s_14149d200_32 *)a2->f0x48_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    a1->f0x48_64 = a2->f0x48_64;
    v2 = (struct s_14135f680_0 *)a2->f0x50_64;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_16 = a2->f0x5c_16;
    a1->f0x5e_16 = a2->f0x5e_16;
    a1->f0x60_8 = a2->f0x60_8;
    a1->f0x62_16 = a2->f0x62_16;
    a1->f0x68_32 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_16 = a2->f0x78_16;
    a1->f0x7a_16 = a2->f0x7a_16;
    a1->f0x7c_16 = a2->f0x7c_16;
    a1->f0x7e_16 = a2->f0x7e_16;
    a1->f0x80_16 = a2->f0x80_16;
    a1->f0x82_16 = a2->f0x82_16;
    sub_1413f0bc0((void *)a1 + 104, a2->f0x70_64);
    return a1;
}
