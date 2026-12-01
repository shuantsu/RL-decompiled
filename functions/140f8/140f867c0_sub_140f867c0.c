/* sub_140f867c0 @ 0x140f867c0
 * 248 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f86886 sub_140f813f0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f867c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f813f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f867c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f867c0_0) == 12, "");

// 0x140f867c0 sub_140f867c0 (248 bytes)
// likely: that there is no result (heuristic)
void sub_140f867c0(struct s_140f867c0_0 *a1)
{
    int32_t v1, v7, v11, v16;
    uint64_t v2, v3, v4, v6, v8, v10, v12, v13, v14, v15;
    void *v5, *v9;

    v1 = (int32_t)a1->f0x8_32 / 4;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v2 + 1;
        v7 = v3 + 1;
        v8 = v2 << 4;
        v9 = v5 + ((v7 < (int32_t)v4 ? v6 : 0) << 4);
        v10 = v8 + (uint64_t)v5;
        if (*(uint32_u *)v10 != *(uint32_u *)v9 || *(uint32_u *)(v10 + 8) != *(uint32_u *)(v9 + 8)) goto continue_b8;
        if ((int32_t)v3 < (int32_t)(v4 - 1)) {
            do {
                v8 = v8 + 16;
                v11 = (uint32_t)v3 + 1;
                v12 = a1->f0x0_64 + v8;
                *(uint32_u *)(v12 - 16) = *(uint32_u *)v12;
                v13 = a1->f0x0_64 + v8;
                *(uint32_u *)(v13 - 12) = *(uint32_u *)(v13 + 4);
                v14 = a1->f0x0_64 + v8;
                *(uint32_u *)(v14 - 8) = *(uint32_u *)(v14 + 8);
                v15 = a1->f0x0_64 + v8;
                *(uint32_u *)(v15 - 4) = *(uint32_u *)(v15 + 12);
                v3 = (uint32_t)v11;
            } while (v11 < (int32_t)a1->f0x8_32 / 4 - 1);
        }
        sub_140f813f0(a1, a1->f0x8_32 - 4);
    continue_b8:
        v16 = (int32_t)a1->f0x8_32 / 4;
        v2 = v6;
        v3 = (uint32_t)v7;
        v4 = (uint32_t)v16;
    } while (v7 < v16);
    return;
}
