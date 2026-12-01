/* sub_1412dfc00 @ 0x1412dfc00
 * 168 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dfc10 __chkstk
 *   0x1412dfc7a (indirect)
 *   0x1412dfc8a (indirect)
 * tail calls:
 *   sub_14000b700
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412dfc00(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dfc00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412dfc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dfc00_0) == 248, "");

// 0x1412dfc00 sub_1412dfc00 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1412dfc00(struct s_1412dfc00_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    __chkstk();
    v1 = a1->f0xe0_64;
    v2 = a1->f0xe8_64;
    v3 = a1->f0xf0_64;
    if (v1 == 0) {
        ((fn_t)v3)(a1, rdx, (void *)a1 + 192) /* likely */;
        sub_14000b700(a1, 248); return;
    }
    *(uint8_t *)((void *)a1 + v1 + 208) = 1;
    v4 = v1 + 1;
    if (v4 <= 15) {
        v5 = 15 - v1;
        v6 = (void *)a1 + 208 + v4;
        while (v5 != 0) {
            *(uint8_t *)v6 = 0;
            v5 = v5 - 1;
            v6 = v6 + 1;
        }
    }
    ((fn_t)v2)(a1, (void *)a1 + 208, 16, 0) /* likely */;
    ((fn_t)v3)(a1, rdx, (void *)a1 + 192) /* likely */;
    sub_14000b700(a1, 248); return;
}
