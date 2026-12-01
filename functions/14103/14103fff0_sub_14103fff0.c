/* sub_14103fff0 @ 0x14103fff0
 * 228 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141040047 void AK::MemoryMgr::Free(int, void*)
 *   0x14104005c sub_14103edb0
 *   0x14104006a void AK::MemoryMgr::Free(int, void*)
 *   0x141040081 sub_14105d150
 *   0x14104008e void AK::MemoryMgr::Free(int, void*)
 *   0x1410400b6 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: void sub_14103fff0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141039380_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14103fff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103fff0_0) == 16, "");

struct s_14103fff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103fff0_32) == 32, "");

// 0x14103fff0 sub_14103fff0 (228 bytes)
// likely: that there is no result (heuristic)
void sub_14103fff0(struct s_14103fff0_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_14103fff0_32 *v4;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + (uint64_t)a1->f0x8_32 * 24;
    while (v1 != v2) {
        v3 = v1 + 8;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b9;
        if (v4->f0x0_64 != 0) {
            v4->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v4->f0x0_64 = 0;
            v4->f0xc_32 = 0;
        }
        if (v4->f0x10_64 != 0) {
            sub_14103edb0((void *)v4 + 16);
            AK__MemoryMgr__Free(5) /* likely */;
            v4->f0x10_64 = 0;
            v4->f0x1c_32 = 0;
        }
        sub_14105d150((void *)v4 + 32, &g_14238fea0);
        AK__MemoryMgr__Free(5) /* likely */;
        *(uint64_u *)v3 = 0;
    continue_b9:
        v1 = v1 + 24;
    }
    a1->f0x8_32 = 0;
    AK__MemoryMgr__Free(5) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    return;
}
