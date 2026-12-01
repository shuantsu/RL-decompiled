/* sub_14100b090 @ 0x14100b090
 * 165 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b0eb memmove (import)
 *   0x14100b103 void AK::MemoryMgr::Free(int, void*)
 *   0x14100b123 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100b090(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14100b090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b090_0) == 12, "");

struct s_14100b090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b090_32) == 44, "");

// 0x14100b090 sub_14100b090 (165 bytes)
// likely: the result (heuristic)
int8_t sub_14100b090(struct s_14100b090_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    struct s_14100b090_32 *v5;
    uint64_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1 + ((uint64_t)v2 << 3);
    if (v1 == v3) {
        return 0;
    }
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)v4;
        if (v5->f0x4_32 == a2) break;
        v4 = v4 + 8;
        if (v4 == v3) {
            return 0;
        }
    }
    v6 = (uint64_t)v1 + ((uint64_t)(v2 - 1) << 3);
    if ((uint64_t)v4 < v6) {
        memmove(v4, v4 + 8, (uint32_t)(v6 - (uint64_t)v4) & 0xfffffff8, v1) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    if (v5 != NULL) {
        if (v5->f0x18_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v5->f0x18_64 = 0;
        v5->f0x20_32 = 0;
        v5->f0x24_8 = 0;
        v5->f0x28_32 = 1;
        AK__MemoryMgr__Free(2) /* likely */;
    }
    return 1;
}
