/* sub_1400d7960 @ 0x1400d7960
 * 117 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d7993 (indirect)
 *   0x1400d79c9 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d7960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d7620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1400d7960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_1400d7960_32 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7960_0) == 73, "");

struct s_1400d7960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7960_32) == 56, "");

// 0x1400d7960 sub_1400d7960 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1400d7960(struct s_1400d7960_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1400d7960_32 *v2;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        a1->f0x40_64 = 0;
        VCALL(a1, 6)(a1, a1->f0x38_64, v1, 0, 1) /* likely */;
    }
    v2 = (struct s_1400d7960_32 *)a1->f0x30_64;
    if (v2->f0x20_64 + v2->f0x30_64 == a2) {
        VCALL(a1, 6)(a1, a2, a3, 0, 1) /* likely */;
    } else {
        a1->f0x38_64 = a2;
        a1->f0x40_64 = a3;
        a1->f0x48_8 = 0;
    }
    return;
}
