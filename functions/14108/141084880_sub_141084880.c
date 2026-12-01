/* sub_141084880 @ 0x141084880
 * 117 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410848c1 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141084880(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141084880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141084880_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084880_0) == 12, "");

struct s_141084880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084880_32) == 72, "");

// 0x141084880 sub_141084880 (117 bytes)
// likely: that there is no result (heuristic)
void sub_141084880(struct s_141084880_0 *a1)
{
    struct s_141084880_32 *v1;
    void *v2;

    v1 = (struct s_141084880_32 *)a1->f0x0_64;
    v2 = (void *)v1 + (uint64_t)a1->f0x8_32 * 72;
    if (v1 == v2) {
        a1->f0x8_32 = 0;
    } else {
        do {
            if (v1->f0x38_64 != 0) {
                v1->f0x40_32 = 0;
                AK__MemoryMgr__Free(9) /* likely */;
                v1->f0x38_64 = 0;
                v1->f0x44_32 = 0;
            }
            v1 = (void *)v1 + 72;
        } while (v1 != v2);
        a1->f0x8_32 = 0;
    }
    return;
}
