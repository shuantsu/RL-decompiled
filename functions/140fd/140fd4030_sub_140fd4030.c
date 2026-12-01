/* sub_140fd4030 @ 0x140fd4030
 * 291 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd406b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd40dc (indirect)
 *   0x140fd410c (indirect)
 *   0x140fd4135 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fd4030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fd4030_16 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4030_0) == 16, "");

struct s_140fd4030_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4030_16) == 12, "");

// 0x140fd4030 sub_140fd4030 (291 bytes)
// likely: the result (heuristic)
uint64_t sub_140fd4030(struct s_140fd4030_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_140fd4030_16 *v4, *v5, *v6, *v9;
    uint64_t v7, v10, v12;
    void *v8, *v11, *v13;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v4 = (struct s_140fd4030_16 *)AK__MemoryMgr__Malloc(0, (uint64_t)v3 << 4) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_140fd4030_16 *)a1->f0x0_64;
    if (v5 != NULL && v5 != v4) {
        if (v2 != 0) {
            v6 = v4;
            v7 = v2;
            do {
                if (v6 != NULL) {
                    v6->f0x0_64 = 0;
                    v6->f0x8_32 = 0xffffffff;
                }
                v8 = (void *)v6->f0x0_64;
                v9 = (struct s_140fd4030_16 *)a1->f0x0_64;
                v10 = (uint64_t)v6 - (uint64_t)v4;
                if (v8 != NULL) {
                    VCALL(v8, 2)(v8) /* likely */;
                    v6->f0x0_64 = 0;
                }
                v11 = (void *)v9 + v10;
                v6->f0x0_64 = *(uint64_u *)v11;
                v6->f0x8_32 = *(uint32_u *)(v11 + 8);
                *(uint64_u *)v11 = 0;
                v12 = a1->f0x0_64 + v10;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13) /* likely */;
                    *(uint64_u *)v12 = 0;
                }
                v6 = (void *)v6 + 16;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        v5 = (struct s_140fd4030_16 *)AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0xc_32 = v3;
    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
}
