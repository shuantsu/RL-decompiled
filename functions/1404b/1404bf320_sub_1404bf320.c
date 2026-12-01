/* sub_1404bf320 @ 0x1404bf320
 * 97 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bf346 sub_1404a5050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1404bf320(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a52f0_2 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1404bf320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1404bf320_32 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf320_0) == 72, "");

struct s_1404bf320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[6];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf320_32) == 16, "");

// 0x1404bf320 sub_1404bf320 (97 bytes)
// likely: the result (heuristic)
int8_t sub_1404bf320(struct s_1404bf320_0 *a1, int32_t a2)
{
    struct s_1404bf320_32 *v1;

    if (a1->f0x38_64 + 16 > a1->f0x40_64) {
        sub_1404a5050((void *)a1 + 32, 1);
    }
    v1 = (struct s_1404bf320_32 *)a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)v1 + 16;
    *(uint128_u *)v1 = 0;
    v1->f0xe_16 = a2 < 0 ? 470 : 502;
    v1->f0x0_64 = (uint32_t)a2;
    return 1;
}
