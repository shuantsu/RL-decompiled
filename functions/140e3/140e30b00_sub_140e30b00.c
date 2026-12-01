/* sub_140e30b00 @ 0x140e30b00
 * 238 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e30b7a sub_140e54940
 *   0x140e30b8c sub_140334830
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e30b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e30b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e30b00_0) == 124, "");

// 0x140e30b00 sub_140e30b00 (238 bytes)
// likely: that there is no result (heuristic)
void sub_140e30b00(struct s_140e30b00_0 *a1, uint64_t a2)
{
    int32_t v1, v4, v12, v13, v14, v16, v17;
    void *v2, *v3, *v7, *v11;
    int64_t v5;
    uint64_t v6, v9, v15;
    uint32_t v8, v10;

    v1 = a1->f0x78_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = v2;
    v4 = 0;
    v5 = 0;
    while (*(uint64_u *)v3 != a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return;
        }
        v3 = v3 + 128;
        v4 = v4 + 1;
    }
    v6 = ((int64_t)v4 << 7) + (uint64_t)v2;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)(v6 + 32);
    v8 = *(uint32_u *)v7;
    if (v8 != 0) {
        v9 = v8;
        do {
            sub_140e54940(a1, a2, (uint32_t)(v9 - 1)) /* likely */;
            v10 = *(uint32_u *)v7;
            v9 = v10;
        } while (v10 != 0);
    }
    sub_140334830(v6 + 48, 0);
    v11 = (void *)(v6 + 120);
    v12 = *(uint32_u *)v11;
    if (v12 != 0 && v12 >= 1) {
        v13 = v12;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(v6 + 112);
            v16 = v14 + 1;
            *(uint32_u *)(((v15 == 0 ? v6 + 104 : 0) | v15) + ((((int64_t)v13 - 1) & v14) << 2)) = 0xffffffff;
            v17 = *(uint32_u *)v11;
            v13 = v17;
            v14 = v16;
        } while (v14 < v13);
    }
    return;
}
