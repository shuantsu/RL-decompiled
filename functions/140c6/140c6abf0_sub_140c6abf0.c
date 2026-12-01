/* sub_140c6abf0 @ 0x140c6abf0
 * 142 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6ac00 sub_140c6a250
 *   0x140c6ac1b void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140c6ac37 (indirect)
 *   0x140c6ac54 (indirect)
 *   0x140c6ac71 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140c6abf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6abf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140c6abf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4424];
    uint64_t f0x1148_64;
    uint8_t _pad_0x1150[16];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[8];
    uint64_t f0x1170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6abf0_0) == 4472, "");

// 0x140c6abf0 sub_140c6abf0 (142 bytes)
// likely: the result (heuristic)
uint64_t sub_140c6abf0(struct s_140c6abf0_0 *a1)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5, *v7;

    sub_140c6a250((void *)a1 + 4552);
    v1 = eh_vector_destructor_iterator((void *)a1 + 4488, 8, 8, sub_1402d3640);
    v2 = a1->f0x1170_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        v1 = VCALL(v3, 230)(v3, v2) /* likely */;
    }
    v4 = a1->f0x1160_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        v1 = VCALL(v5, 233)(v5, v4) /* likely */;
    }
    v6 = a1->f0x1148_64;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        v1 = VCALL(v7, 236)(v7, v6) /* likely */;
    }
    return v1;
}
