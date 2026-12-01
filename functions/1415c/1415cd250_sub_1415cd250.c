/* sub_1415cd250 @ 0x1415cd250
 * 80 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd291 sqrt (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415cd250(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cd250_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd250_2) == 88, "");

struct s_1415cd250_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd250_3) == 88, "");

// 0x1415cd250 sub_1415cd250 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1415cd250(uint64_t a1, void *a2, struct s_1415cd250_2 *a3, struct s_1415cd250_3 *a4)
{
    double v1, v2, v3, v4, v5;

    v1 = a3->f0x40_f64 - a4->f0x40_f64;
    v2 = a3->f0x48_f64 - a4->f0x48_f64;
    v3 = a3->f0x50_f64 - a4->f0x50_f64;
    v4 = v2 * v2;
    v5 = v3 * v3;
    *(uint64_u *)a2 = (uint64_t)sqrt(v1 * v1 + v4 + v5, v5, v4) /* likely */;
    return;
}
