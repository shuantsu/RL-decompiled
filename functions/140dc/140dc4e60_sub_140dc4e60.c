/* sub_140dc4e60 @ 0x140dc4e60
 * 263 bytes, 14 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc4e8a sub_1402d7bd0
 *   0x140dc4ea9 sub_140324c10
 *   0x140dc4ee5 sub_140324c10
 *   0x140dc4f01 memcpy (import)
 *   0x140dc4f31 sub_140324c10
 *   0x140dc4f51 memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dc4e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc4e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4e60_1) == 28, "");

struct s_140dc4e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4e60_0) == 16, "");

// 0x140dc4e60 sub_140dc4e60 (263 bytes)
// likely: that there is no result (heuristic)
void sub_140dc4e60(struct s_140dc4e60_0 *a1, struct s_140dc4e60_1 *a2)
{
    int32_t v1, v2, v3, v4, v7, v10, v12, v16;
    uint64_t v5, v6, v9, v14, v15;
    void *v8, *v11, *v13;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 32);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 5), 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64 + ((int64_t)v1 << 5);
    v7 = a2->f0x8_32;
    *(uint64_u *)v6 = 0;
    v8 = (void *)(v6 + 8);
    *(uint32_u *)v8 = v7;
    *(uint32_u *)(v6 + 12) = v7;
    if (v7 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        *(uint64_u *)v6 = v9;
    }
    v10 = *(uint32_u *)v8;
    if (v10 != 0) {
        memcpy(v9, a2->f0x0_64, (int64_t)v10 << 1) /* likely */;
    }
    v11 = (void *)(v6 + 16);
    v12 = a2->f0x18_32;
    *(uint64_u *)v11 = 0;
    v13 = (void *)(v6 + 24);
    *(uint32_u *)v13 = v12;
    *(uint32_u *)(v6 + 28) = v12;
    v14 = *(uint64_u *)v11;
    if (v14 != 0 || v12 >= 1) {
        v15 = sub_140324c10(v14, (uint32_t)(v12 << 1), 8) /* likely */;
        *(uint64_u *)v11 = v15;
    } else {
        v15 = 0;
    }
    v16 = *(uint32_u *)v13;
    if (v16 != 0) {
        memcpy(v15, a2->f0x10_64, (int64_t)v16 << 1) /* likely */;
    }
    return;
}
