/* sub_140f78f40 @ 0x140f78f40
 * 201 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f78f76 sub_140e9f280
 *   0x140f78fae sub_140f77f60
 *   0x140f78fc9 sub_140f78170
 *   0x140f78fd1 sub_140f7b240
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f78f40(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f78f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_140f78f40_34 * */
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140f78f40_32 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78f40_0) == 121, "");

struct s_140f78f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f78f40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78f40_32) == 16, "");

struct s_140f78f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78f40_33) == 32, "");

struct s_140f78f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78f40_34) == 16, "");

// 0x140f78f40 sub_140f78f40 (201 bytes)
// likely: the result (heuristic)
int8_t sub_140f78f40(struct s_140f78f40_0 *a1, uint8_t a2)
{
    void *v1, *v4;
    uint64_t v2, v5, v6;
    uint8_t v3;

    v1 = (void *)a1->f0x0_64;
    if ((uint64_t)v1 == a1->f0x10_64) {
        return 0;
    }
    v2 = sub_140e9f280(a1->f0x68_64, v1, v1 + 1, (uint8_t)(a1->f0x70_32 >> 8) & 1);
    if ((uint16_t)v2 == 0) {
        return 0;
    }
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x68_64 + 8) + 24) + ((uint64_t)a1->f0x78_8 << 1)) & 1;
    v4 = (void *)a1 + 64;
    if (a2 == 0) {
        if (v3 == 0) {
            v5 = 0;
        } else {
            v5 = 1;
        }
    } else {
        sub_140f77f60(v4);
        if (v3 == 0) {
            v5 = 0;
        } else {
            v6 = a1->f0x48_64 + 12;
            *(uint32_u *)v6 = *(uint32_u *)v6 ^ 1;
            v5 = 0;
        }
    }
    sub_140f78170(v4, (uint16_t)v2, v5);
    sub_140f7b240(a1);
    return 1;
}
