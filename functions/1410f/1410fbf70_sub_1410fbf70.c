/* sub_1410fbf70 @ 0x1410fbf70
 * 192 bytes, 6 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fbff9 memset (import)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410fbf70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410fbf70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410fbf70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fbf70_0) == 24, "");

// 0x1410fbf70 sub_1410fbf70 (192 bytes)
// likely: that there is no result (heuristic)
void sub_1410fbf70(struct s_1410fbf70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;
    uint64_t v12;

    v1 = 0;
    do {
        v2 = a1->f0xc_32;
        v3 = a1->f0x10_32;
        v4 = v2 - a1->f0x14_32 % v2;
        v5 = a2 - v1;
        v6 = v4 >= v5 ? v5 : v4;
        if (v3 == 0) goto continue_b4;
        v7 = 0;
        v8 = v3;
        do {
            v9 = a1->f0x14_32;
            v10 = a1->f0xc_32;
            v11 = v9 % v10;
            v12 = v10 * v7;
            memset(a1->f0x0_64 + (((v9 - v11) % a1->f0x8_32 * v8 + v12 + v11) << 2), 0, v6 << 2, v12) /* likely */;
            v13 = a1->f0x10_32;
            v14 = v7 + 1;
            v7 = v14;
            v8 = v13;
        } while (v7 < v8);
    continue_b4:
        a1->f0x14_32 = a1->f0x14_32 + v6;
        v15 = v1 + v6;
        v1 = v15;
    } while (v1 < a2);
    return;
}
