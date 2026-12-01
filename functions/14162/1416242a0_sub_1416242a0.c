/* sub_1416242a0 @ 0x1416242a0
 * 101 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416242c5 sub_141577e30
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416242a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613160_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416242a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* struct s_1416242a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416242a0_0) == 80, "");

struct s_1416242a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416242a0_32) == 32, "");

struct s_1416242a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416242a0_33) == 16, "");

// 0x1416242a0 sub_1416242a0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1416242a0(struct s_1416242a0_0 *a1)
{
    struct s_1416242a0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_1416242a0_33 *v4;

    v1 = (struct s_1416242a0_32 *)a1->f0x48_64;
    v2 = a1->f0x8_64;
    v3 = v1->f0x8_64;
    sub_141577e30(v1, v1->f0x18_64, v2);
    if (v2 <= v3) {
        return;
    }
    v4 = (struct s_1416242a0_33 *)((v3 << 5) + v1->f0x0_64);
    if (v2 == v3) {
        return;
    }
    v5 = v2 - v3;
    do {
        if (v4 != NULL) {
            v4->f0x0_32 = 0;
            v4->f0x8_64 = 0;
        }
        v4 = (void *)v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
