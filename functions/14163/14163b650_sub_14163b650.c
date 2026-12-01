/* sub_14163b650 @ 0x14163b650
 * 147 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b660 sub_14163b0d0
 *   0x14163b6af sub_141613380
 *   0x14163b6c1 sub_14165ad40
 *   0x14163b6d1 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026858 g_142026858 arg
 * interface:
 *   signature: i8@rax sub_14163b650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b650_0) == 177, "");

struct s_14163b0d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14163b650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b650_32) == 36, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14163b650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b650_33) == 28, "");

// 0x14163b650 sub_14163b650 (147 bytes)
// likely: the result (heuristic)
int8_t sub_14163b650(struct s_14163b650_0 *a1, struct s_14163b0d0_1 *a2, struct s_14163fa10_2 *a3, void *a4)
{
    struct s_14163b650_32 *v1;
    struct s_14163b650_33 *v2;
    uint32_t v3;
    uint8_t local_18[16];

    v1 = (struct s_14163b650_32 *)sub_14163b0d0(a1, a2, a3);
    if (v1 != NULL) {
        *(uint32_u *)a4 = *(uint32_u *)a4 & 0xffffffed;
        *(uint32_u *)a4 = *(uint32_u *)a4 | 0xd;
        *(ptr_u *)local_18 = v1;
        *(uint128_u *)(a4 + 16) = *(uint128_u *)local_18;
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
        return 1;
    }
    if (a1->f0xb0_8 == 0) {
        sub_14165ad40(a1, sub_141613380(local_18, 1065, a1), &g_142026858);
        v2 = *(ptr_u *)&local_18[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    return 0;
}
