/* sub_14030d350 @ 0x14030d350
 * 274 bytes, 13 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030d41f memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14030d350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e5da0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14030d350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d350_0) == 12, "");

// 0x14030d350 sub_14030d350 (274 bytes)
// likely: the result (heuristic)
int32_t sub_14030d350(struct s_14030d350_0 *a1, void *a2)
{
    int32_t v1, v2, v5, v10;
    int64_t v3;
    uint32_t v4, v7;
    uint64_t v6, v8, v11;
    void *v9;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint64_u *)a1->f0x0_64 != *(uint64_u *)a2;
    v5 = 0;
    do {
        v6 = v2;
        v3 = v3 + 1;
        v7 = v2 + 1;
        if (v3 < v1) {
            v8 = *(uint64_u *)a2;
            v9 = (void *)(a1->f0x0_64 + (v3 << 3));
            while (v4 == (*(uint64_u *)v9 != v8)) {
                v7 = v7 + 1;
                v3 = v3 + 1;
                if (v3 >= v1) break;
                v9 = v9 + 8;
            }
        }
        v10 = v7 - v2;
        if (v4 == 0) goto continue_b11;
        if (v5 != v2) {
            v11 = a1->f0x0_64;
            memmove(v11 + ((int64_t)v5 << 3), v11 + (v6 << 3), (int64_t)v10 << 3, v6) /* likely */;
        }
        v5 = v5 + v10;
    continue_b11:
        v2 = v7;
        v4 = v4 ^ 1;
    } while (v3 < v1);
    a1->f0x8_32 = v5;
    return v1 - v5;
}
