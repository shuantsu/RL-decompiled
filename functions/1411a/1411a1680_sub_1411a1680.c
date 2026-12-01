/* sub_1411a1680 @ 0x1411a1680
 * 363 bytes, 26 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a1685 __chkstk
 *   0x1411a16a4 sub_1411a17f0
 * structure: 15 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * interface:
 *   signature: void sub_1411a1680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411a1680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[36];
    uint64_t f0x310_64; /* struct s_1411a1680_1 * */
    uint64_t f0x318_64; /* struct s_1411a1680_1 * */
    uint8_t _pad_0x320[96];
    uint64_t f0x380_64; /* struct s_1411a1680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1680_1) == 904, "");

struct s_1411a1680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1411a1680_1 * */
    uint64_t f0x48_64; /* struct s_1411a1680_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1680_0) == 80, "");

// 0x1411a1680 sub_1411a1680 (363 bytes)
// likely: that there is no result (heuristic)
void sub_1411a1680(struct s_1411a1680_0 *a1, struct s_1411a1680_1 *a2)
{
    struct s_1411a1680_1 *v1, *v4, *v6;
    uint32_t v2, v5, v7;
    bool v3;

    __chkstk();
    if (a2->f0x318_64 != 0 && a2->f0x310_64 != 0) {
        sub_1411a17f0(a1, a2);
    }
    v1 = (struct s_1411a1680_1 *)a1->f0x40_64;
    if (v1 == NULL) {
        a1->f0x48_64 = (uint64_t)a2;
        a1->f0x40_64 = (uint64_t)a2;
        a2->f0x310_64 = (uint64_t)&a1->f0x40_64;
        a2->f0x318_64 = (uint64_t)&a1->f0x48_64;
        a2->f0x380_64 = (uint64_t)a1;
        return;
    }
    v2 = v1->f0x2e8_32;
    v3 = a2->f0x2e8_32 == 0;
    if (v3) {
        if (v2 != 0) goto L_1411a172c;
    } else if (v2 == 0) goto L_b10;
    if ((int64_t)a2->f0x2e0_64 >= (int64_t)v1->f0x2e0_64) {
    L_b10:
        a2->f0x318_64 = (uint64_t)v1;
        v1->f0x310_64 = (uint64_t)a2;
        a2->f0x310_64 = (uint64_t)&a1->f0x40_64;
        a1->f0x40_64 = (uint64_t)a2;
        a2->f0x380_64 = (uint64_t)a1;
        return;
    }
L_1411a172c:
    v4 = (struct s_1411a1680_1 *)a1->f0x48_64;
    v5 = v4->f0x2e8_32;
    if (v3) {
        if (v5 != 0) goto L_b24;
    } else if (v5 == 0) goto L_b16;
    if ((int64_t)a2->f0x2e0_64 >= (int64_t)v4->f0x2e0_64) {
    L_b16:
        v6 = (struct s_1411a1680_1 *)v1->f0x318_64;
        for (;;) {
            if ((void *)v6 == &a1->f0x48_64) {
                a2->f0x380_64 = (uint64_t)a1;
                return;
            }
            v7 = v6->f0x2e8_32;
            if (v3) {
                if (v7 != 0) goto continue_b23;
            } else if (v7 == 0) break;
            if ((int64_t)a2->f0x2e0_64 >= (int64_t)v6->f0x2e0_64) break;
        continue_b23:
            v6 = (struct s_1411a1680_1 *)v6->f0x318_64;
        }
        a2->f0x318_64 = (uint64_t)v6;
        a2->f0x310_64 = v6->f0x310_64;
        *(ptr_u *)(v6->f0x310_64 + 792) = a2;
        v6->f0x310_64 = (uint64_t)a2;
        a2->f0x380_64 = (uint64_t)a1;
        return;
    }
L_b24:
    a2->f0x310_64 = (uint64_t)v4;
    v4->f0x318_64 = (uint64_t)a2;
    a2->f0x318_64 = (uint64_t)&a1->f0x48_64;
    a1->f0x48_64 = (uint64_t)a2;
    a2->f0x380_64 = (uint64_t)a1;
    return;
}
