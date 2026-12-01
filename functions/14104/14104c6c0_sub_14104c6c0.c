/* sub_14104c6c0 @ 0x14104c6c0
 * 164 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104c700 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14104c71b void AK::MemoryMgr::Free(int, void*)
 *   0x14104c736 memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14104c6c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14104c6c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c6c0_0) == 16, "");

// 0x14104c6c0 sub_14104c6c0 (164 bytes)
// likely: the result (heuristic)
int32_t sub_14104c6c0(struct s_14104c6c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = (a2 * a3 + 31) >> 5 << 2;
    v2 = AK__MemoryMgr__Realloc(5, a1->f0x8_64, v1) /* likely */;
    if (v2 != 0) {
        memset(v2, 0, v1) /* likely */;
        a1->f0x0_32 = a2;
        a1->f0x4_32 = a3;
        a1->f0x8_64 = v2;
        v3 = 1;
    } else {
        if (a1->f0x8_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            a1->f0x8_64 = v2;
        }
        a1->f0x0_64 = v2;
        v3 = 52;
    }
    return v3;
}
