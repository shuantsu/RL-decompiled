/* sub_1407725e0 @ 0x1407725e0
 * 187 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407725fa (indirect)
 *   0x14077262a (indirect)
 *   0x140772649 (indirect)
 *   0x14077266a (indirect)
 *   0x140772684 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1407725e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407725e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407725e0_0) == 56, "");

// 0x1407725e0 sub_1407725e0 (187 bytes)
// likely: that there is no result (heuristic)
void sub_1407725e0(struct s_1407725e0_0 *a1)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v8;
    uint64_t v3, v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (uint32_t)VCALL(&a1->f0x30_64, 1)((void *)a1 + 48) /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 28)(v2, &shadow_0, v1, (void *)a1 + 48, 1) /* likely */;
    v3 = shadow_0;
    v4 = a1->f0x28_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 202)(v6, v3) /* likely */;
        v5 = shadow_0;
    }
    a1->f0x28_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v4) /* likely */;
        v5 = shadow_0;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v5) /* likely */;
    }
    return;
}
