/* sub_14168ad30 @ 0x14168ad30
 * 211 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168ad57 (indirect)
 *   0x14168ad83 (indirect)
 *   0x14168adc3 (indirect)
 *   0x14168ade4 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168ad30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14168ad30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[484];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ad30_0) == 536, "");

// 0x14168ad30 sub_14168ad30 (211 bytes)
// likely: the result (heuristic)
uint64_t sub_14168ad30(struct s_14168ad30_0 *a1)
{
    void *v1, *v2, *v4, *v7;
    uint64_t v3, v5, v8, v10;
    uint32_t v6;
    int32_t v9;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)v1;
    } else {
        v5 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v4 = *(ptr_u *)v1;
        v3 = *(uint64_u *)v2;
    }
    v6 = (uint32_t)*(uint8_t *)v4 << 8;
    if (v3 != 1) {
        v7 = v4 + 1;
        v8 = v3 - 1;
    } else {
        v5 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v7 = *(ptr_u *)v1;
        v8 = *(uint64_u *)v2;
    }
    v9 = v6 + ((uint32_t)*(uint8_t *)v7 - 2);
    *(uint32_u *)(a1->f0x0_64 + 40) = 93;
    *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x214_32;
    *(uint32_u *)(a1->f0x0_64 + 48) = v9;
    VCALL(a1, 1)(a1, 1) /* likely */;
    *(ptr_u *)v1 = v7 + 1;
    v10 = v8 - 1;
    *(uint64_u *)v2 = v10;
    if (v9 >= 1) {
        v10 = VCALL(&a1->f0x28_64, 4)(a1, (uint32_t)v9) /* likely */;
    }
    return (v10 & 0xffffffffffffff00) | 1;
}
