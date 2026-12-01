/* sub_140fe0b90 @ 0x140fe0b90
 * 144 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe0bcc sub_14104f0b0
 *   0x140fe0bd4 sub_140fdba60
 *   0x140fe0bde void AK::MemoryMgr::Free(int, void*)
 *   0x140fe0c0a void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe0b90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0b90_1) == 16, "");

struct s_140fe0b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0b90_32) == 32, "");

// 0x140fe0b90 sub_140fe0b90 (144 bytes)
// likely: that there is no result (heuristic)
void sub_140fe0b90(uint64_t a1, struct s_140fe0b90_1 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_140fe0b90_32 *v3;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        if ((uint64_t)v2 != (uint64_t)v2 + ((uint64_t)v1 << 3)) {
            do {
                v3 = *(ptr_u *)v2;
                sub_14104f0b0(v3, v3->f0x1c_32 + v3->f0x18_32);
                sub_140fdba60(v3);
                AK__MemoryMgr__Free(0) /* likely */;
                v2 = v2 + 8;
            } while ((uint64_t)v2 != a2->f0x0_64 + ((uint64_t)a2->f0x8_32 << 3));
        }
    }
    if (a2->f0x0_64 != 0) {
        a2->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a2->f0x0_64 = 0;
        a2->f0xc_32 = 0;
    }
    return;
}
