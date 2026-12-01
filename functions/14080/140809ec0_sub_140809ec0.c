/* sub_140809ec0 @ 0x140809ec0
 * 110 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809ed7 sub_14094d270
 *   0x140809ee6 sub_1403378d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140809ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140809ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
    uint8_t _pad_0x58[1000];
    uint64_t f0x440_64; /* struct s_140809ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809ec0_0) == 1096, "");

struct s_140809ec0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809ec0_1) == 12, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140809ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809ec0_32) == 608, "");

// 0x140809ec0 sub_140809ec0 (110 bytes)
// likely: the result (heuristic)
struct s_140809ec0_1 *sub_140809ec0(struct s_140809ec0_0 *a1, struct s_140809ec0_1 *a2)
{
    struct s_140809ec0_32 *v1;
    uint32_t v2, v3;

    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        a1 = (struct s_140809ec0_0 *)sub_1403378d0(a1->f0x50_64, 0);
    }
    v1 = (struct s_140809ec0_32 *)a1->f0x440_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x25c_32;
        v3 = v1->f0x258_32;
    }
    a2->f0x0_32 = v2;
    a2->f0x4_32 = v2;
    a2->f0x8_32 = v3;
    return a2;
}
