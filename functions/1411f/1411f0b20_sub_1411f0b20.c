/* sub_1411f0b20 @ 0x1411f0b20
 * source (likely, from 6 reporter calls): crypto\bio\bf_buff.c:52-61
 * 239 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f0b2b __chkstk
 *   0x1411f0b44 sub_1411e1a00
 *   0x1411f0b69 sub_1411e16d0
 *   0x1411f0b85 sub_1411e1720
 *   0x1411f0ba9 sub_1411e16d0
 *   0x1411f0bc6 sub_1411e1720
 *   0x1411f0bdb sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f662e8 "crypto\\bio\\bf_buff.c"
 * interface:
 *   signature: i32@rax sub_1411f0b20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f0b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_1411f0b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f0b20_0) == 72, "");

struct s_1411f0b20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f0b20_32) == 32, "");

// 0x1411f0b20 sub_1411f0b20 (239 bytes)
// likely: the result (heuristic)
int32_t sub_1411f0b20(struct s_1411f0b20_0 *a1)
{
    struct s_1411f0b20_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_1411f0b20_32 *)sub_1411e1a00(40);
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x0_32 = 4096;
    v2 = sub_1411e16d0(4096);
    v1->f0x8_64 = v2;
    if (v2 != 0) {
        v1->f0x4_32 = 4096;
        v3 = sub_1411e16d0(4096);
        v1->f0x18_64 = v3;
        if (v3 != 0) {
            a1->f0x40_64 = (uint64_t)v1;
            a1->f0x28_32 = 1;
            a1->f0x30_32 = 0;
            return 1;
        }
        sub_1411e1720();
        sub_1411e1720();
        return 0;
    }
    sub_1411e1720();
    return 0;
}
