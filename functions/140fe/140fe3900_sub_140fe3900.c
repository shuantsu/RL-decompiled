/* sub_140fe3900 @ 0x140fe3900
 * 221 bytes, 20 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe39a4 sub_141050810
 *   0x140fe39b1 sub_14104f950
 *   0x140fe39bb void AK::MemoryMgr::Free(int, void*)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe3900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3900_0) == 12, "");

struct s_140fe3900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3900_1) == 68, "");

struct s_14104f950_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe3900 sub_140fe3900 (221 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3900(struct s_140fe3900_0 *a1, struct s_140fe3900_1 *a2)
{
    void *v1, *v2, *v5;
    uint16_t v3;
    uint64_t v4, v6;
    struct s_14104f950_0 *v7;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((uint64_t)a1->f0x8_32 << 3);
    for (; v1 != v2; v1 = (uint64_t)v1 + 8) {
        if (*(uint64_u *)v1 == (uint64_t)a2) break;
    }
    if ((v1 != v2 ? (uint64_t)v1 : 0) == 0) {
        return 1;
    }
    v3 = a2->f0x40_16;
    if (v3 != 0) {
        a2->f0x40_16 = v3 - 1;
        if (v3 != 1) {
            return 1;
        }
    }
    if (a2->f0x42_16 != 0) {
        return 1;
    }
    v4 = a1->f0x0_64;
    v5 = (void *)(v4 + ((uint64_t)a1->f0x8_32 << 3));
    if (v4 == (uint64_t)v5) {
        return 36;
    }
    while (*(uint64_u *)v4 != (uint64_t)a2) {
        v4 = v4 + 8;
        if (v4 == (uint64_t)v5) {
            return 36;
        }
    }
    v6 = (uint64_t)v5 - 8;
    v7 = *(ptr_u *)v4;
    if (v4 < v6) {
        *(uint64_u *)v4 = *(uint64_u *)v6;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    sub_141050810(v7);
    if (v7 != NULL) {
        sub_14104f950(v7);
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return 1;
}
