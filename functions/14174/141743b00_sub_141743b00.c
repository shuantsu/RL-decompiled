/* sub_141743b00 @ 0x141743b00
 * 124 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743b28 sub_141742ac0
 *   0x141743b30 sub_141742ac0
 *   0x141743b42 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_141743b00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14153f710_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141743b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141743b00_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743b00_0) == 104, "");

struct s_141743b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141743b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743b00_32) == 24, "");

// 0x141743b00 sub_141743b00 (124 bytes)
// likely: the result (heuristic)
int32_t sub_141743b00(struct s_141743b00_0 *a1)
{
    struct s_141743b00_32 *v1, *v2;
    void *v3;

    v1 = (struct s_141743b00_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        a1->f0x58_64 = 0;
        a1->f0x60_64 = 0;
        return 0;
    }
    do {
        v2 = (struct s_141743b00_32 *)v1->f0x10_64;
        sub_141742ac0((void *)v1 + 8);
        sub_141742ac0(v1);
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1) /* likely */;
        v1 = v2;
    } while (v1 != NULL);
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    return 0;
}
