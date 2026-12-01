/* sub_1411cf570 @ 0x1411cf570
 * 114 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cf57b __chkstk
 *   0x1411cf5a3 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411cf570(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411cf570_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf570_2) == 16, "");

// 0x1411cf570 sub_1411cf570 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1411cf570(void *a1, void *a2, struct s_1411cf570_2 *a3, int32_t a4)
{
    int32_t v1;

    __chkstk();
    if (a3 == NULL) {
        *(uint64_u *)a2 = 0;
        return 1;
    }
    v1 = a3->f0x0_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        return 1;
    }
    if (v1 < 0 || v1 > a4) {
        return 0;
    }
    memcpy(a1, a3->f0x8_64, (int64_t)v1) /* likely */;
    *(uint64_u *)a2 = (int32_t)a3->f0x0_32;
    return 1;
}
