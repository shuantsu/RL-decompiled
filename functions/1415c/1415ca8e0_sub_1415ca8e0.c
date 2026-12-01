/* sub_1415ca8e0 @ 0x1415ca8e0
 * 227 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ca962 sqrt (import)
 *   0x1415ca986 sqrt (import)
 *   0x1415ca998 acos (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ca8e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ca8e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca8e0_2) == 88, "");

struct s_1415ca8e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca8e0_3) == 88, "");

// 0x1415ca8e0 sub_1415ca8e0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1415ca8e0(uint64_t a1, void *a2, struct s_1415ca8e0_2 *a3, struct s_1415ca8e0_3 *a4)
{
    double v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v10;

    v1 = a3->f0x40_f64;
    v2 = a3->f0x48_f64;
    v3 = a3->f0x50_f64;
    v4 = a4->f0x48_f64;
    v5 = a4->f0x50_f64;
    v6 = v5 * v3;
    v7 = a4->f0x40_f64;
    v8 = v2 * v2;
    v9 = v3 * v3;
    v10 = sqrt(v1 * v1 + v8 + v9, v6, v8, v9) /* likely */;
    *(uint64_u *)a2 = (uint64_t)acos((v7 * v1 + v4 * v2 + v6) / (as_f64((uint64_t)v10) * as_f64((uint64_t)sqrt(v7 * v7 + v4 * v4 + v5 * v5) /* likely */))) /* likely */;
    return;
}
