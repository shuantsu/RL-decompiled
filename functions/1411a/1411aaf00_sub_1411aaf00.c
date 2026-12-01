/* sub_1411aaf00 @ 0x1411aaf00
 * 114 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aaf07 __chkstk
 *   0x1411aaf2b sub_1411a5750
 *   0x1411aaf42 sub_1411f3b90
 *   0x1411aaf51 sub_1411fb1c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411aaf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fb1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411aaf00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aaf00_2) == 20, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1411aaf00 sub_1411aaf00 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1411aaf00(void *a1, struct s_1411fb1c0_0 *a2, struct s_1411aaf00_2 *a3)
{
    struct s_1411f3b90_0 *v1;
    int32_t v2;

    __chkstk();
    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    if (a3->f0xc_32 != 0) {
        v1 = (struct s_1411f3b90_0 *)sub_1411a5750(a1, (uint8_t)a3->f0x10_32);
        if (v1 == NULL) {
            return 0;
        }
    } else {
        v1 = NULL;
    }
    if (v1 != NULL) {
        v2 = (sub_1411f3b90(v1) << 1) + 2;
        if ((int32_t)sub_1411fb1c0(a2) >= v2) {
            return 1;
        }
    }
    return 0;
}
