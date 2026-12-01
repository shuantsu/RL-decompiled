/* sub_141061d10 @ 0x141061d10
 * 126 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141061d47 sub_141029af0
 *   0x141061d7b sub_140fb2dd0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_141061d10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141061d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141061d10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061d10_0) == 24, "");

struct s_141061d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141061d10_33 * */
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64; /* struct s_141061d10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061d10_32) == 120, "");

struct s_141061d10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141061d10_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141029af0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061d10_33) == 24, "");

struct s_141029af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141061d10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141061d10_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061d10_34) == 24, "");

struct s_140fb2dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141061d10 sub_141061d10 (126 bytes)
// likely: that there is no result (heuristic)
void sub_141061d10(struct s_141061d10_0 *a1)
{
    struct s_141061d10_33 *v1;
    struct s_141029af0_0 *v2;
    struct s_141061d10_34 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = *(ptr_u *)(a1->f0x10_64 + 72);
    while (v1 != NULL) {
        v2 = (struct s_141029af0_0 *)v1->f0x10_64;
        shadow_0_4 = 4;
        shadow_0 = 0;
        sub_141029af0(v2, &shadow_0);
        v1 = (struct s_141061d10_33 *)v1->f0x0_64;
    }
    v3 = *(ptr_u *)(a1->f0x10_64 + 112);
    while (v3 != NULL) {
        sub_140fb2dd0(*(uint64_u *)&g_142517c30, v3->f0x10_64);
        v3 = (struct s_141061d10_34 *)v3->f0x0_64;
    }
    return;
}
