/* sub_140ff3cf0 @ 0x140ff3cf0
 * 303 bytes, 20 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3d88 sub_140fbc1b0
 *   0x140ff3dbe memmove (import)
 *   0x140ff3de6 sub_140fbc1b0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff3cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140ff3cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3cf0_0) == 16, "");

struct s_140ff3cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3cf0_32) == 40, "");

// 0x140ff3cf0 sub_140ff3cf0 (303 bytes)
// likely: the result (heuristic)
void *sub_140ff3cf0(struct s_140ff3cf0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v12, v13, v14, v16, v17, v18;
    int32_t v2, v7, v8;
    uint64_t v3, v4, v6, v9, v10, v15, v19, v20;
    void *v5;
    bool v11;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a3 = 0;
        v3 = a1->f0x0_64;
        v4 = v3 + ((int64_t)v2 << 3);
    } else {
        v5 = (void *)a1->f0x0_64;
        v6 = v1;
        v7 = 0;
        do {
            v8 = ((uint32_t)v6 >> 1) + v7;
            v9 = (int64_t)v8 << 3;
            v10 = *(uint64_u *)(*(uint64_u *)(v5 + v9) + 32);
            if (v10 == a2) {
                *(uint8_t *)a3 = 1;
                v3 = a1->f0x0_64;
                v4 = v9 + v3;
                goto L_b6;
            }
            v11 = v10 <= a2;
            v7 = v11 ? v7 : v8 + 1;
            v12 = (v11 ? (uint32_t)v6 : (uint32_t)(v6 - 1)) >> 1;
            v6 = v12;
        } while (v12 != 0);
        *(uint8_t *)a3 = 0;
        v3 = a1->f0x0_64;
        v4 = v3 + ((int64_t)v7 << 3);
    }
L_b6:
    v13 = a1->f0x8_32;
    v14 = a1->f0xc_32;
    if (v4 == 0) {
        if (v13 >= v14) {
            if ((uint8_t)sub_140fbc1b0(a1) == 0) {
                return NULL;
            }
        }
        if (v13 >= a1->f0xc_32) {
            v15 = 0;
        } else {
            v16 = a1->f0x8_32;
            a1->f0x8_32 = v16 + 1;
            v15 = a1->f0x0_64 + ((uint64_t)v16 << 3);
        }
    } else {
        if (v13 >= v14) {
            if ((uint8_t)sub_140fbc1b0(a1) == 0) {
                return NULL;
            }
        }
        if (v13 >= a1->f0xc_32) {
            v15 = 0;
        } else {
            v17 = a1->f0x8_32;
            v18 = (uint32_t)((v4 - v3) >> 3);
            v19 = (uint64_t)v18 << 3;
            v20 = a1->f0x0_64 + v19;
            if (v18 < v17) {
                memmove(v20 + 8, v20, (v17 - v18) << 3) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v15 = v19 + a1->f0x0_64;
        }
    }
    return (void *)v15;
}
