/* sub_140f34860 @ 0x140f34860
 * 595 bytes, 38 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3487b sub_1406e4490
 *   0x140f348ba sub_140324c10
 *   0x140f348f5 sub_140324820
 *   0x140f34933 sub_140324c10
 *   0x140f34965 sub_140324820
 *   0x140f349a3 sub_140324c10
 *   0x140f349d5 sub_140324820
 *   0x140f34a13 sub_140324c10
 *   0x140f34a45 sub_140324820
 *   0x140f34a83 sub_140324c10
 *   0x140f34a95 sub_140f156d0
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f34860()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f34860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint64_t f0x230_64; /* pointer */
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34860_32) == 624, "");

// 0x140f34860 sub_140f34860 (595 bytes)
// likely: that there is no result (heuristic)
void sub_140f34860(void)
{
    struct s_140f34860_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26;
    int32_t v3, v9, v15, v21;

    v1 = (struct s_140f34860_32 *)sub_1406e4490();
    if (v1 == NULL) {
        return;
    }
    v1->f0x228_32 = 0;
    if (v1->f0x22c_32 != 0) {
        v1->f0x22c_32 = 0;
        v2 = v1->f0x220_64;
        if (v2 != 0) {
            v1->f0x220_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = v1->f0x238_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = v1->f0x230_64 + v4;
            *(uint64_u *)(v6 + 8) = 0;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v1->f0x238_32 = 0;
    if (v1->f0x23c_32 != 0) {
        v1->f0x23c_32 = 0;
        v8 = v1->f0x230_64;
        if (v8 != 0) {
            v1->f0x230_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    v9 = v1->f0x248_32;
    if (v9 >= 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = v1->f0x240_64 + v10;
            *(uint64_u *)(v12 + 8) = 0;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 32;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v1->f0x248_32 = 0;
    if (v1->f0x24c_32 != 0) {
        v1->f0x24c_32 = 0;
        v14 = v1->f0x240_64;
        if (v14 != 0) {
            v1->f0x240_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    v15 = v1->f0x258_32;
    if (v15 >= 1) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = v1->f0x250_64 + v16;
            *(uint64_u *)(v18 + 8) = 0;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v18 = 0;
            }
            v16 = v16 + 24;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v1->f0x258_32 = 0;
    if (v1->f0x25c_32 != 0) {
        v1->f0x25c_32 = 0;
        v20 = v1->f0x250_64;
        if (v20 != 0) {
            v1->f0x250_64 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    v21 = v1->f0x268_32;
    if (v21 >= 1) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = v1->f0x260_64 + v22;
            *(uint64_u *)(v24 + 8) = 0;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)v24 = 0;
            }
            v22 = v22 + 24;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    v1->f0x268_32 = 0;
    if (v1->f0x26c_32 != 0) {
        v1->f0x26c_32 = 0;
        v26 = v1->f0x260_64;
        if (v26 != 0) {
            v1->f0x260_64 = sub_140324c10(v26, 0, 8) /* likely */;
        }
    }
    sub_140f156d0(__noarg, v1);
    return;
}
