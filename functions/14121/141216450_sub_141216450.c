/* sub_141216450 @ 0x141216450
 * 127 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216457 __chkstk
 *   0x1412164a4 memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141216450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141216450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216450_0) == 40, "");

// 0x141216450 sub_141216450 (127 bytes)
// likely: the result (heuristic)
int32_t sub_141216450(struct s_141216450_0 *a1, void *a2)
{
    uint64_t v1, v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    a1->f0x20_64 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    a1->f0x20_64 = v1;
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return 1;
    }
    if (a1->f0x8_32 != 4) {
        return 0;
    }
    if (a1->f0x18_64 < v1) {
        return 0;
    }
    memcpy(v2, a2, v1) /* likely */;
    if (a1->f0x18_64 > v1) {
        *(uint8_t *)(v1 + a1->f0x10_64) = 0;
    }
    return 1;
}
