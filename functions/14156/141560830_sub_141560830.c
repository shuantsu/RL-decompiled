/* sub_141560830 @ 0x141560830
 * 439 bytes, 29 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415608b0 sub_14154ab40
 *   0x1415608e6 sub_141576ad0
 *   0x141560960 sub_14154ab40
 *   0x1415609a9 sub_141549ef0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141560830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141560830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560830_0) == 104, "");

struct s_141560830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560830_1) == 96, "");

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

// 0x141560830 sub_141560830 (439 bytes)
// likely: that there is no result (heuristic)
void sub_141560830(struct s_141560830_0 *a1, struct s_141560830_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v11;
    int64_t v4, v10;
    void *v7;
    struct s_141576ad0_1 *v12;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a2->f0x0_64;
    shadow_0 = v1;
    if (a1->f0x0_64 != a1->f0x40_64) {
        if (a4 == 0) {
            return;
        }
        v2 = a3;
        v3 = a3 << 5;
        while (v2 < v1) {
            a1->f0x10_64 = a1->f0x0_64;
            shadow_1 = v2;
            if (v2 >= a2->f0x40_64) {
                if (v2 >= a2->f0x8_64 && v2 <= a2->f0x10_64) {
                    v4 = sub_14154ab40((void *)a2 + 88, &shadow_1);
                    if (v4 < 0) {
                        v5 = 0;
                    } else {
                        v5 = a2->f0x58_64 + 32 + v4 * 56;
                    }
                    v6 = v5 == 0 ? 0 : v5 + 8;
                    if (v6 != 0) goto continue_b27;
                }
                v6 = (uint64_t)a2 + 24;
            } else {
                v6 = a2->f0x38_64 + v3;
            }
        continue_b27:
            v7 = (void *)a1->f0x60_64;
            local_40 = v6;
            local_48 = (uint64_t)&a1->f0x10_64;
            sub_141549ef0((void *)a1 + 88, v7, &local_48);
            a1->f0x0_64 = a1->f0x0_64 + 1;
            v2 = v2 + 1;
            if (v2 - a3 >= shadow_3) break;
            v1 = shadow_0;
            v3 = v3 + 32;
        }
    } else {
        if (a4 == 0) {
            a1->f0x0_64 = a1->f0x40_64;
            return;
        }
        v8 = a3;
        v9 = a3 << 5;
        while (v8 < v1) {
            shadow_1 = v8;
            if (v8 >= a2->f0x40_64) {
                if (v8 >= a2->f0x8_64 && v8 <= a2->f0x10_64) {
                    v10 = sub_14154ab40((void *)a2 + 88, &shadow_1);
                    if (v10 < 0) {
                        v11 = 0;
                    } else {
                        v11 = a2->f0x58_64 + 32 + v10 * 56;
                    }
                    v12 = (struct s_141576ad0_1 *)(v11 == 0 ? 0 : v11 + 8);
                    if (v12 != NULL) goto continue_b13;
                }
                v12 = (void *)a2 + 24;
            } else {
                v12 = (struct s_141576ad0_1 *)(a2->f0x38_64 + v9);
            }
        continue_b13:
            sub_141576ad0((void *)a1 + 56, v12);
            v8 = v8 + 1;
            if (v8 - a3 >= a4) break;
            v1 = shadow_0;
            v9 = v9 + 32;
        }
        a1->f0x0_64 = a1->f0x40_64;
    }
    return;
}
