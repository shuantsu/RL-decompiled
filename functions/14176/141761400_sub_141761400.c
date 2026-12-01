/* sub_141761400 @ 0x141761400
 * 85 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176140f sub_141761cf0
 *   0x14176142b sub_1417628e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141761400(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761400_34 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761400_0) == 40, "");

struct s_141761400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761400_32) == 8, "");

struct s_141761400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761400_33) == 16, "");

struct s_141761400_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761400_34) == 12, "");

// 0x141761400 sub_141761400 (85 bytes)
// likely: the result (heuristic)
struct s_141761400_0 *sub_141761400(struct s_141761400_0 *a1, uint32_t a2)
{
    struct s_141761400_32 *v1;
    struct s_141761400_33 *v2;
    struct s_141761400_34 *v3;

    v1 = (struct s_141761400_32 *)sub_141761cf0(a1);
    v2 = (struct s_141761400_33 *)v1->f0x0_64;
    if (v2->f0x8_32 + 4 > v2->f0xc_32) {
        sub_1417628e0(v1, v2, 0);
    }
    v3 = (struct s_141761400_34 *)a1->f0x0_64;
    a1->f0x20_64 = v3->f0x8_32 + v3->f0x0_64;
    v3->f0x8_32 = v3->f0x8_32 + 4;
    *(uint32_u *)a1->f0x20_64 = a2;
    return a1;
}
