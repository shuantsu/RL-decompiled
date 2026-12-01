/* sub_140fe37e0 @ 0x140fe37e0
 * 115 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3828 sub_141050810
 *   0x140fe3835 sub_14104f950
 *   0x140fe383f void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe37e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe37e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fe37e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe37e0_0) == 12, "");

struct s_14104f950_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe37e0 sub_140fe37e0 (115 bytes)
// likely: the result (heuristic)
int32_t sub_140fe37e0(struct s_140fe37e0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_14104f950_0 *v4;

    v1 = a1->f0x0_64;
    v2 = (void *)(v1 + ((uint64_t)a1->f0x8_32 << 3));
    for (; v1 != (uint64_t)v2; v1 = v1 + 8) {
        if (*(uint64_u *)v1 != (uint64_t)a2) continue;
        v3 = (uint64_t)v2 - 8;
        v4 = *(ptr_u *)v1;
        if (v1 < v3) {
            *(uint64_u *)v1 = *(uint64_u *)v3;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        sub_141050810(v4);
        if (v4 != NULL) {
            sub_14104f950(v4);
            AK__MemoryMgr__Free(0) /* likely */;
        }
        return 1;
    }
    return 36;
}
