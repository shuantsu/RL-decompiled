/* sub_140fbdf00 @ 0x140fbdf00
 * 473 bytes, 31 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbdfed sub_140fbc620
 *   0x140fbe02b memmove (import)
 *   0x140fbe071 sub_140fbc620
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fbdf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc620_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fbdf00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbdf00_0) == 16, "");

struct s_140fbdf00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbdf00_1) == 12, "");

struct s_140fbdf00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbdf00_32) == 12, "");

// 0x140fbdf00 sub_140fbdf00 (473 bytes)
// likely: the result (heuristic)
void *sub_140fbdf00(struct s_140fbdf00_0 *a1, struct s_140fbdf00_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v11, v12, v13, v18, v19, v20, v22, v23;
    void *v6, *v25;
    uint64_t v7, v9, v10, v24;
    int32_t v8;
    bool v14, v15, v16, v17;
    struct s_140fbdf00_32 *v21;

    v1 = a1->f0x8_32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    if (v1 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x0_64;
        v7 = v1;
        v5 = 0;
        do {
            v8 = ((uint32_t)v7 >> 1) + v5;
            v9 = (int64_t)v8 << 4;
            v10 = v9 + (uint64_t)v6;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)(v10 + 4);
            v13 = *(uint32_u *)(v10 + 8);
            v14 = v11 < v2;
            v15 = v11 != v2;
            if (v15) goto continue_b8;
            v16 = v12 < v3;
            v17 = v12 != v3;
            if (v17) {
                v14 = v16;
                goto continue_b8;
            }
            if (v13 == v4) {
                *(uint8_t *)a3 = 1;
                return (void *)(a1->f0x0_64 + v9);
            }
            if (v15) goto continue_b8;
            if (v17) {
                v14 = v16;
            } else {
                v14 = v13 < v4;
            }
        continue_b8:
            v5 = v14 ? (uint32_t)(v8 + 1) : v5;
            v18 = (v14 ? (uint32_t)(v7 - 1) : (uint32_t)v7) >> 1;
            v7 = v18;
        } while (v18 != 0);
    }
    *(uint8_t *)a3 = 0;
    v19 = a1->f0xc_32;
    v20 = a1->f0x8_32;
    if (a1->f0x0_64 + ((int64_t)(int32_t)v5 << 4) == 0) {
        if (v20 >= v19) {
            if ((uint8_t)sub_140fbc620(a1, v19 == 0 ? 1 : (v19 >> 1) + v19, v19) /* likely */ == 0) {
                v21 = NULL;
                goto L_b28;
            }
        }
        if (v20 >= a1->f0xc_32) {
            v21 = NULL;
        } else {
            v22 = a1->f0x8_32;
            a1->f0x8_32 = v22 + 1;
            v21 = (struct s_140fbdf00_32 *)(((uint64_t)v22 << 4) + a1->f0x0_64);
            if (v21 != NULL) {
                *(uint64_u *)v21 = 0;
                v21->f0x8_32 = 0;
            }
        }
    } else {
        if (v20 >= v19) {
            if ((uint8_t)sub_140fbc620(a1, v19 == 0 ? 1 : (v19 >> 1) + v19, v19) /* likely */ == 0) {
                v21 = NULL;
                goto L_b28;
            }
        }
        if (v20 >= a1->f0xc_32) {
            v21 = NULL;
        } else {
            v23 = a1->f0x8_32;
            v24 = (uint64_t)v5 << 4;
            v25 = (void *)(a1->f0x0_64 + v24);
            if (v5 < v23) {
                memmove(v25 + 16, v25, (v23 - v5) << 4) /* likely */;
            }
            if (v25 != NULL) {
                *(uint64_u *)v25 = 0;
                *(uint32_u *)(v25 + 8) = 0;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v21 = (struct s_140fbdf00_32 *)(a1->f0x0_64 + v24);
        }
    }
L_b28:
    if (v21 == NULL) {
        return (void *)v21;
    }
    v21->f0x0_32 = a2->f0x0_32;
    v21->f0x4_32 = a2->f0x4_32;
    v21->f0x8_32 = a2->f0x8_32;
    return (void *)v21;
}
