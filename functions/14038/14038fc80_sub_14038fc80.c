/* sub_14038fc80 @ 0x14038fc80
 * 265 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038fcd8 sub_140324c10
 *   0x14038fd33 sub_140324c10
 *   0x14038fd50 memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14038fc80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14038fc80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14038fc80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038fc80_1) == 12, "");

struct s_14038fc80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038fc80_0) == 16, "");

// 0x14038fc80 sub_14038fc80 (265 bytes)
// likely: the result (heuristic)
struct s_14038fc80_0 *sub_14038fc80(struct s_14038fc80_0 *a1, struct s_14038fc80_1 *a2)
{
    int32_t v1, v2, v4, v8, v11, v14, v15, v16;
    uint64_t v3, v6, v7, v9, v10, v13;
    uint32_t v5;
    void *v12;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return a1;
    }
    v2 = a1->f0x8_32 + v1;
    if (v2 > (int32_t)a1->f0xc_32) {
        a1->f0xc_32 = v2;
        v3 = a1->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(v2 << 4), 8) /* likely */;
        }
    }
    v4 = a2->f0x8_32;
    if (v4 < 1) {
        v5 = v4;
        a1->f0x8_32 = a1->f0x8_32 + v5;
        return a1;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = (((int32_t)a1->f0x8_32 + v6) << 4) + a1->f0x0_64;
        v10 = a2->f0x0_64 + v7;
        v11 = *(uint32_u *)(v10 + 8);
        *(uint64_u *)v9 = 0;
        v12 = (void *)(v9 + 8);
        *(uint32_u *)v12 = v11;
        *(uint32_u *)(v9 + 12) = v11;
        if (v11 < 1) {
            v13 = 0;
        } else {
            v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            *(uint64_u *)v9 = v13;
        }
        v14 = *(uint32_u *)v12;
        if (v14 != 0) {
            memcpy(v13, *(uint64_u *)v10, (int64_t)v14 << 1) /* likely */;
        }
        v15 = v8 + 1;
        v16 = a2->f0x8_32;
        v6 = v6 + 1;
        v7 = v7 + 16;
        v8 = v15;
    } while (v8 < v16);
    v5 = v16;
    a1->f0x8_32 = a1->f0x8_32 + v5;
    return a1;
}
