/* sub_14104e560 @ 0x14104e560
 * 135 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e59e (indirect)
 *   0x14104e5a6 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104e560(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14104e560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e560_0) == 12, "");

struct s_14104e560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[16];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e560_32) == 212, "");

// 0x14104e560 sub_14104e560 (135 bytes)
// likely: that there is no result (heuristic)
void sub_14104e560(struct s_14104e560_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14104e560_32 *v3;
    uint32_t v4;

    v1 = (void *)a1->f0x0_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a1->f0x8_32 << 3)) {
        a1->f0x8_32 = 0;
        return;
    }
    do {
        v2 = *(uint64_u *)v1 + 208;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
        v3 = *(ptr_u *)v1;
        v4 = v3->f0xbc_32;
        v3->f0xbc_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 2)(v3, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 3));
    a1->f0x8_32 = 0;
    return;
}
