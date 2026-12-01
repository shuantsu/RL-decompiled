/* sub_141215ab0 @ 0x141215ab0
 * 322 bytes, 28 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215ab5 __chkstk
 * tail calls:
 *   sub_141216530
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141215ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412159c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141215ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215ab0_0) == 32, "");

// 0x141215ab0 sub_141215ab0 (322 bytes)
// likely: the result (heuristic)
int32_t sub_141215ab0(struct s_141215ab0_0 *a1, void *a2)
{
    uint32_t v1;
    double v2, v3, v6, v7;
    uint64_t v4, v8, v11;
    int64_t v5, v10;
    int32_t v9;

    __chkstk();
    if (a2 == NULL || a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 != 3 || a1->f0x18_64 != 8) {
                return 0;
            }
            v2 = *(double_u *)a1->f0x10_64;
            if (!(v2 >= 0.0)) {
                return 0;
            }
            if (!(1.8446744073709552e19 > v2)) {
                return 0;
            }
            if (!(v2 >= 9.223372036854776e18)) {
                v3 = v2;
                v4 = 0;
            } else {
                v3 = v2 - 9.223372036854776e18;
                if (v3 >= 9.223372036854776e18) {
                    v4 = 0;
                } else {
                    v4 = 0x8000000000000000;
                }
            }
            v5 = f64_to_i64_trunc(v3) + v4;
            v6 = (double)v5;
            if (v5 > -1) {
                v7 = v6;
            } else {
                v7 = v6 + 1.8446744073709552e19;
            }
            if (f64_unordered(v2, v7) || f64_lessgreater(v2, v7)) {
                return 0;
            }
            *(uint64_u *)a2 = v5;
            return 1;
        }
        v8 = a1->f0x18_64;
        if (v8 == 4) {
            v9 = *(uint32_u *)a1->f0x10_64;
            if (v9 < 0) {
                return 0;
            }
            *(uint64_u *)a2 = v9;
            return 1;
        }
        if (v8 == 8) {
            v10 = *(uint64_u *)a1->f0x10_64;
            if (v10 < 0) {
                return 0;
            }
            *(uint64_u *)a2 = v10;
            return 1;
        }
    } else {
        v11 = a1->f0x18_64;
        if (v11 == 4) {
            *(uint64_u *)a2 = *(uint32_u *)a1->f0x10_64;
            return 1;
        }
        if (v11 == 8) {
            *(uint64_u *)a2 = *(uint64_u *)a1->f0x10_64;
            return 1;
        }
    }
    return sub_141216530(a1, a2, 8);
}
