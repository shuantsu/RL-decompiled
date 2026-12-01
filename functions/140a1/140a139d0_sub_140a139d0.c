/* sub_140a139d0 @ 0x140a139d0
 * 80 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a139d4 sub_140ce89b0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a139d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a139d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a139d0_32) == 52, "");

struct s_140a139d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140a139d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a139d0_33) == 128, "");

struct s_140a139d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a139d0_34) == 300, "");

// 0x140a139d0 sub_140a139d0 (80 bytes)
// likely: the result (heuristic)
int32_t sub_140a139d0(void)
{
    struct s_140a139d0_32 *v1;
    int32_t v2;
    void *v3;
    int64_t v4;

    v1 = (struct s_140a139d0_32 *)sub_140ce89b0();
    v2 = v1->f0x30_32;
    if (v2 < 1) {
        return 1;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = 0;
    while ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v3 + 120) + 296) & 0x100) == 0) {
        v4 = v4 + 1;
        if (v4 >= v2) {
            return 1;
        }
        v3 = v3 + 8;
    }
    return 0;
}
