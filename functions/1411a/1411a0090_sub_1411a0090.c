/* sub_1411a0090 @ 0x1411a0090
 * source (likely, from 6 reporter calls): ssl\statem\extensions_cust.c:276-330
 * 425 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a00a2 __chkstk
 *   0x1411a00d6 sub_1411edb30
 *   0x1411a0146 sub_1411edb30
 *   0x1411a0166 sub_1411edb30
 *   0x1411a01ca sub_1411e1720
 *   0x1411a01e0 sub_1411e1720
 *   0x1411a0209 sub_1411e1720
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57430 "ssl\\statem\\extensions_cust.c"
 * interface:
 *   signature: i32@rax sub_1411a0090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119fe30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411a0090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0090_1) == 16, "");

struct s_1411a0090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0090_0) == 16, "");

// 0x1411a0090 sub_1411a0090 (425 bytes)
// likely: the result (heuristic)
int32_t sub_1411a0090(struct s_1411a0090_0 *a1, struct s_1411a0090_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v13;
    uint32_t v4;
    void *v9, *v11, *v12;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return 1;
    }
    v2 = sub_1411edb30(a2->f0x0_64, v1 * 56, "ssl\\statem\\extensions_cust.c", 276) /* likely */;
    a1->f0x0_64 = v2;
    if (v2 == 0) {
        return 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    if (a2->f0x8_64 == 0) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = a1->f0x0_64 + v3;
        v7 = a2->f0x0_64 + v3;
        if (*(uint64_u *)(v7 + 16) != (uint64_t)sub_14119fde0) goto continue_b11;
        if (v4 == 0) {
            v8 = sub_1411edb30(*(uint64_u *)(v7 + 32), 24, "ssl\\statem\\extensions_cust.c", 300) /* likely */;
            v9 = (void *)(v6 + 32);
            *(uint64_u *)v9 = v8;
            v10 = sub_1411edb30(*(uint64_u *)(v7 + 48), 16, "ssl\\statem\\extensions_cust.c", 302) /* likely */;
            *(uint64_u *)(v6 + 48) = v10;
            if (*(uint64_u *)v9 == 0 || v10 == 0) {
                v4 = 1;
            }
        } else {
            *(uint64_u *)(v6 + 32) = 0;
            *(uint64_u *)(v6 + 48) = 0;
        }
    continue_b11:
        v5 = v5 + 1;
        v3 = v3 + 56;
    } while (v5 < a2->f0x8_64);
    if (v4 == 0) {
        return 1;
    }
    v11 = (void *)a1->f0x0_64;
    if (a1->f0x8_64 == 0) {
        sub_1411e1720();
        return 0;
    }
    v12 = v11 + 32;
    v13 = 0;
    do {
        if (*(uint64_u *)(v12 - 16) == (uint64_t)sub_14119fde0) {
            sub_1411e1720();
            sub_1411e1720();
        }
        v13 = v13 + 1;
        v12 = v12 + 56;
    } while (v13 < a1->f0x8_64);
    sub_1411e1720();
    return 0;
}
