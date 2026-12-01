/* sub_14116ef20 @ 0x14116ef20
 * 161 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116ef53 sub_1411237a0
 *   0x14116ef69 (indirect)
 *   0x14116ef93 sub_1411237a0
 *   0x14116efa0 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_14116ef20(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116ef20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* struct s_14116ef20_32 * */
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64; /* struct s_1411237a0_0 * */
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ef20_0) == 168, "");

struct s_1411237a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14116ef20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ef20_32) == 40, "");

// 0x14116ef20 sub_14116ef20 (161 bytes)
// likely: that there is no result (heuristic)
void sub_14116ef20(struct s_14116ef20_0 *a1)
{
    struct s_1411237a0_0 *v1;
    uint64_t v2, v3;
    struct s_14116ef20_32 *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_1411237a0_0 *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_1411237a0(v1, a1->f0x98_64, a1->f0xa0_64);
    }
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        ((fn_t)v2)(a1->f0x20_64) /* likely */;
        a1->f0x30_64 = 0;
    }
    v3 = a1->f0x60_64;
    if (v3 != 0) {
        v4 = (struct s_14116ef20_32 *)a1->f0x78_64;
        if (v4 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v3) /* likely */;
        } else if (v4->f0x20_64 != 0) {
            sub_1411237a0(v4, v3, a1->f0x70_64);
        }
    }
    a1->f0x78_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    return;
}
