/* sub_1413375c0 @ 0x1413375c0
 * 341 bytes, 20 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413375cb __chkstk
 *   0x1413375e0 sub_1412a1d50
 *   0x1413375e8 sub_1411f30a0
 *   0x141337603 sub_1412082d0
 *   0x14133761a sub_141337720
 *   0x14133763a sub_141337720
 *   0x141337655 sub_141337720
 *   0x141337675 sub_141337720
 *   0x141337699 sub_1413379b0
 *   0x1413376b6 sub_1412082d0
 *   0x1413376d3 sub_1412082d0
 *   0x1413376ef sub_1412082d0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffa410 "GROUP: %s\n"
 *   0x141ffa41c "P:   "
 *   0x141ffa424 "Q:   "
 *   0x141ffa42c "G:   "
 *   0x141ffa434 "J:   "
 *   0x141ffa43c "SEED:"
 *   0x141ffa448 "gindex: %d\n"
 *   0x141ffa458 "pcounter: %d\n"
 *   0x141ffa468 "h: %d\n"
 * interface:
 *   signature: i32@rax sub_1413375c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1413375c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413375c0_1) == 64, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413375c0 sub_1413375c0 (341 bytes)
// likely: the result (heuristic)
int32_t sub_1413375c0(struct s_1411e3820_0 *a1, struct s_1413375c0_1 *a2)
{
    uint32_t v1, v5, v6, v7;
    struct s_1404e7ad0_0 *v2;
    struct s_1404e7ad0_0 *v3;
    void *v4;
    uint64_t v8, v9;

    __chkstk();
    v1 = a2->f0x34_32;
    if (v1 == 0) {
        if ((uint32_t)sub_141337720(a1, "P:   ", a2->f0x0_64) == 0) {
            return 0;
        }
        v2 = (struct s_1404e7ad0_0 *)a2->f0x8_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_141337720(a1, "Q:   ", v2) == 0) {
                return 0;
            }
        }
        if ((uint32_t)sub_141337720(a1, "G:   ", a2->f0x10_64) == 0) {
            return 0;
        }
        v3 = (struct s_1404e7ad0_0 *)a2->f0x18_64;
        if (v3 != NULL) {
            if ((uint32_t)sub_141337720(a1, "J:   ", v3) == 0) {
                return 0;
            }
        }
        v4 = (void *)a2->f0x20_64;
        if (v4 != NULL) {
            if ((uint32_t)sub_1413379b0(a1, "SEED:", v4, a2->f0x28_64) == 0) {
                return 0;
            }
        }
        v5 = a2->f0x38_32;
        if (v5 != -1) {
            if ((int32_t)sub_1412082d0(a1, "gindex: %d\n", v5) /* likely */ < 1) {
                return 0;
            }
        }
        v6 = a2->f0x30_32;
        if (v6 != -1) {
            if ((int32_t)sub_1412082d0(a1, "pcounter: %d\n", v6) /* likely */ < 1) {
                return 0;
            }
        }
        v7 = a2->f0x3c_32;
        if (v7 == 0) {
            return 1;
        }
        v8 = sub_1412082d0(a1, "h: %d\n", v7) /* likely */;
    } else {
        v9 = sub_1411f30a0(sub_1412a1d50(v1));
        if (v9 == 0) {
            return 0;
        }
        v8 = sub_1412082d0(a1, "GROUP: %s\n", v9) /* likely */;
    }
    if ((int32_t)v8 < 1) {
        return 0;
    }
    return 1;
}
