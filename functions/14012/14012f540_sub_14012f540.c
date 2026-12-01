/* sub_14012f540 @ 0x14012f540
 * 549 bytes, 32 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012f6e1 sub_14012f140
 *   0x14012f722 sub_14038f5c0
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14012f540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012e780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14012f540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f540_0) == 40, "");

// 0x14012f540 sub_14012f540 (549 bytes)
// likely: that there is no result (heuristic)
void sub_14012f540(struct s_14012f540_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20;
    void *v3, *v14, *v19;

    v1 = a1->f0x20_64;
    v2 = v1 < a2 ? v1 : a2;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = a1->f0x18_64;
        if (((uint8_t)v2 & 1) == 0) {
            v5 = v2;
        } else {
            *(uint64_u *)(*(uint64_u *)(v3 + (((a1->f0x10_64 - 1) & (v4 >> 1)) << 3)) + ((uint64_t)((uint32_t)v4 & 1) << 3)) = *(uint64_u *)a3;
            v4 = v4 + 1;
            v5 = v2 - 1;
        }
        if (v2 != 1) {
            v6 = (uint32_t)v4 & 1;
            do {
                *(uint64_u *)(*(uint64_u *)(v3 + (((a1->f0x10_64 - 1) & (v4 >> 1)) << 3)) + (v6 << 3)) = *(uint64_u *)a3;
                *(uint64_u *)(*(uint64_u *)(v3 + (((a1->f0x10_64 - 1) & ((v4 + 1) >> 1)) << 3)) + ((v6 ^ 1) << 3)) = *(uint64_u *)a3;
                v4 = v4 + 2;
                v5 = v5 - 2;
            } while (v5 != 0);
        }
    }
    if (v1 != 0) {
        v7 = a1->f0x20_64;
        v8 = v1 & 3;
        if (v8 == 0) {
            v9 = v7;
            v10 = v1;
        } else {
            v11 = 0;
            do {
                if (v7 - 1 == v11) {
                    a1->f0x18_64 = 0;
                }
                v11 = v11 + 1;
            } while (v8 != v11);
            v9 = v7 - v11;
            v10 = v1 - v11;
        }
        if (v1 - 1 >= 3) {
            do {
                if (v9 == 3 || v9 == 2 || v9 == 1) {
                    a1->f0x18_64 = 0;
                }
                if (v9 == 4) {
                    a1->f0x18_64 = 0;
                }
                v9 = v9 - 4;
                v10 = v10 - 4;
            } while (v10 != 0);
        }
        a1->f0x20_64 = v7 - v1;
    }
    if (a2 == 0) {
        return;
    }
    v12 = a1->f0x20_64;
    do {
        v13 = a1->f0x18_64;
        if (((uint8_t)(v13 + v12) & 1) == 0 && a1->f0x10_64 <= (v12 + 2) >> 1) {
            sub_14012f140(a1, 1);
            v13 = a1->f0x18_64;
            v12 = a1->f0x20_64;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = a1->f0x10_64;
        v16 = ((v15 << 1) - 1) & v13;
        a1->f0x18_64 = v16;
        v17 = v16 + v12;
        v18 = ((v15 + 0x7fffffffffffffff) & (v17 >> 1)) << 3;
        v19 = *(ptr_u *)(v14 + v18);
        if (v19 == NULL) {
            v20 = sub_14038f5c0(16) /* likely */;
            *(uint64_u *)(a1->f0x8_64 + v18) = v20;
            v19 = *(ptr_u *)(a1->f0x8_64 + v18);
        }
        *(uint64_u *)(v19 + ((uint64_t)((uint32_t)v17 & 1) << 3)) = *(uint64_u *)a3;
        v12 = a1->f0x20_64 + 1;
        a1->f0x20_64 = v12;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
