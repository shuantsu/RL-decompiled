/* sub_140fa63a0 @ 0x140fa63a0
 * 166 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa63b0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fa63f2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa63a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa5bd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa63a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa63a0_0) == 100, "");

// 0x140fa63a0 sub_140fa63a0 (166 bytes)
// likely: the result (heuristic)
int32_t sub_140fa63a0(struct s_140fa63a0_0 *a1)
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2, v4, v6, v8;

    v1 = (void *)AK__MemoryMgr__Malloc(0, 192) /* likely */;
    a1->f0x28_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return 52;
    }
    a1->f0x30_32 = 8;
    a1->f0x20_64 = (uint64_t)v1;
    v2 = 0;
    for (;;) {
        v3 = v1 + 24;
        v4 = v2 + 1;
        *(ptr_u *)v1 = v3;
        if (v4 < a1->f0x30_32) {
            v1 = v3;
            v2 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)v1 = 0;
    v5 = (void *)AK__MemoryMgr__Malloc(0, 256) /* likely */;
    a1->f0x58_64 = (uint64_t)v5;
    if (v5 != NULL) {
        a1->f0x60_32 = 8;
        a1->f0x50_64 = (uint64_t)v5;
        v6 = 0;
        for (;;) {
            v7 = v5 + 32;
            v8 = v6 + 1;
            *(ptr_u *)v5 = v7;
            if (v8 < a1->f0x60_32) {
                v5 = v7;
                v6 = v8;
            } else {
                break;
            }
        }
        *(uint64_u *)v5 = 0;
        return 1;
    }
    return 52;
}
