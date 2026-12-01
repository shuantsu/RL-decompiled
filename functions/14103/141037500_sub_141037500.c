/* sub_141037500 @ 0x141037500
 * 50 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141037520 class CAkRegisteredObj* CAkRegistryMgr::GetObjAndAddref(uint64_t)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i64@rax sub_141037500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141037500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037500_0) == 24, "");

struct s_140fdc100_0; /* likely: accessed elsewhere (types.h) */

// 0x141037500 sub_141037500 (50 bytes)
// likely: the result (heuristic)
struct s_141037500_0 *sub_141037500(struct s_141037500_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x10_64 = 0;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = CAkRegistryMgr__GetObjAndAddref(*(uint64_u *)&g_pRegistryMgr, a3);
    return a1;
}
