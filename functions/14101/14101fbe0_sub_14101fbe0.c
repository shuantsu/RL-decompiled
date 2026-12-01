/* sub_14101fbe0 @ 0x14101fbe0
 * 257 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101fc24 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14101fc45 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14101fca2 sub_14101e1f0
 *   0x14101fcc5 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101fbe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101e5e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14101fbe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101fbe0_0) == 16, "");

struct s_14101fbe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101fbe0_32) == 16, "");

// 0x14101fbe0 sub_14101fbe0 (257 bytes)
// likely: the result (heuristic)
int8_t sub_14101fbe0(struct s_14101fbe0_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v6, v9;
    void *v7, *v10;
    struct s_14101fbe0_32 *v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v5 = (uint64_t)v4 << 5;
    if (v2 == 0) {
        v6 = AK__MemoryMgr__Malloc(0, v5) /* likely */;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)a1->f0x0_64;
        if (v7 != NULL && (uint64_t)v7 != v6) {
            if (v3 != 0) {
                v8 = (struct s_14101fbe0_32 *)(v6 + 16);
                v9 = v3;
                do {
                    v10 = (void *)v8 - 16;
                    if ((uint64_t)v8 != 16) {
                        *(uint64_u *)v10 = 0;
                        *(uint8_t *)((void *)v8 - 6) = 0;
                        v8->f0x0_64 = 0;
                        v8->f0x8_64 = 0;
                    }
                    sub_14101e1f0(v10, (void *)v8 + (0xfffffffffffffff0 - v6) + a1->f0x0_64);
                    v8 = (void *)v8 + 32;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v6 = AK__MemoryMgr__Realloc(0, v2, v5) /* likely */;
        if (v6 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v6;
    a1->f0xc_32 = v4;
    return 1;
}
