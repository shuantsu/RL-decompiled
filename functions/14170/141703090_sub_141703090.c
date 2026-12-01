/* sub_141703090 @ 0x141703090
 * 191 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417030b9 (indirect)
 *   0x1417030ef (indirect)
 *   0x1417030fe (indirect)
 *   0x14170312a memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8760 g_1423a8760 read 8
 * interface:
 *   signature: i32@rax sub_141703090(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141703090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141703090_0) == 24, "");

// 0x141703090 sub_141703090 (191 bytes)
// likely: the result (heuristic)
int32_t sub_141703090(struct s_141703090_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = a3 + 1 + a1->f0x10_64;
        if (a1->f0x10_64 < v2) {
            a1->f0x10_64 = v2;
            v3 = ((fn_t)*(uint64_u *)&g_1423a8760)(v1, v2) /* likely */;
            if (v3 == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8_64) /* likely */;
                return 5;
            }
            a1->f0x8_64 = v3;
        }
    } else {
        v4 = a3 + 1;
        a1->f0x10_64 = v4;
        v5 = ((fn_t)*(uint64_u *)&g_1423a8750)(v4) /* likely */;
        a1->f0x8_64 = v5;
        if (v5 == 0) {
            return 5;
        }
    }
    memcpy(a1->f0x0_64 + a1->f0x8_64) /* likely */;
    a1->f0x0_64 = a1->f0x0_64 + a3;
    *(uint8_t *)(a1->f0x0_64 + a1->f0x8_64) = 0;
    return 0;
}
