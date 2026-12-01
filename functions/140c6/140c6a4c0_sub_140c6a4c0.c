/* sub_140c6a4c0 @ 0x140c6a4c0
 * 108 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6a50b (indirect)
 *   0x140c6a51a sub_140c6a330
 * tail calls:
 *   sub_140c6a3e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140c6a4c0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6a4c0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140c6a4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140c6a4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a4c0_0) == 48, "");

struct s_140c6a4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a4c0_32) == 16, "");

// 0x140c6a4c0 sub_140c6a4c0 (108 bytes)
// likely: that there is no result (heuristic)
void sub_140c6a4c0(struct s_140c6a4c0_0 *a1)
{
    struct s_140c6a4c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    v1 = (struct s_140c6a4c0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        sub_140c6a330((void *)a1 + 16);
        sub_140c6a3e0(a1); return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = v2 + (uint64_t)v1 + 16;
        if (*(uint64_u *)v4 != -2) {
            *(uint64_u *)v4 = 0xfffffffffffffffe;
            v1 = (struct s_140c6a4c0_32 *)a1->f0x28_64;
        }
        v5 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 56;
            v3 = v5;
        } else {
            break;
        }
    }
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, v1, v5) /* likely */;
    a1->f0x28_64 = 0;
    sub_140c6a330((void *)a1 + 16);
    sub_140c6a3e0(a1); return;
}
