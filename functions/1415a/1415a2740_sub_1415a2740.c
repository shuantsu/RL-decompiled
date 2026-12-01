/* sub_1415a2740 @ 0x1415a2740
 * 140 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a27b5 sub_1413cf620
 *   0x1415a27c2 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415a2740(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a2740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cf620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2740_0) == 104, "");

struct s_1415a2740_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2740_2) == 96, "");

struct s_1413cf620_0; /* likely: accessed elsewhere (types.h) */

// 0x1415a2740 sub_1415a2740 (140 bytes)
// likely: that there is no result (heuristic)
void sub_1415a2740(struct s_1415a2740_0 *a1, uint64_t a2, struct s_1415a2740_2 *a3)
{
    struct s_1413cf620_0 *v1;
    uint64_t v2;
    double v3, v4, v5, v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1413cf620_0 *)a1->f0x60_64;
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v3 = a3->f0x58_f64 * 20.0;
        v4 = a3->f0x50_f64 * 20.0;
        v5 = a3->f0x48_f64 * 20.0;
        v6 = a3->f0x40_f64 * 20.0;
        local_38 = as_u64(v4);
        local_30 = as_u64(v3);
        local_28 = as_u64(v5 + v4);
        local_20 = as_u64(v6 + v3);
        v2 = (uint64_t)&local_38;
    }
    sub_1413cf620(v1, v2);
    return;
}
