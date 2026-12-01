/* sub_1413b0860 @ 0x1413b0860
 * 309 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b08c5 sub_1413759f0
 *   0x1413b08e6 isdigit (import)
 *   0x1413b0904 isdigit (import)
 *   0x1413b092f atoi (import)
 *   0x1413b097b sub_1413b0660
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b0860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b0710_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413b0860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0860_1) == 16, "");

// 0x1413b0860 sub_1413b0860 (309 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1413b0860(void *a1, struct s_1413b0860_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v7, v8, v9, v10, v11, v12;
    bool v2;
    void *v4, *v6;
    uint32_t v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a2->f0x8_64;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    if (v2) {
        v3 = 0xffffffffffffffff;
    } else {
        v4 = (void *)a2->f0x0_64;
        v3 = 0;
        while (*(uint8_t *)(v4 + v3) != 46) {
            v3 = v3 + 1;
            if (v3 >= v1) {
                v3 = 0xffffffffffffffff;
                break;
            }
        }
    }
    v5 = (*(uint32_u *)a1 >> 5) & 0x1f;
    sub_1413759f0(a2, &local_28, 58);
    v6 = (void *)local_28;
    if (local_20 != 0 && v6 != NULL) {
        if ((uint32_t)isdigit((uint32_t)*(int8_t *)v6, &local_28, 58) /* likely */ != 0) {
            if (local_20 < 2) {
                v7 = 1;
            } else {
                v7 = 1;
                do {
                    if ((uint32_t)isdigit((uint32_t)*(int8_t *)(v6 + v7)) /* likely */ == 0) break;
                    v7 = v7 + 1;
                } while (v7 < local_20);
            }
            v8 = a2->f0x8_64;
            v9 = v8 < v7 ? v8 : v7;
            a2->f0x0_64 = a2->f0x0_64 + v9;
            a2->f0x8_64 = v8 - v9;
            v5 = (uint32_t)atoi(v6) /* likely */;
        }
    }
    *(uint32_u *)a1 = *(uint32_u *)a1 & 0xfffffc1f;
    *(uint32_u *)a1 = *(uint32_u *)a1 | ((v5 & 0x1f) << 5);
    if ((int64_t)v3 >= 0) {
        *(uint32_u *)a1 = *(uint32_u *)a1 & 0xffffffe0;
        v10 = a2->f0x8_64;
        v11 = v10 == 0 ? v10 : 1;
        a2->f0x0_64 = a2->f0x0_64 + v11;
        a2->f0x8_64 = v10 - v11;
        v12 = sub_1413b0660(a2, *(uint32_u *)a1 & 0x1f, 58);
        *(uint32_u *)a1 = *(uint32_u *)a1 & 0xffffffe0;
        *(uint32_u *)a1 = *(uint32_u *)a1 | ((uint32_t)v12 & 0x1f);
    }
    return;
}
