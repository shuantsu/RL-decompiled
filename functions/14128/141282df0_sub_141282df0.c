/* sub_141282df0 @ 0x141282df0
 * source (likely, from 3 reporter calls): crypto\bio\bf_readbuff.c
 * 153 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141282dfb __chkstk
 *   0x141282e14 sub_1411e1a00
 *   0x141282e39 sub_1411e1a00
 *   0x141282e55 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d840 "crypto\\bio\\bf_readbuff.c"
 * interface:
 *   signature: i32@rax sub_141282df0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_141282df0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282df0_0) == 72, "");

struct s_141282df0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282df0_32) == 16, "");

// 0x141282df0 sub_141282df0 (153 bytes)
// likely: the result (heuristic)
int32_t sub_141282df0(struct s_141282df0_0 *a1)
{
    struct s_141282df0_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141282df0_32 *)sub_1411e1a00(40);
    if (v1 != NULL) {
        v1->f0x0_32 = 4096;
        v2 = sub_1411e1a00(4096);
        v1->f0x8_64 = v2;
        if (v2 != 0) {
            a1->f0x40_64 = (uint64_t)v1;
            a1->f0x28_32 = 1;
            a1->f0x30_32 = 0;
            return 1;
        }
        sub_1411e1720();
    }
    return 0;
}
