/* sub_1414084a0 @ 0x1414084a0
 * 214 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414084cf (indirect)
 *   0x1414084ff (indirect)
 *   0x14140852d (indirect)
 *   0x141408558 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414084a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414084a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[1032];
    uint64_t f0x478_64; /* pointer */
    uint8_t _pad_0x480[8];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[264];
    uint64_t f0x598_64; /* pointer */
    uint8_t _pad_0x5a0[8];
    uint64_t f0x5a8_64;
    uint8_t _pad_0x5b0[264];
    uint64_t f0x6b8_64; /* pointer */
    uint8_t _pad_0x6c0[8];
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[264];
    uint64_t f0x7d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414084a0_0) == 2016, "");

// 0x1414084a0 sub_1414084a0 (214 bytes)
// likely: that there is no result (heuristic)
void sub_1414084a0(struct s_1414084a0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12;

    v1 = (void *)a1->f0x7d8_64;
    v2 = (void *)a1 + 1752;
    if (v1 != v2) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1) /* likely */;
    }
    a1->f0x7d8_64 = (uint64_t)v2;
    a1->f0x6c8_64 = 0;
    v4 = (void *)a1 + 1464;
    v5 = (void *)a1->f0x6b8_64;
    if (v5 != v4) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v5) /* likely */;
    }
    a1->f0x6b8_64 = (uint64_t)v4;
    v7 = (void *)a1 + 1176;
    a1->f0x5a8_64 = 0;
    v8 = (void *)a1->f0x598_64;
    if (v8 != v7) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v8) /* likely */;
    }
    a1->f0x598_64 = (uint64_t)v7;
    v10 = (void *)a1 + 120;
    a1->f0x488_64 = 0;
    v11 = (void *)a1->f0x478_64;
    if (v11 != v10) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v11) /* likely */;
    }
    a1->f0x68_64 = 0;
    a1->f0x478_64 = (uint64_t)v10;
    return;
}
