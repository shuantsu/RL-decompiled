/* sub_141040330 @ 0x141040330
 * 101 bytes, 8 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104034b sub_141009450
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141040330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141040330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141040330_32 * */
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_141034310_2 * */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[184];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[2];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040330_0) == 325, "");

struct s_141034310_2; /* likely: accessed elsewhere (types.h) */

struct s_141040330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040330_32) == 344, "");

// 0x141040330 sub_141040330 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141040330(struct s_141040330_0 *a1)
{
    struct s_141034310_2 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_141040330_32 *v4;

    v1 = (struct s_141034310_2 *)a1->f0x70_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_141009450(v1, a1->f0x80_64);
    }
    if ((a1->f0x140_16 != 0) ^ ((uint16_t)v2 != 0)) {
        a1->f0x144_8 = a1->f0x144_8 | 2;
    }
    v3 = a1->f0x144_8 & 2;
    a1->f0x140_16 = v2;
    if (v3 != 0) {
        v4 = (struct s_141040330_32 *)a1->f0x8_64;
        if (v4 != NULL) {
            v4->f0x154_32 = 0x42ca0000;
        }
    }
    return;
}
