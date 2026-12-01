/* sub_141689340 @ 0x141689340
 * 443 bytes, 30 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168935f (indirect)
 *   0x141689394 (indirect)
 *   0x1416893d8 (indirect)
 *   0x1416893fb (indirect)
 *   0x14168943f (indirect)
 *   0x14168945f (indirect)
 *   0x1416894b0 (indirect)
 *   0x1416894d0 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141689340(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141689340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689340_0) == 48, "");

// 0x141689340 sub_141689340 (443 bytes)
// likely: the result (heuristic)
uint64_t sub_141689340(struct s_141689340_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v13, *v17;
    uint64_t v3, v5, v8, v9, v12, v15, v18, v22, v24;
    uint32_t v6, v14;
    uint8_t v10, v16, v19, v21, v23;
    int32_t v11, v20, v25;
    bool v26;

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
            return v9;
        }
        v7 = *(ptr_u *)v1;
        v8 = *(uint64_u *)v2;
    }
    v10 = *(uint8_t *)v7;
    v11 = v6 - 2 + v10;
    v12 = v8 - 1;
    v13 = v7 + 1;
    if (v11 >= 1) {
        v14 = v11;
        for (;;) {
            if (v12 == 0) {
                v15 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v15 == 0) break;
                v13 = *(ptr_u *)v1;
                v12 = *(uint64_u *)v2;
            }
            v16 = *(uint8_t *)v13;
            if (v12 != 1) {
                v17 = v13 + 1;
                v18 = v12 - 1;
            } else {
                v15 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v15 == 0) break;
                v17 = *(ptr_u *)v1;
                v18 = *(uint64_u *)v2;
            }
            v19 = *(uint8_t *)v17;
            v12 = v18 - 1;
            v13 = v17 + 1;
            v20 = v14 - 2;
            *(uint32_u *)(a1->f0x0_64 + 40) = 81;
            *(uint32_u *)(a1->f0x0_64 + 44) = v16;
            *(uint32_u *)(a1->f0x0_64 + 48) = v19;
            VCALL(a1, 1)(a1, 1) /* likely */;
            if (v16 >= 32) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 29;
                *(uint32_u *)(a1->f0x0_64 + 44) = v16;
                VCALL(a1, 0)(a1) /* likely */;
            }
            if (v16 < 16) {
                v21 = v19 & 0xf;
                v22 = v16 + (uint64_t)a1;
                *(uint8_t *)(v22 + 299) = v21;
                v23 = (uint8_t)((uint32_t)v19 >> 4);
                *(uint8_t *)(v22 + 315) = v23;
                if (v21 <= v23) {
                    v24 = (uint32_t)v19 >> 4;
                } else {
                    *(uint32_u *)(a1->f0x0_64 + 40) = 30;
                    *(uint32_u *)(a1->f0x0_64 + 44) = v19;
                    v24 = VCALL(a1, 0)(a1, v21) /* likely */;
                }
            } else {
                v25 = (uint64_t)v16 - 16;
                *(uint8_t *)((void *)a1 + v25 + 331) = v19;
                v24 = (uint32_t)v25;
            }
            if (v20 <= 0) {
                v26 = v14 == 2;
                goto L_b23;
            }
            v14 = v20;
        }
        return (v15 & 0xffffffffffffff00) | 0;
    }
    v26 = v11 == 0;
    v24 = v10;
L_b23:
    if (!v26) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 12;
        v24 = VCALL(a1, 0)(a1) /* likely */;
    }
    *(ptr_u *)v1 = v13;
    *(uint64_u *)v2 = v12;
    return (v24 & 0xffffffffffffff00) | 1;
}
