/* sub_1412162d0 @ 0x1412162d0
 * 300 bytes, 25 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412162da __chkstk
 *   0x141216327 sub_141216610
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1412162d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412161e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412162d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412162d0_0) == 40, "");

// 0x1412162d0 sub_1412162d0 (300 bytes)
// likely: the result (heuristic)
int32_t sub_1412162d0(struct s_1412162d0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v6, v8;
    double v3, v4;
    void *v5;
    bool v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    a1->f0x20_64 = 0;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 != 3) {
                return 0;
            }
            v2 = a1->f0x18_64;
            a1->f0x20_64 = 8;
            if (v2 != 8 || a2 > 0x1fffffffffffff) {
                return 0;
            }
            v3 = (double)(int64_t)a2;
            if ((int64_t)a2 > -1) {
                v4 = v3;
            } else {
                v4 = v3 + 1.8446744073709552e19;
            }
            *(double_u *)a1->f0x10_64 = v4;
            return 1;
        }
        v5 = (void *)a1->f0x10_64;
        a1->f0x20_64 = 8;
        if (v5 == NULL) {
            return 1;
        }
        v6 = a1->f0x18_64;
        if (v6 != 4) {
            if (v6 != 8) {
                return sub_141216610(a1, &shadow_1, 8);
            }
            if (a2 > 0x7fffffffffffffff) {
                return 0;
            }
            *(uint64_u *)v5 = a2;
            return v6 - 7;
        }
        v7 = a2 < 0x80000000;
    } else {
        v5 = (void *)a1->f0x10_64;
        a1->f0x20_64 = 8;
        if (v5 == NULL) {
            return 1;
        }
        v8 = a1->f0x18_64;
        if (v8 != 4) {
            if (v8 == 8) {
                *(uint64_u *)v5 = a2;
                return 1;
            }
            return sub_141216610(a1, &shadow_1, 8);
        }
        v7 = a2 < 0x100000000;
    }
    if (v7) {
        a1->f0x20_64 = 4;
        *(uint32_u *)v5 = a2;
        return 1;
    }
    return 0;
}
