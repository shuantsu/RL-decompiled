/* sub_140c36420 @ 0x140c36420
 * 277 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3647b sub_140bdc6c0
 *   0x140c3648f sub_140324820
 *   0x140c364d0 memmove (import)
 *   0x140c364eb sub_1402d7bd0
 *   0x140c36510 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c36420(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bdc630_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140c36420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36420_0) == 16, "");

// 0x140c36420 sub_140c36420 (277 bytes)
// likely: that there is no result (heuristic)
void sub_140c36420(struct s_140c36420_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v12, v13;
    int32_t v2;
    void *v7;
    uint32_t v9, v11;

    v1 = a2;
    v2 = a3 + v1;
    v3 = v1 * 96;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = a1->f0x0_64 + v4;
            sub_140bdc6c0(v6 + 80);
            *(uint64_u *)(v6 + 64) = 0;
            v7 = (void *)(v6 + 56);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            v4 = v4 + 96;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_32 - a2;
    if (v9 != (uint32_t)a3) {
        v10 = a1->f0x0_64;
        memmove(v10 + v3, (int64_t)v2 * 96 + v10, (int64_t)(int32_t)(v9 - (uint32_t)a3) * 96) /* likely */;
    }
    v11 = a1->f0x8_32 - (uint32_t)a3;
    a1->f0x8_32 = v11;
    if (a4 == 0) {
        return;
    }
    v12 = sub_1402d7bd0(v11, a1->f0xc_32, 96);
    if ((uint32_t)v12 != a1->f0xc_32) {
        a1->f0xc_32 = v12;
        v13 = a1->f0x0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a1->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 * 3) << 5, 8) /* likely */;
        }
    }
    return;
}
