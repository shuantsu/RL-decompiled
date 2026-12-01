/* sub_141668590 @ 0x141668590
 * 133 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416685b9 sub_141576ad0
 *   0x1416685d0 sub_141577e30
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141668590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141668590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668590_0) == 88, "");

struct s_141668590_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668590_32) == 16, "");

// 0x141668590 sub_141668590 (133 bytes)
// likely: that there is no result (heuristic)
void sub_141668590(struct s_141668590_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_141668590_32 *v3;

    sub_141576ad0((void *)a1 + 88, (a1->f0x40_64 << 5) + (a1->f0x38_64 - 32));
    v1 = a1->f0x40_64;
    v2 = v1 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v2);
    if (v2 <= v1) {
        return;
    }
    v3 = (struct s_141668590_32 *)((v1 << 5) + a1->f0x38_64);
    if (v2 == v1) {
        return;
    }
    v4 = 0xffffffffffffffff;
    do {
        if (v3 != NULL) {
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
        }
        v3 = (void *)v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
