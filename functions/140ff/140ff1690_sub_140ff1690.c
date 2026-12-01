/* sub_140ff1690 @ 0x140ff1690
 * 247 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff16d7 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140ff16f9 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff172d sub_14104e790
 *   0x140ff1741 sub_14104e830
 *   0x140ff174c sub_14104e7b0
 *   0x140ff176a void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140ff1690(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff1690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e790_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1690_0) == 16, "");

struct s_14104e790_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff1690 sub_140ff1690 (247 bytes)
// likely: the result (heuristic)
int8_t sub_140ff1690(struct s_140ff1690_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v9, v10;
    struct s_14104e790_0 *v6, *v7, *v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_64;
    v4 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v5 = (uint64_t)v4 * 40;
    if (v3 == 0) {
        v6 = (struct s_14104e790_0 *)AK__MemoryMgr__Malloc(v3, v5) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_14104e790_0 *)a1->f0x0_64;
        if (v7 != NULL && v7 != v6) {
            if (v2 != 0) {
                v8 = v6;
                v9 = v2;
                do {
                    if (v8 != NULL) {
                        sub_14104e790(v8);
                    }
                    v10 = (uint64_t)v8 - (uint64_t)v6;
                    sub_14104e830(v8, a1->f0x0_64 + v10);
                    sub_14104e7b0(a1->f0x0_64 + v10);
                    v8 = (void *)v8 + 40;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v6 = (struct s_14104e790_0 *)AK__MemoryMgr__Realloc(0, v3, v5) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
    }
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0xc_32 = v4;
    return 1;
}
