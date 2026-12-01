/* sub_140fc9f40 @ 0x140fc9f40
 * 237 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc9f77 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fc9fee sub_140fcc930
 *   0x140fca011 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fc9f40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc9f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc9f40_0) == 16, "");

struct s_140fc9f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc9f40_32) == 16, "");

// 0x140fc9f40 sub_140fc9f40 (237 bytes)
// likely: the result (heuristic)
uint64_t sub_140fc9f40(struct s_140fc9f40_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v7, v9;
    struct s_140fc9f40_32 *v6, *v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v4 = AK__MemoryMgr__Malloc(0, (uint64_t)v3 * 24) /* likely */;
    if (v4 == 0) {
        return v4;
    }
    v5 = a1->f0x0_64;
    if (v5 != 0 && v5 != v4) {
        if (v2 != 0) {
            v6 = (struct s_140fc9f40_32 *)(v4 + 8);
            v7 = v2;
            do {
                if ((uint64_t)v6 == 8) {
                    v8 = (struct s_140fc9f40_32 *)8;
                } else {
                    v6->f0x0_64 = 0;
                    v6->f0x8_64 = 0;
                    v8 = v6;
                }
                v9 = 0xfffffffffffffff8 - v4 + (uint64_t)v6 + a1->f0x0_64;
                *(uint32_u *)((void *)v6 - 8) = *(uint32_u *)v9;
                sub_140fcc930(v8, v9 + 8);
                v6 = (void *)v6 + 24;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        v5 = AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x0_64 = v4;
    a1->f0xc_32 = v3;
    return (v5 & 0xffffffffffffff00) | 1;
}
