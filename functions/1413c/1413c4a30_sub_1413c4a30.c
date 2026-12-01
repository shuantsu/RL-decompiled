/* sub_1413c4a30 @ 0x1413c4a30
 * 142 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4a48 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c4a30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c4a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4a30_0) == 64, "");

// 0x1413c4a30 sub_1413c4a30 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1413c4a30(struct s_1413c4a30_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10;
    uint64_t v2, v3, v5;

    v1 = (void *)a1->f0x18_64;
    v2 = VCALL(v1, 10)(v1, 2040, 0) /* likely */;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    if (v3 != 0) {
        *(uint64_u *)(v3 + 2024) = v2;
        *(uint64_u *)(v3 + 2016) = a1->f0x38_64;
        a1->f0x38_64 = v3;
        v4 = (void *)(v3 + 32);
        v5 = 21;
        do {
            v6 = v4 - 32;
            *(uint64_u *)v6 = a1->f0x30_64;
            v7 = v4 - 16;
            *(ptr_u *)v7 = v6;
            v8 = v4 + 32;
            *(ptr_u *)v4 = v7;
            v9 = v4 + 16;
            *(ptr_u *)v9 = v4;
            *(ptr_u *)v8 = v9;
            v10 = v4 + 48;
            *(ptr_u *)v10 = v8;
            a1->f0x30_64 = (uint64_t)v10;
            v4 = v4 + 96;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}
