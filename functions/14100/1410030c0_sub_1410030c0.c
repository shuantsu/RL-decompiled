/* sub_1410030c0 @ 0x1410030c0
 * 88 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410030ec void AK::MemoryMgr::Free(int, void*)
 *   0x141003100 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410030c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa4c50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410030c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1410030c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410030c0_0) == 88, "");

struct s_1410030c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410030c0_32) == 32, "");

// 0x1410030c0 sub_1410030c0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1410030c0(struct s_1410030c0_0 *a1)
{
    struct s_1410030c0_32 *v1;

    v1 = (struct s_1410030c0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x10_64 != 0) {
            v1->f0x18_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x10_64 = 0;
            v1->f0x1c_32 = 0;
        }
        AK__MemoryMgr__Free(2) /* likely */;
    }
    a1->f0x50_64 = 0;
    return;
}
