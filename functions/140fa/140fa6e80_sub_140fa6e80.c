/* sub_140fa6e80 @ 0x140fa6e80
 * 198 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa6eef void AK::MemoryMgr::Free(int, void*)
 *   0x140fa6f04 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa6e80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fa6e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6e80_1) == 16, "");

struct s_140fa6e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa6e80_32 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6e80_32) == 48, "");

// 0x140fa6e80 sub_140fa6e80 (198 bytes)
void sub_140fa6e80(uint64_t a1, struct s_140fa6e80_1 *a2)
{
    struct s_140fa6e80_32 *v1, *v2;

    v1 = (struct s_140fa6e80_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        a2->f0x8_64 = 0;
        a2->f0x0_64 = 0;
        return;
    }
    do {
        v2 = (struct s_140fa6e80_32 *)v1->f0x0_64;
        if ((uint64_t)v1 != a2->f0x8_64) {
            *(ptr_u *)0 = v2;
        } else {
            a2->f0x8_64 = (uint64_t)v2;
        }
        if ((uint64_t)v1 == a2->f0x0_64) {
            a2->f0x0_64 = 0;
        }
        v1->f0x28_64 = 0;
        v1->f0x20_64 = 0;
        if (v1->f0x8_64 != 0) {
            v1->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x8_64 = 0;
            v1->f0x14_32 = 0;
        }
        AK__MemoryMgr__Free(2) /* likely */;
        v1 = v2;
    } while (v1 != NULL);
    a2->f0x8_64 = 0;
    a2->f0x0_64 = 0;
    return;
}
