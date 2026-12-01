/* sub_141047c20 @ 0x141047c20
 * 163 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141047c53 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141047c68 memset (import)
 *   0x141047c9c void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141047c20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141046ec0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141047c20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141047c20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047c20_0) == 40, "");

struct s_141047c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047c20_32) == 56, "");

// 0x141047c20 sub_141047c20 (163 bytes)
// likely: the result (heuristic)
int32_t sub_141047c20(struct s_141047c20_0 *a1, uint32_t a2)
{
    struct s_141047c20_32 *v1;
    uint32_t v2;

    a1->f0x0_32 = a2;
    v1 = (struct s_141047c20_32 *)AK__MemoryMgr__Malign(6) /* likely */;
    if (v1 == NULL) {
        a1->f0x20_64 = (uint64_t)v1;
        AK__MemoryMgr__Free(6) /* likely */;
        a1->f0x20_64 = 0;
        v2 = 2;
    } else {
        memset(v1, 0, ((uint32_t)(uint8_t)a2 << 5) + 56) /* likely */;
        v1->f0x28_64 = (uint64_t)v1 + 56;
        v1->f0x30_64 = ((uint64_t)(uint8_t)a2 << 4) + 56 + (uint64_t)v1;
        a1->f0x20_64 = (uint64_t)v1;
        v2 = 1;
    }
    return v2;
}
