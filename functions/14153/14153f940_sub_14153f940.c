/* sub_14153f940 @ 0x14153f940
 * 181 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153f967 sub_141374e20
 *   0x14153f97a sub_141374e20
 *   0x14153f98e sub_141374e20
 *   0x14153f9a8 sub_141533860
 *   0x14153f9bd sub_141374e20
 *   0x14153f9cd sub_1413c5580
 * tail calls:
 *   sub_141374e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420243e0 "=\""
 * globals:
 *   0x142001809 g_142001809 arg
 *   0x142016b68 g_142016b68 arg
 * interface:
 *   signature: void sub_14153f940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_14153f940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141533860_2 * */
    uint64_t f0x10_64; /* struct s_141374e20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f940_0) == 24, "");

struct s_141374e20_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_14153f940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f940_32) == 28, "");

// 0x14153f940 sub_14153f940 (181 bytes)
// likely: that there is no result (heuristic)
void sub_14153f940(struct s_14153f940_0 *a1, void *a2, struct s_141533860_0 *a3)
{
    struct s_14153f940_32 *v1;
    uint32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141374e20(a1->f0x10_64, &g_142016b68, 0xffffffffffffffff);
    sub_141374e20(a1->f0x10_64, *(uint64_u *)*(uint64_u *)a2, 0xffffffffffffffff);
    sub_141374e20(a1->f0x10_64, "=\"", 0xffffffffffffffff);
    sub_141533860(a3, &shadow_0, a1->f0x8_64, 0xffffffff, 0);
    sub_141374e20(a1->f0x10_64, *(uint64_u *)shadow_0, 0xffffffffffffffff);
    v1 = (struct s_14153f940_32 *)shadow_0;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    sub_141374e20(a1->f0x10_64, &g_142001809, 0xffffffffffffffff); return;
}
