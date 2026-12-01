/* sub_140fa6790 @ 0x140fa6790
 * 211 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa67f6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa680f void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa6790(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6790_0) == 12, "");

struct s_140fa6790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6790_32) == 40, "");

// 0x140fa6790 sub_140fa6790 (211 bytes)
// likely: the result (heuristic)
int32_t sub_140fa6790(struct s_140fa6790_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5, v6;
    void *v3;
    struct s_140fa6790_32 *v4;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (v1 == (v2 << 4) + v1) {
        return 1;
    }
    v3 = (void *)v1;
    do {
        v4 = *(ptr_u *)(v1 + 8);
        if (a2 == 0 || v4->f0x10_64 == 0) {
            if (v4->f0x18_64 != 0) {
                v4->f0x20_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v4->f0x18_64 = 0;
                v4->f0x24_32 = 0;
            }
            v4->f0x10_64 = 0;
            AK__MemoryMgr__Free(2) /* likely */;
            v3 = (void *)a1->f0x0_64;
            v5 = (uint64_t)v3 - 16 + ((uint64_t)a1->f0x8_32 << 4);
            if (v1 < v5) {
                *(uint128_u *)v1 = *(uint128_u *)v5;
                v3 = (void *)a1->f0x0_64;
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
            v6 = a1->f0x8_32;
        } else {
            v6 = (uint32_t)v2;
            v1 = v1 + 16;
        }
        v2 = (uint32_t)v6;
    } while (v1 != (v6 << 4) + (uint64_t)v3);
    return 1;
}
