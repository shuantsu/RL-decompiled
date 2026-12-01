/* sub_141265d80 @ 0x141265d80
 * source (likely, from 1 reporter call): crypto\bio\ossl_core_bio.c:52
 * 107 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265d87 __chkstk
 *   0x141265dae sub_1411e2750
 *   0x141265db9 sub_1411ecb70
 *   0x141265dce sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91170 "crypto\\bio\\ossl_core_bio.c"
 * interface:
 *   signature: i32@rax sub_141265d80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141265d80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411e2750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265d80_0) == 24, "");

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

// 0x141265d80 sub_141265d80 (107 bytes)
// likely: the result (heuristic)
int32_t sub_141265d80(struct s_141265d80_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    __chkstk();
    if (a1 != NULL) {
        v1 = a1->f0x0_32;
        a1->f0x0_32 = v1 - 1;
        if (v1 <= 1) {
            v2 = sub_1411e2750(a1->f0x10_64);
            sub_1411ecb70(a1->f0x8_64);
            sub_1411e1720();
            return v2;
        }
    }
    return 1;
}
