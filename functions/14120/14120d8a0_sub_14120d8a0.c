/* sub_14120d8a0 @ 0x14120d8a0
 * 121 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d8ab __chkstk
 *   0x14120d8cf (indirect)
 *   0x14120d8e7 fgets (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239dfd0 g_14239dfd0 read 8
 * interface:
 *   signature: i32@rax sub_14120d8a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120d8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d8a0_0) == 72, "");

// 0x14120d8a0 sub_14120d8a0 (121 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_14120d8a0(struct s_14120d8a0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    __chkstk();
    *(uint8_t *)a2 = 0;
    v1 = a1->f0x40_64;
    v2 = a3;
    if ((a1->f0x30_32 & 0x8000) == 0) {
        if (fgets(a2, v2, v1) /* likely */ == 0) {
            return 0;
        }
    } else if (((fn_t)*(uint64_u *)&g_14239dfd0)(a2, v2, v1) /* likely */ == 0) {
        return 0;
    }
    if (*(uint8_t *)a2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        if (v3 > 0x7fffffff) break;
        a2 = a2 + 1;
        v3 = v3 + 1;
    } while (*(uint8_t *)a2 != 0);
    return v3 & 0x7fffffff;
}
