/* sub_141061560 @ 0x141061560
 * 137 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141061586 sub_14105ab70
 *   0x1410615aa (indirect)
 *   0x1410615be sub_141061080
 *   0x1410615c8 void AK::MemoryMgr::Free(int, void*)
 *   0x1410615d2 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141061560(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141061560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141061560_33 * */
    uint64_t f0x18_64; /* struct s_14105ab70_0 * */
    uint64_t f0x20_64; /* struct s_141061560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061560_0) == 40, "");

struct s_14105ab70_0; /* likely: accessed elsewhere (types.h) */

struct s_141061560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061560_32) == 40, "");

struct s_141061560_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061560_33) == 4, "");

// 0x141061560 sub_141061560 (137 bytes)
// likely: the result (heuristic)
int32_t sub_141061560(struct s_141061560_0 *a1)
{
    uint32_t v1, v2, v5, v7;
    struct s_14105ab70_0 *v3;
    struct s_141061560_32 *v4;
    struct s_141061560_33 *v6;

    v1 = a1->f0x8_32;
    v2 = v1 - 1;
    a1->f0x8_32 = v2;
    if (v1 != 1) {
        return v2;
    }
    v3 = (struct s_14105ab70_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_14105ab70(v3);
    }
    v4 = (struct s_141061560_32 *)a1->f0x20_64;
    if (v4 != NULL) {
        v5 = v4->f0x24_32;
        v4->f0x24_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(&v4->f0x10_64, 3)((void *)v4 + 16) /* likely */;
        }
    }
    v6 = (struct s_141061560_33 *)a1->f0x10_64;
    if (v6 != NULL) {
        v7 = v6->f0x0_32;
        v6->f0x0_32 = v7 - 1;
        if (v7 == 1) {
            sub_141061080(v6);
            AK__MemoryMgr__Free(0) /* likely */;
        }
    }
    AK__MemoryMgr__Free(0) /* likely */;
    return v2;
}
