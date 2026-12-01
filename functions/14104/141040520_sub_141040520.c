/* sub_141040520 @ 0x141040520
 * 232 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141040568 (indirect)
 *   0x14104058a (indirect)
 *   0x141040594 void AK::MemoryMgr::Free(int, void*)
 *   0x1410405aa (indirect)
 *   0x1410405c6 (indirect)
 *   0x1410405d0 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i64@rax sub_141040520(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14103b7b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141040520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[64];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040520_0) == 77, "");

struct s_141040520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040520_32) == 176, "");

// 0x141040520 sub_141040520 (232 bytes)
// likely: the result (heuristic)
void *sub_141040520(struct s_141040520_0 *a1, uint32_t a2)
{
    uint64_t v1, v8;
    struct s_141040520_32 *v2;
    void *v3, *v4, *v5, *v6, *v7;

    v1 = (uint64_t)a2 << 3;
    v2 = *(ptr_u *)(v1 + a1->f0x0_64);
    if (v2 != NULL) {
        v3 = (void *)v2->f0xa0_64;
        if (v3 != NULL) {
            VCALL(v3, 1)(v3, &g_14238fea0) /* likely */;
            v2->f0xa0_64 = 0;
        }
        v4 = (void *)v2->f0xa8_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
            v2->f0xa8_64 = 0;
        }
        VCALL(v2, 2)(v2) /* likely */;
        v5 = *(ptr_u *)(v1 + a1->f0x0_64);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
        }
    }
    v6 = (void *)a1->f0x0_64;
    v7 = v6 + v1;
    v8 = (uint64_t)v6 + (((uint64_t)a1->f0x8_32 - 1) << 3);
    if ((uint64_t)v7 < v8) {
        *(uint64_u *)v7 = *(uint64_u *)v8;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    a1->f0x4c_8 = 0;
    return v7;
}
