/* sub_140ba49b0 @ 0x140ba49b0
 * 108 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba49df sub_140520cb0
 *   0x140ba49fb sub_1403963c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d62dd0 u"NetDriverSecurity is not initialized"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140ba49b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba49b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba49b0_1) == 28, "");

struct s_140ba49b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140520cb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba49b0_32) == 168, "");

struct s_140520cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba49b0 sub_140ba49b0 (108 bytes)
// likely: the result (heuristic)
struct s_140ba49b0_1 *sub_140ba49b0(uint64_t a1, struct s_140ba49b0_1 *a2, void *a3)
{
    struct s_140ba49b0_32 *v1;
    struct s_140520cb0_0 *v2;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (struct s_140520cb0_0 *)v1->f0xa0_64;
        if (v2 != NULL) {
            local_18 = *(uint128_u *)a3;
            sub_140520cb0(v2, a2, &local_18);
            return a2;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"NetDriverSecurity is not initialized") /* likely */;
    a2->f0x8_32 = 1;
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    return a2;
}
