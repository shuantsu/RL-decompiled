/* sub_14179df90 @ 0x14179df90
 * 220 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179dfd6 sub_14177bcf0
 *   0x14179e00c sub_14179df90
 *   0x14179e02e sub_14179df90
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14179df90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14179df90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179df90_0) == 16, "");

// 0x14179df90 sub_14179df90 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_14179df90(struct s_14179df90_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    uint32_t v4, v7, v8;
    void *v6;

    v1 = a3;
    v2 = v1 + (uint64_t)a4;
    v3 = *(uint8_t *)v2;
    for (; v3 == 0; v1 = v4 & 0x1fffffff, v2 = v1 + (uint64_t)a4, v3 = *(uint8_t *)v2) {
        v5 = v1;
        *(uint8_t *)v2 = 1;
        if (a1->f0x4_32 == a1->f0x0_32) {
            sub_14177bcf0(a1, 1);
        }
        *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v1;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v6 = a2 + v5 * 12;
        v7 = *(uint32_u *)v6;
        if ((v7 >> 29) & 1) {
            v2 = v5 * 3;
        } else {
            v2 = sub_14179df90(a1, a2, v7 & 0x1fffffff, a4) /* likely */;
        }
        v8 = *(uint32_u *)(v6 + 4);
        if (!((v8 >> 29) & 1)) {
            v2 = sub_14179df90(a1, a2, v8 & 0x1fffffff, a4) /* likely */;
        }
        v4 = *(uint32_u *)(v6 + 8);
        if ((v4 >> 29) & 1) break;
    }
    return v2;
}
