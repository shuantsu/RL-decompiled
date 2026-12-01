/* sub_1413c5c90 @ 0x1413c5c90
 * 434 bytes, 22 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c5cd1 (indirect)
 *   0x1413c5d6c (indirect)
 *   0x1413c5d8a sub_1413c6080
 *   0x1413c5dde (indirect)
 *   0x1413c5e17 (indirect)
 *   0x1413c5e20 sub_1413c5ba0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530550 g_142530550 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1413c5c90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c5a60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413c5c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5c90_0) == 16, "");

// 0x1413c5c90 sub_1413c5c90 (434 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c5c90(struct s_1413c5c90_0 *a1, int32_t a2)
{
    void *rax; // = rax at entry
    uint64_t v1, v2, v3, v5, v6, v7, v8, v12, v17, v21;
    void *v4, *v9, *v10, *v11, *v13, *v14, *v15, *v16, *v18, *v19, *v20;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 0;
    }
    rax = (void *)(uint64_t)a2;
    v2 = *(uint64_u *)(g_142530550 + ((uint64_t)rax << 3));
    if (((uint8_t)v1 & 1) == 0) {
        v3 = v1 >> 1;
        v4 = (void *)a1->f0x8_64;
        if (v3 == 0) {
            v5 = 0;
        } else {
            rax = v4 + 4;
            v5 = 0;
            while (*(uint64_u *)rax != v2) {
                v5 = v5 + 1;
                rax = rax + 16;
                if (v5 >= v3) break;
            }
        }
        if (v5 == v3) {
            return ((uint64_t)rax & 0xffffffffffffff00) | 0;
        }
        if (v3 != 2) {
            v6 = v3 - v5;
            v7 = v6 - 1;
            v8 = sub_1413c6080(a1, v4 + 4, v5, v7) /* likely */;
            if (v8 == 0) {
                return v8;
            }
            if (v6 != 1) {
                v9 = v4 + 20 + (v5 << 4);
                do {
                    v10 = *(ptr_u *)v9;
                    v11 = v9 + 8;
                    v12 = *(uint64_u *)v11;
                    v13 = v9 + (v8 - (uint64_t)v4);
                    *(ptr_u *)(v13 - 16) = v10;
                    *(uint64_u *)(v13 - 8) = v12;
                    VCALL(v10, 1)(v10, *(uint64_u *)v11, 1) /* likely */;
                    v9 = v9 + 16;
                    v7 = v7 - 1;
                } while (v7 != 0);
            }
            a1->f0x0_64 = (v1 & 0xfffffffffffffffe) - 2;
            a1->f0x8_64 = v8;
        } else {
            v14 = v4 + ((v5 ^ 1) << 4);
            v15 = v14 + 4;
            v16 = v14 + 12;
            v17 = *(uint64_u *)v16;
            a1->f0x0_64 = *(uint64_u *)v15 | 1;
            a1->f0x8_64 = v17;
            v18 = *(ptr_u *)v15;
            VCALL(v18, 1)(v18, *(uint64_u *)v16, (uint32_t)(v3 - 1)) /* likely */;
        }
        v19 = v4 + (v5 << 4);
        v20 = *(ptr_u *)(v19 + 4);
        VCALL(v20, 2)(v20, *(uint64_u *)(v19 + 12), 2) /* likely */;
        v8 = (sub_1413c5ba0(v4, v3) & 0xffffffffffffff00) | 1;
        return v8;
    }
    if ((v1 & 0xfffffffffffffffe) == v2) {
        v21 = (VCALL(v2, 2)(v2, a1->f0x8_64, 0) /* likely */ & 0xffffffffffffff00) | 1;
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        return v21;
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 0;
}
