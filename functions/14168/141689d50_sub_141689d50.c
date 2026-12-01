/* sub_141689d50 @ 0x141689d50
 * 396 bytes, 27 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141689d7c (indirect)
 *   0x141689da5 (indirect)
 *   0x141689e08 (indirect)
 *   0x141689e62 (indirect)
 *   0x141689e78 sub_141689190
 *   0x141689e8d sub_141688f10
 *   0x141689ea6 (indirect)
 *   0x141689ecd __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141689d50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688f10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141689d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[484];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689d50_0) == 536, "");

// 0x141689d50 sub_141689d50 (396 bytes)
// likely: the result (heuristic)
uint64_t sub_141689d50(struct s_141689d50_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v10;
    uint64_t v3, v5, v8, v9, v14, v16, v20;
    uint32_t v6, v13, v15, v17, v18;
    int32_t v11, v12, v19;
    uint8_t local_48[16];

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
    v9 = v8 - 1;
    v10 = v7 + 1;
    v11 = v6 - 2 + *(uint8_t *)v7;
    if (v11 < 14) {
        v12 = v11 > 0 ? v11 : 0;
        if (v12 == 0) {
            v13 = v12;
            goto L_b14;
        }
        v13 = v12;
    } else {
        v13 = 14;
    }
    v14 = (uint64_t)local_48;
    v15 = 0;
    do {
        if (v9 != 0) goto continue_b13;
        v16 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v16 == 0) {
            return (v16 & 0xffffffffffffff00) | 0;
        }
        v10 = *(ptr_u *)v1;
        v9 = *(uint64_u *)v2;
    continue_b13:
        v9 = v9 - 1;
        *(uint8_t *)v14 = *(uint8_t *)v10;
        v10 = v10 + 1;
        v17 = v15 + 1;
        v14 = v14 + 1;
        v15 = v17;
    } while (v15 < v13);
L_b14:
    v18 = a1->f0x214_32;
    v19 = v11 - v13;
    if (v18 == 224) {
        v20 = sub_141688f10(a1, local_48, v13, (uint32_t)v19);
    } else if (v18 == 238) {
        v20 = sub_141689190(a1, local_48, v13, (uint32_t)v19);
    } else {
        *(uint32_u *)(a1->f0x0_64 + 40) = 70;
        *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x214_32;
        v20 = VCALL(a1, 0)(a1) /* likely */;
    }
    *(ptr_u *)v1 = v10;
    *(uint64_u *)v2 = v9;
    if (v19 >= 1) {
        v20 = VCALL(&a1->f0x28_64, 4)(a1, (uint32_t)v19) /* likely */;
    }
    return (v20 & 0xffffffffffffff00) | 1;
}
