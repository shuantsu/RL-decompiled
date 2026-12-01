/* sub_141379ed0 @ 0x141379ed0
 * 206 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379f0e (indirect)
 *   0x141379f30 memcpy (import)
 *   0x141379f53 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141379ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141379df0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141379ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379ed0_0) == 32, "");

// 0x141379ed0 sub_141379ed0 (206 bytes)
// likely: the result (heuristic)
uint64_t sub_141379ed0(struct s_141379ed0_0 *a1, uint64_t a2)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v4, *v8;
    uint64_t v3, v5, v6, v7;

    if (a2 <= a1->f0x8_64 || a2 < a1->f0x18_64) {
        v1 = (void *)a1->f0x0_64;
        if (v1 != NULL) {
            *(uint16_u *)(v1 + (a2 << 1)) = 0;
            rax = 0;
        }
        a1->f0x8_64 = a2;
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = *(ptr_u *)&g_14251f348;
    v3 = a2 << 1;
    v4 = (void *)VCALL(v2, 10)(v2, v3 + 2, 0) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        memcpy(v4, v5, (a1->f0x8_64 << 1) + 2) /* likely */;
    }
    *(uint16_u *)(v4 + v3) = 0;
    v6 = a1->f0x0_64;
    if (v6 == a1->f0x10_64 || v6 == 0) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_14251f348;
        v7 = VCALL(v8, 12)(v8, v6) /* likely */;
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = a2;
    return (v7 & 0xffffffffffffff00) | 1;
}
