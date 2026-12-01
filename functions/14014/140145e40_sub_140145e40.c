/* sub_140145e40 @ 0x140145e40
 * 333 bytes, 7 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140145e67 sub_1400857c0
 *   0x140145ead (indirect)
 *   0x140145ed3 (indirect)
 *   0x140145eeb sub_1400a1d40
 *   0x140145f0f (indirect)
 *   0x140145f1a sub_1400bf6c0
 *   0x140145f31 sub_1400bf6c0
 *   0x140145f56 (indirect)
 *   0x140145f68 sub_1400a7f30
 *   0x140145f7d sub_1400a7f30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_140145e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140145e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140145e40_0) == 16, "");

struct s_140145e40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140145e40_2) == 105, "");

struct s_1400a7f30_0; /* likely: accessed elsewhere (types.h) */

// 0x140145e40 sub_140145e40 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140145e40(struct s_140145e40_0 *a1, void *a2, struct s_140145e40_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v5;
    struct s_1400a7f30_0 *v3;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint32_t local_40;
    uint8_t local_38;
    uint64_t local_30;

    if (a3->f0x68_8 == 0) {
        if ((uint8_t)a4 == 0) {
            v1 = sub_1400bf6c0(a1->f0x8_64);
            *(uint8_t *)local_58 = 4;
            VCALL(a2, 6)(a2, local_58, 1, 0, 1) /* likely */;
            v2 = (uint32_t)v1;
            sub_1400a7f30((void *)a3 + 8, a2, v2, 0);
            v3 = (void *)a3 + 56;
            v4 = 0;
        } else {
            *(uint8_t *)local_58 = (uint8_t)sub_1400a1d40((void *)a3 + 56, 0) | 2;
            VCALL(a2, 6)(a2, local_58, 1, 0, 1) /* likely */;
            v2 = (uint32_t)sub_1400bf6c0(a1->f0x8_64);
            v3 = (void *)a3 + 8;
            v4 = 0;
        }
        sub_1400a7f30(v3, a2, v2, v4);
    } else {
        sub_1400857c0(local_58, 0);
        local_40 = 0xffffffff;
        local_38 = 0;
        *(uint64_u *)local_58 = 0x142007010;
        *(uint64_u *)&local_58[8] = 0x141fffd20;
        local_30 = 0xffffffff;
        v5 = (uint32_t)VCALL(a1, 4)(a1, a4) /* likely */;
        VCALL(local_58, 32)(local_58, a2, local_60, &g_14251bc60, 1, v5) /* likely */;
    }
    return;
}
