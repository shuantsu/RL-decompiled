/* sub_140d1e8a0 @ 0x140d1e8a0
 * 119 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1e8c3 (indirect)
 *   0x140d1e8fa sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250e458 g_14250e458 write 4
 * interface:
 *   signature: void sub_140d1e8a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1e8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint32_t f0x438_32;
    uint32_t f0x43c_32;
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e8a0_0) == 1096, "");

// 0x140d1e8a0 sub_140d1e8a0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140d1e8a0(struct s_140d1e8a0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x440_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14250dd30;
        VCALL(v2, 16)(v2, v1) /* likely */;
    }
    a1->f0x440_64 = 0;
    a1->f0x438_32 = 0;
    if (a1->f0x43c_32 != 0) {
        a1->f0x43c_32 = 0;
        v3 = a1->f0x430_64;
        if (v3 != 0) {
            a1->f0x430_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_14250e458 = 0;
    return;
}
