/* sub_1410acd40 @ 0x1410acd40
 * 293 bytes, 19 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410acdba sub_1410abd20
 *   0x1410acdcc void AK::MemoryMgr::Free(int, void*)
 *   0x1410acdd8 sub_1410ab880
 *   0x1410ace23 void AK::MemoryMgr::Free(int, void*)
 *   0x1410ace4b void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410acd40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410acd40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint64_t f0x28_64; /* pointer */
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[768];
            uint32_t f0x338_32;
            uint8_t _pad_0x33c[24];
            uint32_t f0x354_32;
            uint8_t f0x358_8;
            uint8_t _pad_0x359[7];
            uint64_t f0x360_64; /* struct s_1410ab880_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[824];
            uint64_t f0x338_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410acd40_0) == 872, "");

struct s_1410acd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410acd40_32) == 38, "");

struct s_1410ab880_0; /* likely: accessed elsewhere (types.h) */

// 0x1410acd40 sub_1410acd40 (293 bytes)
// likely: that there is no result (heuristic)
void sub_1410acd40(struct s_1410acd40_0 *a1)
{
    void *v1;
    struct s_1410acd40_32 *v2;
    uint32_t v3;

    if (a1->f0x358_8 != 0) {
        a1->f0x18_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        v1 = (void *)a1->f0x28_64;
        if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0x30_32 << 3)) {
            do {
                *(uint32_u *)(*(uint64_u *)v1 + 32) = 0xffffffff;
                v2 = *(ptr_u *)v1;
                if (v2->f0x24_16 != 0) goto continue_b7;
                a1->f0x24_32 = a1->f0x24_32 - v2->f0x1c_32;
                sub_1410abd20((void *)a1 + 56, v2->f0x8_32 - a1->f0x338_32, v2->f0x1c_32);
                if (v2 != NULL) {
                    AK__MemoryMgr__Free(7) /* likely */;
                }
                sub_1410ab880(a1->f0x360_64);
            continue_b7:
                v1 = v1 + 8;
            } while ((uint64_t)v1 != a1->f0x28_64 + ((uint64_t)a1->f0x30_32 << 3));
        }
        a1->f0x30_32 = 0;
    }
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    if (a1->f0x28_64 != 0) {
        a1->f0x30_32 = 0;
        AK__MemoryMgr__Free(7) /* likely */;
        a1->f0x28_64 = 0;
        a1->f0x34_32 = 0;
    }
    if (a1->f0x338_64 != 0) {
        v3 = a1->f0x354_32;
        if (v3 != -1) {
            AK__MemoryMgr__Free(v3) /* likely */;
            a1->f0x338_64 = 0;
        }
    }
    a1->f0x360_64 = 0;
    return;
}
