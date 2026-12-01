/* sub_140301d50 @ 0x140301d50
 * 296 bytes, 20 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140301dbc sub_1402d7bd0
 *   0x140301de4 sub_140324c10
 *   0x140301e32 sub_140301a50
 *   0x140301e63 sub_14030faa0
 * structure: 13 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140301d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140301d50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140301d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[148];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301d50_0) == 392, "");

struct s_140301a50_0; /* likely: accessed elsewhere (types.h) */

struct s_14030ca40_1; /* likely: accessed elsewhere (types.h) */

// 0x140301d50 sub_140301d50 (296 bytes)
// likely: the result (heuristic)
uint64_t sub_140301d50(struct s_140301d50_0 *a1, struct s_140301a50_0 *a2)
{
    int32_t v1, v7, v8, v11, v14, v16, v17, v19;
    uint64_t v2, v3, v4, v9, v10, v12, v15;
    void *v5, *v13, *v18;
    int64_t v6;

    v1 = a1->f0x180_32;
    v2 = a1->f0x178_64;
    v3 = (int64_t)v1 << 3;
    v4 = v2 + v3;
    v5 = (void *)v2;
    while ((uint64_t)v5 < v4) {
        if (*(uint64_u *)v5 == (uint64_t)a2) {
            v6 = (uint64_t)v5 - v2;
            if ((uint32_t)((uint64_t)v6 >> 3) == -1) break;
            return v6 >> 3;
        }
        v5 = v5 + 8;
    }
    v7 = v1 + 1;
    a1->f0x180_32 = v7;
    v8 = a1->f0x184_32;
    if (v7 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        a1->f0x184_32 = v9;
        v10 = a1->f0x178_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0x178_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x178_64 + v3) = a2;
    v11 = a1->f0xe0_32;
    if (v11 < 1) {
        v12 = 0;
    } else {
        v13 = (void *)a1->f0xd8_64;
        v12 = 0;
        for (;;) {
            if (*(uint64_u *)(v13 + (v12 << 3)) != 0) goto L_b13;
            v14 = (uint32_t)v12 + 1;
            if (v14 < v11) {
                v12 = (uint32_t)v14;
            } else {
                v12 = (uint32_t)v14;
                break;
            }
        }
    }
    if ((int32_t)v12 >= v11) {
        v15 = sub_14030faa0(a2);
        return v15;
    }
    for (;;) {
    L_b13:
        sub_140301a50(a2, *(uint64_u *)(a1->f0xd8_64 + ((int64_t)(int32_t)v12 << 3)));
        v16 = a1->f0xe0_32;
        v17 = (uint32_t)v12 + 1;
        if (v17 >= v16) {
            v15 = sub_14030faa0(a2);
            return v15;
        }
        v18 = (void *)a1->f0xd8_64;
        v12 = (uint32_t)v17;
        for (;;) {
            if (*(uint64_u *)(v18 + ((int64_t)(int32_t)v12 << 3)) != 0) break;
            v19 = (uint32_t)v12 + 1;
            if (v19 >= v16) {
                v15 = sub_14030faa0(a2);
                return v15;
            }
            v12 = (uint32_t)v19;
        }
    }
}
