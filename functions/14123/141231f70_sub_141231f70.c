/* sub_141231f70 @ 0x141231f70
 * source (likely, from 1 reporter call): crypto\initthread.c:395
 * 143 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231f85 __chkstk
 *   0x141231fa3 sub_141231920
 *   0x141231fc2 sub_1411e16d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86150 "crypto\\initthread.c"
 * globals:
 *   0x14239db80 g_14239db80 arg
 * interface:
 *   signature: i32@rax sub_141231f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141231f70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231f70_32) == 32, "");

// 0x141231f70 sub_141231f70 (143 bytes)
// likely: the result (heuristic)
int32_t sub_141231f70(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_141231f70_32 *v2;

    __chkstk();
    v1 = sub_141231920(&g_14239db80, 1, 0) /* likely */;
    if (v1 != 0) {
        v2 = (struct s_141231f70_32 *)sub_1411e16d0(32);
        if (v2 != NULL) {
            v2->f0x10_64 = a3;
            v2->f0x8_64 = (uint64_t)a2;
            v2->f0x0_64 = a1;
            v2->f0x18_64 = *(uint64_u *)v1;
            *(ptr_u *)v1 = v2;
            return 1;
        }
    }
    return 0;
}
