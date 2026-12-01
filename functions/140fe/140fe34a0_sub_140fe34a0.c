/* sub_140fe34a0 @ 0x140fe34a0
 * 137 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe34b8 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe34ca sub_14104f900
 *   0x140fe3505 sub_14104f950
 *   0x140fe350f void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe34a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe34a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe34a0_0) == 20, "");

struct s_14104f900_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe34a0 sub_140fe34a0 (137 bytes)
// likely: the result (heuristic)
struct s_14104f900_0 *sub_140fe34a0(struct s_140fe34a0_0 *a1)
{
    struct s_14104f900_0 *v1;
    struct s_14104f900_0 *v2;
    uint32_t v3;
    uint64_t v4;

    if (a1->f0x8_32 >= a1->f0x10_32) {
        return NULL;
    }
    v1 = (struct s_14104f900_0 *)AK__MemoryMgr__Malloc(0, 152) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14104f900_0 *)sub_14104f900(v1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = a1->f0x8_32;
    if (v3 < a1->f0xc_32) {
        a1->f0x8_32 = v3 + 1;
        v4 = a1->f0x0_64 + ((uint64_t)v3 << 3);
        if (v4 != 0) {
            *(ptr_u *)v4 = v2;
            return v2;
        }
    }
    sub_14104f950(v2);
    AK__MemoryMgr__Free(0) /* likely */;
    return NULL;
}
