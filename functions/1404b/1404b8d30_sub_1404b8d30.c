/* sub_1404b8d30 @ 0x1404b8d30
 * 165 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b8d76 sub_14038e7a0
 *   0x1404b8d8c (indirect)
 *   0x1404b8db2 sub_14038f780
 *   0x1404b8dc4 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1404b8d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b8d30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8d30_3) == 12, "");

struct s_1404b8d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8d30_32) == 136, "");

// 0x1404b8d30 sub_1404b8d30 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1404b8d30(void *a1, uint64_t a2, uint64_t a3, struct s_1404b8d30_3 *a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_c8[128];
    uint64_t local_48;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 96);
    if (a4->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a4->f0x0_64;
    }
    ((fn_t)v1)(a1, a2, a3, *(uint64_u *)(sub_14038e7a0(local_c8, v2) + 128)) /* likely */;
    v3 = (void *)local_48;
    if (v3 != NULL) {
        *(uint8_t *)v3 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    return;
}
