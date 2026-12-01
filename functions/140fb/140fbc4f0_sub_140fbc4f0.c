/* sub_140fbc4f0 @ 0x140fbc4f0
 * 299 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbc52d void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fbc5b9 sub_140fb9c20
 *   0x140fbc5ca sub_140fb9d90
 *   0x140fbc5fb void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fbc4f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbc4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140fbc4f0_0 * */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc4f0_0) == 336, "");

struct s_140fbc4f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc4f0_32) == 24, "");

// 0x140fbc4f0 sub_140fbc4f0 (299 bytes)
// likely: the result (heuristic)
int8_t sub_140fbc4f0(struct s_140fbc4f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_140fbc4f0_0 *v3, *v4;
    struct s_140fbc4f0_32 *v5;
    uint64_t v6, v8;
    void *v7;

    v1 = a1->f0x148_32;
    v2 = a1->f0x14c_32 + a2;
    if ((uint64_t)v2 * 40 > 320) {
        v3 = (struct s_140fbc4f0_0 *)AK__MemoryMgr__Malign(0) /* likely */;
    } else {
        v3 = a1;
    }
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140fbc4f0_0 *)a1->f0x140_64;
    if (v4 != NULL && v4 != v3) {
        if (v1 != 0) {
            v5 = (void *)v3 + 16;
            v6 = v1;
            do {
                v7 = (void *)v5 - 16;
                if ((uint64_t)v5 != 16) {
                    *(uint64_u *)v7 = 0;
                    *(uint64_u *)((void *)v5 - 8) = 0;
                    v5->f0x0_32 = 0;
                    v5->f0x8_64 = 0;
                    v5->f0x10_64 = 0;
                }
                v8 = 0xfffffffffffffff0 - (uint64_t)v3 + (uint64_t)v5;
                sub_140fb9c20(v7, a1->f0x140_64 + v8);
                sub_140fb9d90(a1->f0x140_64 + v8, 0);
                v5 = (void *)v5 + 40;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        if ((uint64_t)a1 != a1->f0x140_64) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
    }
    a1->f0x140_64 = (uint64_t)v3;
    a1->f0x14c_32 = v2;
    return 1;
}
