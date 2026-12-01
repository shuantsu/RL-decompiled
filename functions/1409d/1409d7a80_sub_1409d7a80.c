/* sub_1409d7a80 @ 0x1409d7a80
 * 209 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d7abf sub_140324c10
 *   0x1409d7ad7 sub_1409de140
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409d7a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d7a80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409d7a80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7a80_2) == 16, "");

struct s_1409d7a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7a80_0) == 196, "");

// 0x1409d7a80 sub_1409d7a80 (209 bytes)
// likely: the result (heuristic)
int32_t sub_1409d7a80(struct s_1409d7a80_0 *a1, uint64_t a2, struct s_1409d7a80_2 *a3)
{
    uint32_t v1, v5;
    uint64_t v2;
    int32_t v3;
    void *v4;
    int64_t v6;

    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 != 0) {
        a3->f0xc_32 = 0;
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            a3->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    sub_1409de140((void *)a1 + 200, a2, a3, 0);
    if ((int32_t)a3->f0x8_32 > 0) {
        return 1;
    }
    v3 = a1->f0xc0_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)a1->f0xb8_64;
    v5 = 0;
    v6 = 0;
    while (*(uint64_u *)v4 != a2) {
        v6 = v6 + 1;
        if (v6 >= v3) {
            return 0;
        }
        v4 = v4 + 32;
        v5 = v5 + 1;
    }
    if (v5 != -1) {
        return 1;
    }
    return 0;
}
