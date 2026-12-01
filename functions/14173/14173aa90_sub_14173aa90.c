/* sub_14173aa90 @ 0x14173aa90
 * 162 bytes, 16 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173aadb SwitchToThread (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173aa90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141738f90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14173aa90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14173aa90_33 * */
    uint64_t f0x30_64; /* struct s_14173aa90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aa90_1) == 56, "");

struct s_14173aa90_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aa90_0) == 16, "");

struct s_14173aa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aa90_32) == 48, "");

struct s_14173aa90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aa90_33) == 56, "");

// 0x14173aa90 sub_14173aa90 (162 bytes)
// likely: the result (heuristic)
uint64_t sub_14173aa90(struct s_14173aa90_0 *a1, struct s_14173aa90_1 *a2)
{
    uint8_t v1, v6;
    bool v2, v7;
    uint64_t v3, v5;
    int32_t v4;
    struct s_14173aa90_32 *v8;
    struct s_14173aa90_33 *v9;

    v1 = a1->f0x0_8;
    v2 = v1 == 0;
    a1->f0x0_8 = v2 ? 1 : v1;
    if ((uint8_t)-v1 == 0) {
        v3 = v2 ? 0 : (uint64_t)v1;
    } else {
        v4 = 1;
        do {
            if (v4 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v4 != 0) {
                    v5 = v4;
                    do {
                        pause();
                        v5 = v5 - 1;
                    } while (v5 != 0);
                }
                v4 = v4 << 1;
            }
            v6 = a1->f0x0_8;
            v7 = v6 == 0;
            a1->f0x0_8 = v7 ? 1 : v6;
        } while ((uint8_t)-v6 != 0);
        v3 = v7 ? 0 : (uint64_t)v6;
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        v3 = a2->f0x30_64;
        a1->f0x8_64 = v3;
    }
    v8 = (struct s_14173aa90_32 *)a2->f0x30_64;
    if (v8 != NULL) {
        v3 = a2->f0x28_64;
        v8->f0x28_64 = v3;
    }
    v9 = (struct s_14173aa90_33 *)a2->f0x28_64;
    if (v9 != NULL) {
        v3 = a2->f0x30_64;
        v9->f0x30_64 = v3;
    }
    a1->f0x0_8 = 0;
    return v3;
}
