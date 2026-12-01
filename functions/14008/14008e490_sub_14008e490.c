/* sub_14008e490 @ 0x14008e490
 * 171 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008e540
 * calls:
 *   0x14008e4c2 sub_14008e560
 *   0x14008e4e9 memcpy (import)
 *   0x14008e51d sub_1417096b8
 *   0x14008e533 _invalid_parameter_noinfo_noreturn (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008e490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008e490_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14008e490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e490_0) == 32, "");

// 0x14008e490 sub_14008e490 (171 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14008e490(struct s_14008e490_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = a1->f0x10_64;
    if (v1 > a2) {
        return;
    }
    v2 = a1->f0x18_64;
    if (v2 == a2) {
        return;
    }
    if (v2 >= a2) {
        if (a2 > 15 || v2 < 16) {
            return;
        }
        v3 = (void *)a1->f0x0_64;
        memcpy(a1, v3, v1 + 1, a4, 0xfffffffffffffffe) /* likely */;
        v4 = a1->f0x18_64 + 1;
        if (v4 >= 4096) {
            v5 = v3 - 8;
            v6 = *(uint64_u *)v5;
            if ((uint64_t)v5 - v6 > 31) {
                _invalid_parameter_noinfo_noreturn(v6, v4) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        a1->f0x18_64 = 15;
    } else {
        sub_14008e560(a1, a2 - v1);
        a1->f0x10_64 = v1;
    }
    return;
}
