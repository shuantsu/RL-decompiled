/* sub_1415adb50 @ 0x1415adb50
 * 108 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415adb80 sub_1415ad9e0
 *   0x1415adb88 sub_1415ad9e0
 *   0x1415adb9a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1415adb50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415adb50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415adb50_0) == 9, "");

// 0x1415adb50 sub_1415adb50 (108 bytes)
// likely: the result (heuristic)
struct s_1415adb50_0 *sub_1415adb50(struct s_1415adb50_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 == a2) {
        a1->f0x8_8 = a2 != NULL;
        return a1;
    }
    if (v1 != NULL) {
        if (a1->f0x8_8 != 0) {
            a1->f0x8_8 = 0;
            sub_1415ad9e0(v1 + 8);
            sub_1415ad9e0(v1);
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a2 != NULL;
    return a1;
}
