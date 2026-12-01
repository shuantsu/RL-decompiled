/* sub_141689270 @ 0x141689270
 * 197 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141689290 (indirect)
 *   0x1416892c1 (indirect)
 *   0x14168930b (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141689270(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141689270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[484];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689270_0) == 536, "");

// 0x141689270 sub_141689270 (197 bytes)
// likely: the result (heuristic)
uint64_t sub_141689270(struct s_141689270_0 *a1)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v4, *v7;
    uint64_t v3, v6;
    uint8_t v5, v8;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)v1;
    } else {
        rax = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)rax == 0) {
            return rax;
        }
        v4 = *(ptr_u *)v1;
        v3 = *(uint64_u *)v2;
    }
    v5 = *(uint8_t *)v4;
    if (v3 != 1) {
        v6 = v3 - 1;
        v7 = v4 + 1;
    } else {
        rax = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)rax == 0) {
            return rax;
        }
        v6 = *(uint64_u *)v2;
        v7 = *(ptr_u *)v1;
    }
    v8 = *(uint8_t *)v7;
    if (v5 != 255 || v8 != 216) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 55;
        *(uint32_u *)(a1->f0x0_64 + 44) = v5;
        *(uint32_u *)(a1->f0x0_64 + 48) = v8;
        rax = VCALL(a1, 0)(a1) /* likely */;
    }
    a1->f0x214_32 = v8;
    *(ptr_u *)v1 = v7 + 1;
    *(uint64_u *)v2 = v6 - 1;
    rax = (rax & 0xffffffffffffff00) | 1;
    return rax;
}
