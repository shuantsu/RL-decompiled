/* sub_1404b13e0 @ 0x1404b13e0
 * 94 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b13f2 sub_14094d1d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1404b13e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b13e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b13e0_32) == 1164, "");

struct s_1404b13e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b13e0_16) == 112, "");

// 0x1404b13e0 sub_1404b13e0 (94 bytes)
// likely: the result (heuristic)
struct s_1404b13e0_16 *sub_1404b13e0(void *a1)
{
    struct s_1404b13e0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_1404b13e0_16 *v4;
    int32_t v5;

    v1 = (struct s_1404b13e0_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if ((int32_t)v1->f0x488_32 < 1) {
        return NULL;
    }
    v2 = (void *)v1->f0x480_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL && v4->f0x68_64 == (uint64_t)a1) break;
        v5 = v3 + 1;
        if (v5 >= (int32_t)v1->f0x488_32) {
            return NULL;
        }
        v2 = v2 + 8;
        v3 = v5;
    }
    return v4;
}
