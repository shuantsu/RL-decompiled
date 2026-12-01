/* sub_140fb9d90 @ 0x140fb9d90
 * 175 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb9dd5 (indirect)
 *   0x140fb9e00 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb9e22 sub_1417096b8
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fb9d90(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb9d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9d90_0) == 40, "");

struct s_140fb9d90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9d90_32) == 24, "");

// 0x140fb9d90 sub_140fb9d90 (175 bytes)
// likely: the result (heuristic)
struct s_140fb9d90_0 *sub_140fb9d90(struct s_140fb9d90_0 *a1, uint8_t a2)
{
    void *v1, *v4;
    struct s_140fb9d90_32 *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x18_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0x20_32 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            v3 = v2->f0x14_32;
            v2->f0x14_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 3)(v2) /* likely */;
            }
            v4 = (void *)a1->f0x18_64;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != (uint64_t)v4 + ((uint64_t)a1->f0x20_32 << 3));
        v1 = v4;
    }
    if (v1 != NULL) {
        a1->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x18_64 = 0;
        a1->f0x24_32 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
