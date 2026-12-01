/* sub_140a89760 @ 0x140a89760
 * 233 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a89792 (indirect)
 *   0x140a897ad (indirect)
 *   0x140a897cd (indirect)
 *   0x140a897e9 (indirect)
 *   0x140a89809 (indirect)
 *   0x140a89825 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a89760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a89760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a89760_1) == 28, "");

struct s_140a89760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a89760_0) == 28, "");

// 0x140a89760 sub_140a89760 (233 bytes)
// likely: the result (heuristic)
struct s_140a89760_0 *sub_140a89760(struct s_140a89760_0 *a1, struct s_140a89760_1 *a2)
{
    uint64_t v1, v2, v5, v6, v9, v10;
    void *v3, *v4, *v7, *v8, *v11, *v12;

    v1 = a2->f0x0_64;
    v2 = a1->f0x0_64;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 199)(v3, v1) /* likely */;
    }
    a1->f0x0_64 = v1;
    if (v2 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 225)(v4, v2) /* likely */;
    }
    v5 = a2->f0x8_64;
    v6 = a1->f0x8_64;
    if (v5 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 196)(v7, v5) /* likely */;
    }
    a1->f0x8_64 = v5;
    if (v6 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 222)(v8, v6) /* likely */;
    }
    v9 = a2->f0x10_64;
    v10 = a1->f0x10_64;
    if (v9 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 201)(v11, v9) /* likely */;
    }
    a1->f0x10_64 = v9;
    if (v10 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 227)(v12, v10) /* likely */;
    }
    a1->f0x18_32 = a2->f0x18_32;
    return a1;
}
