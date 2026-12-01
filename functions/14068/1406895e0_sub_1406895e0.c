/* sub_1406895e0 @ 0x1406895e0
 * 265 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140689629 (indirect)
 *   0x140689654 (indirect)
 *   0x140689661 (indirect)
 *   0x140689694 sub_140324820
 *   0x1406896ac sub_140324820
 *   0x1406896ce sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406895e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406895e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406895e0_1) == 48, "");

// 0x1406895e0 sub_1406895e0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1406895e0(void *a1, struct s_1406895e0_1 *a2)
{
    void *v1, *v3, *v4, *v9;
    uint64_t v2, v6, v7, v8, v10, v11, v12;
    int32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    VCALL(a1, 90)(a1, &local_18) /* likely */;
    v5 = *(uint32_u *)local_10;
    if (v5 >= 1) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = v6 + local_18;
            *(uint64_u *)(v8 + 24) = 0;
            v9 = (void *)(v8 + 16);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v8 + 8) = 0;
            v11 = *(uint64_u *)v8;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            v6 = v6 + 32;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    *(uint64_u *)local_10 = 0;
    v12 = local_18;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
