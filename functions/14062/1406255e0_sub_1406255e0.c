/* sub_1406255e0 @ 0x1406255e0
 * 392 bytes, 26 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062567c (indirect)
 *   0x140625732 memmove (import)
 * structure: 15 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406255e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32 */

struct s_1406255e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[36];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[56];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406255e0_0) == 316, "");

// 0x1406255e0 sub_1406255e0 (392 bytes)
// likely: that there is no result (heuristic)
void sub_1406255e0(struct s_1406255e0_0 *a1, struct class_141c2eb30 *a2)
{
    uint64_t v1, v4, v5, v21;
    int32_t v2, v3, v8, v12, v13, v14, v17, v20;
    uint32_t v6, v10, v16, v18;
    void *v7, *v9, *v11, *v19;
    int64_t v15;

    if ((int32_t)a2->f0xd8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x138_32;
            if (v3 == 0) goto continue_b11;
            v4 = a1->f0x130_64;
            v5 = *(uint64_u *)(v1 + a2->f0xd0_64);
            v6 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 296 : 0) | v4) + ((((int64_t)v3 - 1) & (int32_t)v5) << 2));
            if (v6 == -1) goto continue_b11;
            v7 = (void *)a1->f0xf0_64;
            v8 = v6;
            for (;;) {
                v9 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v9 == v5) break;
                v10 = *(uint32_u *)(v9 + 16);
                if (v10 == -1) goto continue_b11;
                v8 = v10;
            }
            if (v9 == NULL) goto continue_b11;
            v11 = *(ptr_u *)(v9 + 8);
            if (v11 != NULL) {
                VCALL(v11, 4)(v11, v7, v4, v5) /* likely */;
            }
        continue_b11:
            v12 = v2 + 1;
            v1 = v1 + 8;
            v2 = v12;
        } while (v2 < (int32_t)a2->f0xd8_32);
    }
    v13 = a1->f0xc8_32;
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    v15 = 0;
    v16 = *(uint64_u *)a1->f0xc0_64 != (uint64_t)a2;
    v17 = 0;
    do {
        v15 = v15 + 1;
        v18 = v14 + 1;
        v19 = (void *)(a1->f0xc0_64 + (v15 << 3));
        while (v15 < v13) {
            if (v16 != (*(uint64_u *)v19 != (uint64_t)a2)) break;
            v18 = v18 + 1;
            v15 = v15 + 1;
            v19 = v19 + 8;
        }
        v20 = v18 - v14;
        if (v16 == 0) goto continue_b22;
        if (v17 != v14) {
            v21 = a1->f0xc0_64;
            memmove(v21 + ((int64_t)v17 << 3), v21 + ((int64_t)v14 << 3), (int64_t)v20 << 3) /* likely */;
        }
        v17 = v17 + v20;
    continue_b22:
        v14 = v18;
        v16 = v16 ^ 1;
    } while (v15 < v13);
    a1->f0xc8_32 = v17;
    return;
}
