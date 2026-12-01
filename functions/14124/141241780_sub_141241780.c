/* sub_141241780 @ 0x141241780
 * 177 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141241795 __chkstk
 *   0x1412417c1 memcpy (import)
 *   0x14124180e memset (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141241780(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141241780_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241780_1) == 20, "");

// 0x141241780 sub_141241780 (177 bytes)
// likely: the result (heuristic)
int32_t sub_141241780(void *a1, struct s_141241780_1 *a2, int32_t a3, uint8_t a4)
{
    int32_t v1, v2;
    uint32_t v3;
    uint8_t v4, v6;
    uint64_t v5;

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 < 0) {
        return 0;
    }
    if (v1 > a3) {
        return 0;
    }
    if (v1 < 1) {
        v2 = a2->f0x0_32;
        memset(a1 + v2, a4, (int64_t)(a3 - v2)) /* likely */;
        return 1;
    }
    memcpy(a1, a2->f0x8_64, (int64_t)v1) /* likely */;
    v3 = a2->f0x10_32 & 7;
    if (v3 != 0) {
        v4 = ashr32(255, (uint8_t)(8 - v3));
        v5 = (int32_t)a2->f0x0_32 + (uint64_t)a1 - 1;
        v6 = *(uint8_t *)v5;
        if (a4 != 0) {
            *(uint8_t *)v5 = v6 | v4;
        } else {
            *(uint8_t *)v5 = ~v4 & v6;
        }
    }
    v2 = a2->f0x0_32;
    memset(a1 + v2, a4, (int64_t)(a3 - v2)) /* likely */;
    return 1;
}
