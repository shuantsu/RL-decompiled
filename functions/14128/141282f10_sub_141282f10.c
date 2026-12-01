/* sub_141282f10 @ 0x141282f10
 * source (likely, from 1 reporter call): crypto\bio\bf_readbuff.c:97
 * 116 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141282f1b __chkstk
 *   0x141282f59 sub_1411e1760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d840 "crypto\\bio\\bf_readbuff.c"
 * interface:
 *   signature: i64@rax sub_141282f10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282f10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282f10_0) == 24, "");

// 0x141282f10 sub_141282f10 (116 bytes)
// likely: the result (heuristic)
uint64_t sub_141282f10(struct s_141282f10_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint64_t v3;

    __chkstk();
    v1 = a1->f0x14_32 + (a2 + 4095);
    v2 = (((uint32_t)(v1 >> 31) & 0xfff) + v1) & 0xfffff000;
    if (v2 > (int32_t)a1->f0x0_32) {
        v3 = sub_1411e1760(a1->f0x8_64, (int64_t)v2, "crypto\\bio\\bf_readbuff.c", 97) /* likely */;
        if (v3 == 0) {
            return v3;
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
    }
    return 1;
}
