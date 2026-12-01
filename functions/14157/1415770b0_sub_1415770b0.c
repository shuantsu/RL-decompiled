/* sub_1415770b0 @ 0x1415770b0
 * 343 bytes, 31 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157712d sub_141549ef0
 *   0x14157715d sub_141576ff0
 *   0x14157719a sub_14154eca0
 *   0x1415771b4 sub_141576ef0
 *   0x1415771c5 sub_141570e00
 *   0x1415771de sub_141571f00
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415770b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1415770b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415770b0_0) == 104, "");

// 0x1415770b0 sub_1415770b0 (343 bytes)
// likely: that there is no result (heuristic)
void sub_1415770b0(struct s_1415770b0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v6, v7, v8, v10, v11;
    void *v3, *v5;
    bool v9;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x40_64;
    if (a2 < v1) {
        v2 = a2 + a3;
        if (v2 < v1) {
            shadow_2 = v2;
            local_38 = (uint64_t)&shadow_2;
            do {
                if (a1->f0x8_64 == 0) {
                    a1->f0x8_64 = v2;
                }
                v3 = (void *)a1->f0x60_64;
                local_30 = (v2 << 5) + a1->f0x38_64;
                sub_141549ef0((void *)a1 + 88, v3, &local_38);
                v4 = shadow_2;
                if (a1->f0x10_64 < v4) {
                    a1->f0x10_64 = v4;
                }
                v2 = v4 + 1;
                shadow_2 = v2;
            } while (v2 < v1);
        }
        sub_141576ff0((void *)a1 + 56, a2, v1 - a2);
    }
    v5 = (void *)a1->f0x58_64;
    if (v5 != NULL && *(uint64_u *)v5 != 0) {
        v6 = a1->f0x8_64;
        v7 = a2 + a3;
        if (v6 < v7) {
            v8 = a1->f0x10_64;
            if (v8 >= a2) {
                v9 = v6 < a2;
                if (v9 || v8 >= v7) {
                    sub_141576ef0(a1, v9 ? a2 : v6, a3);
                    if (a1->f0x10_64 < v7) {
                        a1->f0x10_64 = sub_141570e00(a1, a2);
                    }
                    if (a1->f0x8_64 >= a2) {
                        v10 = sub_141571f00(a1, v7, a1->f0x10_64);
                        a1->f0x8_64 = v10;
                    }
                } else {
                    sub_14154eca0((void *)a1 + 88);
                    a1->f0x10_64 = 0;
                    v11 = 0;
                    a1->f0x8_64 = v11;
                }
            }
        }
    }
    if (a4 == 0) {
        if (a1->f0x0_64 <= a2 + a3) {
            a1->f0x0_64 = a2;
        }
    }
    return;
}
