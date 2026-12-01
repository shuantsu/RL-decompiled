/* sub_1414556f0 @ 0x1414556f0
 * 183 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141455713 sub_1413f1da0
 *   0x14145571e sub_1413f0750
 *   0x14145572b sub_1413f0ff0
 *   0x141455738 sub_1413f0750
 *   0x141455758 sub_1413f0ff0
 *   0x14145576a (indirect)
 *   0x141455782 sub_1413f0ff0
 *   0x141455794 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414556f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414556f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414556f0_32 * */
    uint8_t _pad_0x20[36];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414556f0_0) == 70, "");

struct s_1413f0750_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_1414556f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414556f0_32) == 4, "");

// 0x1414556f0 sub_1414556f0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_1414556f0(struct s_1414556f0_0 *a1, struct s_1413f0750_0 *a2, struct s_1413f0750_1 *a3)
{
    struct s_1414556f0_32 *v1, *v2, *v4;
    bool v3;
    uint32_t v5, v7;
    void *v6, *v8;
    uint8_t local_28[32];

    v1 = (struct s_1414556f0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct s_1414556f0_32 *)sub_1413f0750(a2, a3);
    } else {
        v2 = (struct s_1414556f0_32 *)sub_1413f0750(a2, sub_1413f1da0(v1, local_28, a3));
        sub_1413f0ff0(local_28);
    }
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x0_32 = v2->f0x0_32 + 1;
    }
    v4 = (struct s_1414556f0_32 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = v4->f0x0_32;
        v4->f0x0_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413f0ff0(v4);
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
    }
    a1->f0x18_64 = (uint64_t)v2;
    a1->f0x44_16 = a1->f0x44_16 + 1;
    if (!v3) {
        v7 = v2->f0x0_32;
        v2->f0x0_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413f0ff0(v2);
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v2) /* likely */;
        }
    }
    return;
}
