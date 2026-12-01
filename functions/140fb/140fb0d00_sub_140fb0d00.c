/* sub_140fb0d00 @ 0x140fb0d00
 * 323 bytes, 22 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb0d2d void AK::MemoryMgr::Free(int, void*)
 *   0x140fb0da5 (indirect)
 *   0x140fb0dcd void AK::MemoryMgr::Free(int, void*)
 *   0x140fb0e02 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb0e2e void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb0d00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb0d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[48];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[344];
    uint64_t f0x210_64; /* struct s_140fb0d00_32 * */
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0d00_0) == 544, "");

struct s_140fb0d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0d00_32) == 40, "");

struct s_140fb0d00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0d00_33) == 24, "");

// 0x140fb0d00 sub_140fb0d00 (323 bytes)
// likely: that there is no result (heuristic)
void sub_140fb0d00(struct s_140fb0d00_0 *a1)
{
    struct s_140fb0d00_32 *v1, *v7;
    void *v2, *v3, *v6;
    struct s_140fb0d00_33 *v4;
    uint32_t v5;

    if (a1->f0xa8_64 != 0) {
        a1->f0xb0_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0xa8_64 = 0;
        a1->f0xb4_32 = 0;
    }
    v1 = (struct s_140fb0d00_32 *)a1->f0x210_64;
    if (v1 != NULL) {
        v2 = (void *)v1 + (uint64_t)a1->f0x218_32 * 40;
        while (v1 != v2) {
            v3 = (void *)v1->f0x18_64;
            if ((uint64_t)v3 != (uint64_t)v3 + ((uint64_t)v1->f0x20_32 << 3)) {
                do {
                    v4 = *(ptr_u *)v3;
                    v5 = v4->f0x14_32;
                    v4->f0x14_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(v4, 3)(v4) /* likely */;
                    }
                    v6 = (void *)v1->f0x18_64;
                    v3 = v3 + 8;
                } while ((uint64_t)v3 != (uint64_t)v6 + ((uint64_t)v1->f0x20_32 << 3));
                v3 = v6;
            }
            if (v3 != NULL) {
                v1->f0x20_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v1->f0x18_64 = 0;
                v1->f0x24_32 = 0;
            }
            v1 = (void *)v1 + 40;
        }
        v7 = (struct s_140fb0d00_32 *)a1->f0x210_64;
        a1->f0x218_32 = 0;
        if ((uint64_t)a1 + 208 != (uint64_t)v7) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        a1->f0x210_64 = 0;
        a1->f0x21c_32 = 0;
    }
    if (a1->f0x68_64 != 0) {
        a1->f0x70_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x68_64 = 0;
        a1->f0x74_32 = 0;
    }
    return;
}
