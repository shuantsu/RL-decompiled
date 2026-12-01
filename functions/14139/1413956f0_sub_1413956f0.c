/* sub_1413956f0 @ 0x1413956f0
 * 198 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139573b (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcc0 g_14251fcc0 write|addr|indexed 8
 *   0x14251fcc8 g_14251fcc8 write|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1413956f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413951d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413956f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413956f0_0) == 68, "");

// 0x1413956f0 sub_1413956f0 (198 bytes)
// likely: the result (heuristic)
uint64_t sub_1413956f0(struct s_1413956f0_0 *a1)
{
    uint32_t v1;
    int32_t v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = a1->f0x40_32;
    if (v1 >= 128) {
        *(uint32_u *)4 = 0;
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    v2 = (uint32_t)128 << ((uint8_t)(v1 >> 4) & 0x1f);
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)VCALL(v3, 3)(v3, (int64_t)v2 << 5, 8) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    *(ptr_u *)(g_14251fcc0 + ((uint64_t)a1->f0x40_32 << 4)) = v4;
    *(uint64_u *)(g_14251fcc8 + ((uint64_t)a1->f0x40_32 << 4)) = (int64_t)v2 - 1;
    if (v2 != 0) {
        v5 = v2;
        do {
            *(uint64_u *)(v4 + 16) = 0;
            *(uint64_u *)(v4 + 24) = 0;
            *(uint64_u *)v4 = a1->f0x30_64;
            *(ptr_u *)(v4 + 8) = (void *)a1 + 48;
            *(ptr_u *)(a1->f0x30_64 + 8) = v4;
            a1->f0x30_64 = (uint64_t)v4;
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    a1->f0x40_32 = a1->f0x40_32 + 1;
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}
