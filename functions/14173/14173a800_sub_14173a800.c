/* sub_14173a800 @ 0x14173a800
 * 128 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173a829 sub_14173aa90
 *   0x14173a85b sub_141739910
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173a800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173a800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173a800_32 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a800_0) == 64, "");

struct s_14173a800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[19];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a800_1) == 80, "");

struct s_14173a800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127632];
    uint64_t f0x1f290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a800_32) == 127640, "");

// 0x14173a800 sub_14173a800 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_14173a800(struct s_14173a800_0 *a1, struct s_14173a800_1 *a2)
{
    struct s_14173a800_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14173a800_32 *)a1->f0x0_64;
    if (v1->f0x1f290_64 != 0) {
        sub_14173aa90((void *)v1 + 0x1f280, a2);
    }
    v2 = a2->f0x48_64;
    a1->f0x30_64 = a1->f0x30_64 + 1;
    a2->f0x28_64 = v2;
    a2->f0x20_64 = 0;
    a2->f0x34_8 = 0;
    sub_141739910(a1, a2, 0, 0);
    a1->f0x38_64 = a1->f0x38_64 + 1;
    v3 = a1->f0x30_64;
    a1->f0x30_64 = v3 - 1;
    return v3;
}
