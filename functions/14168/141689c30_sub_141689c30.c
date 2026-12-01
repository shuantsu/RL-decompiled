/* sub_141689c30 @ 0x141689c30
 * 273 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141689c58 (indirect)
 *   0x141689c81 (indirect)
 *   0x141689caf (indirect)
 *   0x141689cb9 (indirect)
 *   0x141689cd9 (indirect)
 *   0x141689d0b (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141689c30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141689c30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[300];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689c30_0) == 352, "");

// 0x141689c30 sub_141689c30 (273 bytes)
// likely: the result (heuristic)
uint64_t sub_141689c30(struct s_141689c30_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v10, *v13;
    uint64_t v3, v5, v8, v9, v11, v14, v16;
    uint32_t v6, v12, v15;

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
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v7 = *(ptr_u *)v1;
        v8 = *(uint64_u *)v2;
    }
    if (*(uint8_t *)v7 + v6 != 4) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 12;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (v8 != 1) {
        v10 = v7 + 1;
        v11 = v8 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v10 = *(ptr_u *)v1;
        v11 = *(uint64_u *)v2;
    }
    v12 = (uint32_t)*(uint8_t *)v10 << 8;
    if (v11 != 1) {
        v13 = v10 + 1;
        v14 = v11 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v13 = *(ptr_u *)v1;
        v14 = *(uint64_u *)v2;
    }
    v15 = v12 + *(uint8_t *)v13;
    *(uint32_u *)(a1->f0x0_64 + 40) = 84;
    *(uint32_u *)(a1->f0x0_64 + 44) = v15;
    VCALL(a1, 1)(a1, 1) /* likely */;
    a1->f0x15c_32 = v15;
    *(ptr_u *)v1 = v13 + 1;
    v16 = v14 - 1;
    *(uint64_u *)v2 = v16;
    return (v16 & 0xffffffffffffff00) | 1;
}
