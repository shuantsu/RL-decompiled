/* sub_141468aa0 @ 0x141468aa0
 * 70 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141468ab2 sub_14135f720
 *   0x141468ad6 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141468aa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141468aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468aa0_0) == 32, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141468aa0 sub_141468aa0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_141468aa0(struct s_141468aa0_0 *a1)
{
    struct s_14135f720_0 *v1;
    void *v2, *v3, *v5;
    uint32_t v4;

    v1 = (struct s_14135f720_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    v2 = (void *)(a1->f0x10_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
