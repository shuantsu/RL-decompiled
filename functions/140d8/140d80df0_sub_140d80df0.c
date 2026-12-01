/* sub_140d80df0 @ 0x140d80df0
 * 66 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d80e15 (indirect)
 * tail calls:
 *   EOS_Platform_Tick (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250fda8 g_14250fda8 read 8
 * interface:
 *   signature: void sub_140d80df0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d80df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80df0_0) == 856, "");

// 0x140d80df0 sub_140d80df0 (66 bytes)
void sub_140d80df0(struct s_140d80df0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14250fda8;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x350_64;
    if (v2 != NULL) {
        VCALL(v2, 89)(v2) /* likely */;
        v1 = *(uint64_u *)&g_14250fda8;
    }
    EOS_Platform_Tick(v1) /* likely */; return;
}
