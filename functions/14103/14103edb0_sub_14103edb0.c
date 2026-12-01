/* sub_14103edb0 @ 0x14103edb0
 * 194 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103edfd (indirect)
 *   0x14103ee23 (indirect)
 *   0x14103ee3c void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103edb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14103c590_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14103edb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103edb0_0) == 12, "");

struct s_14103edb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103edb0_32) == 137, "");

// 0x14103edb0 sub_14103edb0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_14103edb0(struct s_14103edb0_0 *a1)
{
    void *v1, *v3, *v6, *v8;
    uint64_t v2, v5, v7;
    struct s_14103edb0_32 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 5) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        a1->f0x8_32 = 0;
    } else {
        do {
            v3 = v1 + 24;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b9;
            v5 = v4->f0x68_64;
            if (v5 != 0) {
                v6 = (void *)v4->f0x60_64;
                v4->f0x70_32 = 0;
                VCALL(v6, 2)(v6, v5) /* likely */;
                v4->f0x68_64 = 0;
                v4->f0x74_32 = 0;
            }
            v7 = v4->f0x80_64;
            if (v7 != 0) {
                if (v4->f0x88_8 != 0) {
                    v8 = (void *)v4->f0x78_64;
                    VCALL(v8, 2)(v8, v7) /* likely */;
                    v4->f0x88_8 = 0;
                }
            }
            v4->f0x80_64 = 0;
            AK__MemoryMgr__Free(5) /* likely */;
            *(uint64_u *)v3 = 0;
        continue_b9:
            v1 = v1 + 32;
        } while ((uint64_t)v1 != v2);
        a1->f0x8_32 = 0;
    }
    return;
}
