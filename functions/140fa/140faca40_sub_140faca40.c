/* sub_140faca40 @ 0x140faca40
 * 65 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faca59 sub_140fad310
 *   0x140faca6d sub_140faca90
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517fa0 g_142517fa0 read 8
 *   0x142518370 g_142518370 arg
 * interface:
 *   signature: void sub_140faca40()  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faca40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140faca40_33 * */
    uint64_t f0x10_64; /* struct s_140faca40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faca40_32) == 24, "");

struct s_140faca40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faca40_33) == 96, "");

// 0x140faca40 sub_140faca40 (65 bytes)
// likely: that there is no result (heuristic)
void sub_140faca40(void)
{
    struct s_140faca40_32 *v1;

    v1 = *(ptr_u *)&g_142517fa0;
    while (v1 != NULL) {
        sub_140fad310(v1, (void *)v1 + 96);
        sub_140faca90(&g_142518370, *(uint64_u *)(v1->f0x8_64 + 88));
        v1 = (struct s_140faca40_32 *)v1->f0x10_64;
    }
    return;
}
