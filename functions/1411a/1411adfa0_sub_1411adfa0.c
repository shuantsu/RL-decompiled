/* sub_1411adfa0 @ 0x1411adfa0
 * 73 bytes, 8 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411adfa7 __chkstk
 *   0x1411adfc4 sub_1411a5750
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411adfa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411adfa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adfa0_1) == 20, "");

// 0x1411adfa0 sub_1411adfa0 (73 bytes)
// likely: the result (heuristic)
int32_t sub_1411adfa0(void *a1, struct s_1411adfa0_1 *a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0xc_32 != 0) {
        v1 = sub_1411a5750(a1, (uint8_t)a2->f0x10_32);
        if (v1 == 0) {
            return 0;
        }
    } else {
        v1 = 0;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = v1;
    }
    return 1;
}
