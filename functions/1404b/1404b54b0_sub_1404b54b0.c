/* sub_1404b54b0 @ 0x1404b54b0
 * 167 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b54d7 sub_1404a5050
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1404b54b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a52f0_2 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1404b54b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1404b54b0_32 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b54b0_0) == 72, "");

struct s_1404b54b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[6];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b54b0_32) == 16, "");

// 0x1404b54b0 sub_1404b54b0 (167 bytes)
// likely: the result (heuristic)
int8_t sub_1404b54b0(struct s_1404b54b0_0 *a1, int64_t a2)
{
    struct s_1404b54b0_32 *v1;
    uint16_t v2;

    if (a1->f0x38_64 + 16 > a1->f0x40_64) {
        sub_1404a5050((void *)a1 + 32, 1);
    }
    v1 = (struct s_1404b54b0_32 *)a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)v1 + 16;
    *(uint128_u *)v1 = 0;
    v1->f0x0_64 = a2;
    v1->f0xe_16 = 150;
    if (a2 < 0) {
        if (a2 >= INT32_MIN) {
            v1->f0xe_16 = 182;
        }
    } else {
        v1->f0xe_16 = 406;
        if (((uint64_t)a2 & 0xffffffff00000000) != 0) {
            v2 = 406;
        } else {
            v1->f0xe_16 = 470;
            v2 = 470;
        }
        if (((uint64_t)a2 & 0xffffffff80000000) == 0) {
            v1->f0xe_16 = v2 | 0x20;
            return 1;
        }
    }
    return 1;
}
