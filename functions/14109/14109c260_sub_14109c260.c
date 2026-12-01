/* sub_14109c260 @ 0x14109c260
 * 129 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c29b void AK::MemoryMgr::Free(int, void*)
 *   0x14109c2c0 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109c260(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109aef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14109c260_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14109c260_32 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c260_0) == 16, "");

struct s_14109c260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c260_32) == 28, "");

// 0x14109c260 sub_14109c260 (129 bytes)
// likely: that there is no result (heuristic)
void sub_14109c260(struct s_14109c260_0 *a1)
{
    struct s_14109c260_32 *v1;
    uint64_t v2;

    v1 = (struct s_14109c260_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)a1->f0x8_32 << 5) + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        if (v1->f0x8_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_32 = 1;
        v1 = (void *)v1 + 32;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    return;
}
