/* sub_141520160 @ 0x141520160
 * 471 bytes, 23 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141520183 (indirect)
 *   0x1415201de (indirect)
 *   0x141520264 (indirect)
 *   0x141520282 (indirect)
 *   0x1415202ce (indirect)
 *   0x141520306 (indirect)
 *   0x141520321 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141520160(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141520160_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141520160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520160_0) == 24, "");

struct s_141520160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520160_32) == 32, "");

// 0x141520160 sub_141520160 (471 bytes)
// likely: that there is no result (heuristic)
void sub_141520160(struct s_141520160_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v12, v14, v17, v22, v27;
    void *v2, *v5, *v6, *v13, *v15, *v16, *v18, *v19, *v20, *v21, *v23, *v24, *v25, *v26, *v28;
    struct s_141520160_32 *v11;
    uint64_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
            a1->f0x0_64 = 0;
        }
        a1->f0x10_64 = 0;
        return;
    }
    v3 = (a3 + 3) & 0xfffffffffffffffc;
    shadow_3 = 2;
    v4 = v3 * 48;
    v5 = *(ptr_u *)&g_14251f348;
    v6 = *(ptr_u *)v5;
    if (a1->f0x0_64 == 0) {
        v7 = VTCALL(v6, 10)(v5, v4, &shadow_3) /* likely */;
        a1->f0x10_64 = v3;
        a1->f0x0_64 = v7;
        return;
    }
    v8 = VTCALL(v6, 10)(v5, v4, &shadow_3) /* likely */;
    v9 = a1->f0x8_64;
    local_38 = v8;
    v10 = v9 < v3 ? a1->f0x8_64 : v3;
    if (v10 != 0) {
        v11 = (struct s_141520160_32 *)(v8 + 16);
        v12 = v10;
        do {
            v13 = (void *)v11 + (0xfffffffffffffff0 - v8);
            v14 = a1->f0x0_64 + (uint64_t)v13;
            if ((uint64_t)v11 != 16) {
                v11->f0x0_64 = 0;
                v15 = (void *)(v14 + 24);
                v11->f0x8_32 = *(uint32_u *)v15;
                v11->f0x10_64 = *(uint64_u *)(v14 + 32);
                v11->f0x18_64 = *(uint64_u *)(v14 + 40);
                if (((uint8_t)(*(uint32_u *)v15 >> 6) & 1) != 0) {
                    v16 = *(ptr_u *)(v14 + 16);
                    v17 = v11->f0x10_64;
                    v11->f0x0_64 = (uint64_t)v16;
                    VCALL(v16, 1)(v16, (void *)v11 - 16, v17) /* likely */;
                }
            }
            v18 = v13 + a1->f0x0_64;
            v19 = v18 + 24;
            if (((uint8_t)(*(uint32_u *)v19 >> 6) & 1) != 0) {
                v20 = v18 + 16;
                v21 = *(ptr_u *)v20;
                VCALL(v21, 2)(v21, v18, *(uint64_u *)(v18 + 32)) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            *(uint32_u *)v19 = 0;
            v11 = (void *)v11 + 48;
            v12 = v12 - 1;
        } while (v12 != 0);
        v8 = local_38;
    }
    v22 = v10 * 48;
    while (v10 < a1->f0x8_64) {
        v23 = (void *)(a1->f0x0_64 + v22);
        v24 = v23 + 24;
        if (((uint8_t)(*(uint32_u *)v24 >> 6) & 1) != 0) {
            v25 = v23 + 16;
            v26 = *(ptr_u *)v25;
            VCALL(v26, 2)(v26, v23, *(uint64_u *)(v23 + 32)) /* likely */;
            *(uint64_u *)v25 = 0;
        }
        v10 = v10 + 1;
        *(uint32_u *)v24 = 0;
        v22 = v22 + 48;
    }
    v27 = a1->f0x0_64;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_14251f348;
        VCALL(v28, 12)(v28, v27) /* likely */;
    }
    a1->f0x0_64 = v8;
    a1->f0x10_64 = v3;
    return;
}
