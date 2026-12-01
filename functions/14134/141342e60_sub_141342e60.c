/* sub_141342e60 @ 0x141342e60
 * 167 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141342e6e __chkstk
 *   0x141342ed6 sub_1412d1960
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141342e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342e60_0) == 64, "");

// 0x141342e60 sub_141342e60 (167 bytes)
// likely: the result (heuristic)
int32_t sub_141342e60(struct s_141342e60_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    if (a4 >= 8) {
        v1 = a3;
        v2 = a4 >> 3;
        do {
            sub_1412d1960(v1, v1 + (a2 - (uint64_t)a3), (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, (a1->f0x3c_32 >> 1) & 1);
            v1 = v1 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return 1;
}
