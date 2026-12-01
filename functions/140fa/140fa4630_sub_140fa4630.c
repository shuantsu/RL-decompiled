/* sub_140fa4630 @ 0x140fa4630
 * 238 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa4685 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fa4696 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fa46f2 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fa4630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3f80_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fa4630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4630_0) == 16, "");

// 0x140fa4630 sub_140fa4630 (238 bytes)
// likely: the result (heuristic)
int8_t sub_140fa4630(struct s_140fa4630_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v6, v9, v10;
    void *v7, *v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v5 = (uint64_t)v4 << 4;
    if (v2 == 0) {
        v6 = AK__MemoryMgr__Malloc(0, v5) /* likely */;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)a1->f0x0_64;
        if (v7 != NULL && (uint64_t)v7 != v6) {
            if (v3 != 0) {
                v8 = (void *)v6;
                v9 = v3;
                do {
                    if (v8 != NULL) {
                        *(uint64_u *)v8 = 0;
                        *(uint64_u *)(v8 + 8) = 0;
                    }
                    v10 = (uint64_t)v8 - v6 + a1->f0x0_64;
                    *(uint64_u *)v8 = *(uint64_u *)v10;
                    *(uint64_u *)(v8 + 8) = *(uint64_u *)(v10 + 8);
                    v8 = v8 + 16;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v7) /* likely */;
        }
    } else {
        v6 = AK__MemoryMgr__Realloc(0, v2, v5) /* likely */;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)v6;
    }
    a1->f0x0_64 = v6;
    a1->f0xc_32 = v4;
    return 1;
}
