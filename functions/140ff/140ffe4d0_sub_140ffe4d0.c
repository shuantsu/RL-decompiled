/* sub_140ffe4d0 @ 0x140ffe4d0
 * 323 bytes, 22 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffe4f9 sub_140fa0810
 *   0x140ffe501 sub_140fa1570
 *   0x140ffe511 sub_140fcda50
 *   0x140ffe525 sub_140fa0810
 *   0x140ffe52d sub_140fa0680
 *   0x140ffe53d sub_140fcda50
 *   0x140ffe549 sub_140ffe700
 *   0x140ffe59c sub_140fa0810
 *   0x140ffe5a4 sub_140fa1570
 *   0x140ffe5b4 sub_140fcda50
 *   0x140ffe5c8 sub_140fa0810
 *   0x140ffe5d0 sub_140fa0680
 *   0x140ffe5e0 sub_140fcda50
 *   0x140ffe5ec sub_140ffe700
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517f88 g_142517f88 read 8
 *   0x142518a38 g_142518a38 read 8
 * interface:
 *   signature: i64@rax sub_140ffe4d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffe4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe4d0_0) == 226, "");

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0680_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffe4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ffe4d0_32 * */
    uint8_t _pad_0x18[192];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe4d0_32) == 226, "");

// 0x140ffe4d0 sub_140ffe4d0 (323 bytes)
// likely: the result (heuristic)
uint64_t sub_140ffe4d0(struct s_140ffe4d0_0 *a1)
{
    void *v1, *v2, *v3, *v6, *v7, *v8;
    uint64_t v4;
    struct s_140ffe4d0_32 *v5;

    a1->f0xd8_32 = 0;
    if (a1->f0xe0_8 == 0) {
        v1 = (void *)sub_140fa1570(sub_140fa0810());
    } else {
        v1 = (void *)a1 + 32;
    }
    v2 = (void *)a1 + 192;
    sub_140fcda50(v2, v1 + 48);
    if (a1->f0xe1_8 == 0) {
        v3 = (void *)sub_140fa0680(sub_140fa0810());
    } else {
        v3 = (void *)a1 + 112;
    }
    sub_140fcda50(v2, v3 + 48);
    v4 = sub_140ffe700(v2);
    if (*(uint64_u *)&g_142518a38 != (uint64_t)a1) {
        return v4;
    }
    v5 = *(ptr_u *)&g_142517f88;
    if (v5 == NULL) {
        return v4;
    }
    do {
        if ((void *)v5 == a1) goto continue_b19;
        if (v5->f0xe1_8 != 0 && v5->f0xe0_8 != 0) goto continue_b19;
        v5->f0xd8_32 = 0;
        if (v5->f0xe0_8 == 0) {
            v6 = (void *)sub_140fa1570(sub_140fa0810());
        } else {
            v6 = (void *)v5 + 32;
        }
        v7 = (void *)v5 + 192;
        sub_140fcda50(v7, v6 + 48);
        if (v5->f0xe1_8 == 0) {
            v8 = (void *)sub_140fa0680(sub_140fa0810());
        } else {
            v8 = (void *)v5 + 112;
        }
        sub_140fcda50(v7, v8 + 48);
        v4 = sub_140ffe700(v7);
    continue_b19:
        v5 = (struct s_140ffe4d0_32 *)v5->f0x10_64;
    } while (v5 != NULL);
    return v4;
}
