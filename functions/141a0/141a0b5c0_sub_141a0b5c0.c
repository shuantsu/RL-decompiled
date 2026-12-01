/* sub_141a0b5c0 @ 0x141a0b5c0
 * 152 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a0b5d9 sub_1405535e0
 *   0x141a0b63f (indirect)
 *   0x141a0b64d class_141b7b258::~class_141b7b258
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x141bff430 g_141bff430 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f7550 g_1424f7550 write|arg 8
 *   0x1424f7578 g_1424f7578 read 8
 *   0x1424f7588 g_1424f7588 read|write 8
 *   0x1424f7590 g_1424f7590 read|write 8
 * interface:
 *   signature: void sub_141a0b5c0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141a0b5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0b5c0_32) == 24, "");

// 0x141a0b5c0 sub_141a0b5c0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_141a0b5c0(void)
{
    struct s_141a0b5c0_32 *v1;
    void *v2, *v4;
    uint64_t v3;

    *(ptr_u *)&g_1424f7550 = (void *)&g_141b85978;
    sub_1405535e0(&g_1424f7550);
    *(ptr_u *)&g_1424f7550 = (void *)&g_141bff430;
    v1 = *(ptr_u *)&g_1424f7588;
    if (v1 != NULL) {
        v1->f0x10_64 = *(uint64_u *)&g_1424f7590;
        v1 = *(ptr_u *)&g_1424f7588;
    }
    v2 = *(ptr_u *)&g_1424f7590;
    if (v2 != NULL) {
        *(ptr_u *)v2 = v1;
    }
    *(uint64_u *)&g_1424f7588 = 0;
    *(uint64_u *)&g_1424f7590 = 0;
    v3 = *(uint64_u *)&g_1424f7578;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 230)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&g_1424f7550);
    return;
}
