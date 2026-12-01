/* sub_140fdfab0 @ 0x140fdfab0
 * 376 bytes, 25 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdfb74 (indirect)
 *   0x140fdfbb1 sub_140fdfab0
 *   0x140fdfbe1 (indirect)
 *   0x140fdfc07 sub_140fdfab0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fdfab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdf520_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140fdfab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdfab0_0) == 16, "");

struct s_140fdfab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdfab0_1) == 8, "");

// 0x140fdfab0 sub_140fdfab0 (376 bytes)
// likely: the result (heuristic)
void *sub_140fdfab0(struct s_140fdfab0_0 *a1, struct s_140fdfab0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v7, v14;
    uint64_t v2, v3, v9, v15;
    void *v4, *v6, *v13, *v16;
    uint16_t v5;
    int32_t v8, v10, v11, v12;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (void *)a1->f0x8_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = a2->f0x6_16;
    if (v5 == 0) {
        return NULL;
    }
    v6 = v4 + (uint64_t)a2->f0x4_16 * 12;
    v7 = *(uint32_u *)a3;
    v8 = (uint64_t)v5 - 1;
    v9 = 0;
    for (;;) {
        v10 = v8 - (uint32_t)v9;
        if (v10 > -1) {
            v11 = v10;
        } else {
            v11 = v10 + 1;
        }
        v12 = (uint32_t)(v11 >> 1) + v9;
        v13 = v6 + (int64_t)v12 * 12;
        v14 = *(uint32_u *)v13;
        if (v14 <= v7) {
            if (v14 >= v7) {
                if (a4 != 1) {
                    v15 = a4 - 1;
                    v16 = a3 + 4;
                    v13 = (void *)sub_140fdfab0(a1, v13, v16, v15, v1, v2, v3) /* likely */;
                    if (v13 == NULL) break;
                    return v13;
                }
                if (v2 != 0) {
                    if ((uint8_t)((fn_t)v2)(v1, *(uint32_u *)(v13 + 4), v3, (uint32_t)v12) /* likely */ == 0) {
                        return NULL;
                    }
                }
                return v13;
            }
            v9 = (uint32_t)(v12 + 1);
        } else {
            v8 = v12 - 1;
        }
        if ((int32_t)v9 > v8) {
            v15 = a4 - 1;
            v16 = a3 + 4;
            break;
        }
    }
    if (*(uint32_u *)v6 != 0 || *(uint32_u *)a3 == 0) {
        return NULL;
    }
    if (a4 != 1) {
        v13 = (void *)sub_140fdfab0(a1, v6, v16, (uint32_t)v15, v1, v2, v3) /* likely */;
        return v13;
    }
    if (v2 != 0) {
        if ((uint8_t)((fn_t)v2)(v1, *(uint32_u *)(v6 + 4), v3) /* likely */ == 0) {
            return NULL;
        }
    }
    return v6;
}
