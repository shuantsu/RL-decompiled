/* sub_141535a30 @ 0x141535a30
 * 361 bytes, 5 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535a57 sub_1413741d0
 *   0x141535a64 sub_1413741b0
 *   0x141535a7a sub_1413c8cd0
 *   0x141535aa4 sub_141374e20
 *   0x141535abc sub_141374e20
 *   0x141535ac9 sub_141375160
 *   0x141535ae5 sub_141533860
 *   0x141535b00 sub_1413c8cd0
 *   0x141535b20 sub_141374e20
 *   0x141535b34 sub_141374e20
 *   0x141535b42 sub_141374510
 *   0x141535b50 sub_1413c5580
 *   0x141535b77 (indirect)
 *   0x141535b7f sub_1413743b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142022558 g_142022558 arg
 *   0x14202255c g_14202255c arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141535a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141535a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141533860_2 * */
    uint64_t f0x10_64; /* struct s_141374510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535a30_0) == 24, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141535a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535a30_32) == 36, "");

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_141535a30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535a30_33) == 36, "");

struct s_141374510_0; /* likely: accessed elsewhere (types.h) */

// 0x141535a30 sub_141535a30 (361 bytes)
// likely: that there is no result (heuristic)
void sub_141535a30(struct s_141535a30_0 *a1, void *a2, struct s_141533860_0 *a3)
{
    struct s_141535a30_32 *v1;
    uint64_t v2, v4;
    struct s_141535a30_33 *v3;
    uint32_t v5, v8;
    void *v6, *v7, *v9;
    uint8_t local_48[48];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1413741d0(local_48, *(uint64_u *)&g_14251f348);
    sub_1413741b0(&shadow_0);
    v1 = *(ptr_u *)a2;
    sub_1413c8cd0(v1->f0x0_64, v1->f0x20_32, &shadow_0);
    v2 = shadow_0 & 0xfffffffffffffffc;
    sub_141374e20(local_48, v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
    sub_141374e20(local_48, &g_142022558, 0xffffffffffffffff);
    sub_141375160(&shadow_0);
    sub_141533860(a3, &shadow_1, a1->f0x8_64, 0xffffffff, 0);
    v3 = (struct s_141535a30_33 *)shadow_1;
    sub_1413c8cd0(v3->f0x0_64, v3->f0x20_32, &shadow_0);
    v4 = shadow_0 & 0xfffffffffffffffc;
    sub_141374e20(local_48, v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff);
    sub_141374e20(local_48, &g_14202255c, 0xffffffffffffffff);
    sub_141374510(a1->f0x10_64, local_48);
    v5 = v3->f0x18_32;
    v3->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v3);
    }
    v6 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    sub_1413743b0(local_48);
    return;
}
