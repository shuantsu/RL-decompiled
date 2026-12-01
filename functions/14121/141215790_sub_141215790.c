/* sub_141215790 @ 0x141215790
 * 270 bytes, 22 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215795 __chkstk
 * tail calls:
 *   sub_1412164d0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141215790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141215670_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141215790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215790_0) == 32, "");

// 0x141215790 sub_141215790 (270 bytes)
// likely: the result (heuristic)
int32_t sub_141215790(struct s_141215790_0 *a1, void *a2)
{
    uint32_t v1;
    double v2, v4;
    int64_t v3;
    uint64_t v5, v6, v7;

    __chkstk();
    if (a2 == NULL || a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3 || a1->f0x18_64 != 8) {
                return 0;
            }
            v2 = *(double_u *)a1->f0x10_64;
            if (!(v2 >= -9.223372036854776e18)) {
                return 0;
            }
            if (!(9.223372036854776e18 > v2)) {
                return 0;
            }
            v3 = f64_to_i64_trunc(v2);
            v4 = (double)v3;
            if (f64_unordered(v2, v4) || f64_lessgreater(v2, v4)) {
                return 0;
            }
            *(uint64_u *)a2 = v3;
            return 1;
        }
        v5 = a1->f0x18_64;
        if (v5 == 4) {
            *(uint64_u *)a2 = *(uint32_u *)a1->f0x10_64;
            return 1;
        }
        if (v5 == 8) {
            v6 = *(uint64_u *)a1->f0x10_64;
            if (v6 > 0x7fffffffffffffff) {
                return 0;
            }
            *(uint64_u *)a2 = v6;
            return 1;
        }
    } else {
        v7 = a1->f0x18_64;
        if (v7 == 4) {
            *(uint64_u *)a2 = *(int32_u *)a1->f0x10_64;
            return 1;
        }
        if (v7 == 8) {
            *(uint64_u *)a2 = *(uint64_u *)a1->f0x10_64;
            return 1;
        }
    }
    return sub_1412164d0(a1, a2, 8);
}
