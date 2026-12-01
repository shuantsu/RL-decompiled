/* sub_140512d50 @ 0x140512d50
 * 126 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140512d6c (indirect)
 *   0x140512d86 (indirect)
 *   0x140512da0 (indirect)
 *   0x140512dba (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140512d50(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140512d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512d50_0) == 88, "");

// 0x140512d50 sub_140512d50 (126 bytes)
// likely: that there is no result (heuristic)
void sub_140512d50(struct s_140512d50_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    v3 = a1->f0x48_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 225)(v4, v3) /* likely */;
    }
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 227)(v6, v5) /* likely */;
    }
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 225)(v8, v7) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)a1); return;
}
