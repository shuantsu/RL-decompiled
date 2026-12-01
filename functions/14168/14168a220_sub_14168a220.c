/* sub_14168a220 @ 0x14168a220
 * 176 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168a241 (indirect)
 *   0x14168a261 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14168a220(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14168a220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[284];
    uint32_t f0x15c_32;
    uint16_t f0x160_16;
    uint32_t f0x162_32;
    uint16_t f0x166_16;
    uint8_t f0x168_8;
    uint16_t f0x169_16;
    uint8_t _pad_0x16b[213];
    uint64_t f0x240_64; /* struct s_14168a220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a220_0) == 584, "");

struct s_14168a220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a220_32) == 25, "");

// 0x14168a220 sub_14168a220 (176 bytes)
// likely: the result (heuristic)
int32_t sub_14168a220(struct s_14168a220_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14168a220_32 *v3;

    *(uint32_u *)(a1->f0x0_64 + 40) = 104;
    VCALL(a1, 1)(a1, 1) /* likely */;
    if (*(uint8_t *)(a1->f0x240_64 + 24) != 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 63;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v1 = (void *)a1 + 315;
    v2 = 16;
    do {
        *(uint8_t *)(v1 - 16) = 0;
        *(uint8_t *)v1 = 1;
        *(uint8_t *)(v1 + 16) = 5;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x160_16 = 256;
    a1->f0x15c_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x169_16 = 0;
    a1->f0x168_8 = 0;
    v3 = (struct s_14168a220_32 *)a1->f0x240_64;
    a1->f0x162_32 = 0x10001;
    a1->f0x166_16 = 1;
    v3->f0x18_8 = 1;
    return 1;
}
