/* sub_140f06bc0 @ 0x140f06bc0
 * 158 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f06bdf sub_1405b0530
 *   0x140f06bf7 sub_1405b0530
 *   0x140f06c13 sub_1405b0530
 *   0x140f06c25 sub_1405b0530
 *   0x140f06c41 sub_1405b0530
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140f06bc0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06bc0_32) == 216, "");

struct s_140f06bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06bc0_33) == 216, "");

struct s_140f06bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06bc0_34) == 204, "");

struct s_140f06bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06bc0_35) == 200, "");

// 0x140f06bc0 sub_140f06bc0 (158 bytes)
// likely: the result (heuristic)
void *sub_140f06bc0(void)
{
    struct s_1405b0530_0 *v1;
    struct s_140f06bc0_32 *v2;
    struct s_1405b0530_0 *v3;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return NULL;
    }
    if (sub_1405b0530(v1, 0) == 0) {
        return NULL;
    }
    v2 = (struct s_140f06bc0_32 *)sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0);
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v2->f0xd0_64 != 0) {
        return *(ptr_u *)(sub_1405b0530(v3, 0) + 208);
    }
    if (*(int32_u *)(sub_1405b0530(v3, 0) + 200) >= 1) {
        return *(ptr_u *)*(uint64_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 192);
    }
    return NULL;
}
