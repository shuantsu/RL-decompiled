/* sub_1414df1d0 @ 0x1414df1d0
 * 243 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414df1f3 sub_14135f720
 *   0x1414df205 sub_14135f720
 *   0x1414df22c sub_14151f780
 *   0x1414df253 sub_14151f780
 *   0x1414df266 sub_141520ab0
 *   0x1414df29e sub_1414d76e0
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414df1d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414df1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1414df1d0_1 * */
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df1d0_0) == 168, "");

struct s_1414df1d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_1414df1d0_32 * */
    uint64_t f0x40_64; /* struct s_1414df1d0_33 * */
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df1d0_1) == 73, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1414df1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df1d0_32) == 28, "");

struct s_1414df1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df1d0_33) == 28, "");

// 0x1414df1d0 sub_1414df1d0 (243 bytes)
// likely: the result (heuristic)
uint64_t sub_1414df1d0(struct s_1414df1d0_0 *a1, struct s_1414df1d0_1 *a2)
{
    struct s_14135f720_0 *v1;
    struct s_14135f720_0 *v2;
    struct s_1414df1d0_32 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_1414df1d0_33 *v6;
    void *v8, *v9;
    uint64_t v10;

    a2->f0x8_32 = 0;
    v1 = (struct s_14135f720_0 *)a2->f0x18_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    a2->f0x18_64 = 0;
    v2 = (struct s_14135f720_0 *)a2->f0x10_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    a2->f0x10_64 = 0;
    if ((a2->f0x48_8 & 2) == 0) {
        v3 = (struct s_1414df1d0_32 *)a2->f0x38_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if ((v4 & 0x3ffffff) != 0) {
                v3->f0x18_32 = v4 - 1;
                sub_14151f780(v3);
            }
        }
    }
    v5 = a2->f0x48_8 & 1;
    a2->f0x38_64 = 0;
    if (v5 == 0) {
        v6 = (struct s_1414df1d0_33 *)a2->f0x40_64;
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            if ((v7 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v7 - 1;
                sub_14151f780(v6);
            }
        }
    }
    v8 = (void *)a2 + 88;
    a2->f0x40_64 = 0;
    sub_141520ab0(v8, __noarg, 0);
    if (a1->f0xa4_32 > 49) {
        sub_1414d76e0(a2);
        v9 = *(ptr_u *)&g_14251f348;
        return VCALL(v9, 12)(v9, a2) /* likely */;
    }
    v10 = a1->f0x98_64;
    a2->f0x0_64 = v10;
    a1->f0xa4_32 = a1->f0xa4_32 + 1;
    a1->f0x98_64 = (uint64_t)a2;
    return v10;
}
