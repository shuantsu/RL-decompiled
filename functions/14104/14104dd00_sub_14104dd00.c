/* sub_14104dd00 @ 0x14104dd00
 * 144 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104dd49 void AK::MemoryMgr::Free(int, void*)
 *   0x14104dd6e sub_14104e620
 *   0x14104dd78 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104dd00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104dca0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14104dd00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104dd00_33 * */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dd00_32) == 44, "");

struct s_14104dd00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104dd00_33 * */
    uint64_t f0x8_64; /* struct s_14104dd00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dd00_33) == 16, "");

struct s_14104dd00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[94];
    uint8_t f0xde_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dd00_34) == 223, "");

// 0x14104dd00 sub_14104dd00 (144 bytes)
// likely: that there is no result (heuristic)
void sub_14104dd00(void *a1)
{
    struct s_14104dd00_32 *v1, *v4;
    struct s_14104dd00_33 *v2;
    struct s_14104dd00_34 *v3;
    uint32_t v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14104dd00_33 *)v1->f0x0_64;
    while (v2 != NULL) {
        v3 = (struct s_14104dd00_34 *)v2->f0x8_64;
        v3->f0xde_8 = 0;
        if (v3->f0x70_64 != 0) {
            v3->f0x78_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v3->f0x70_64 = 0;
            v3->f0x7c_32 = 0;
        }
        v2 = (struct s_14104dd00_33 *)v2->f0x0_64;
    }
    v4 = *(ptr_u *)a1;
    v5 = v4->f0x28_32;
    v4->f0x28_32 = v5 - 1;
    if (v5 == 1) {
        sub_14104e620(v4);
        AK__MemoryMgr__Free(0) /* likely */;
    }
    *(uint64_u *)a1 = 0;
    return;
}
