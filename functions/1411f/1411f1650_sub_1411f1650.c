/* sub_1411f1650 @ 0x1411f1650
 * source (likely, from 4 reporter calls): crypto\lhash\lhash.c:72
 * 234 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1660 __chkstk
 *   0x1411f167c sub_1411e1a00
 *   0x1411f169a sub_1411e1a00
 *   0x1411f16b4 sub_1411e1720
 *   0x1411f16c9 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66a50 "crypto\\lhash\\lhash.c"
 * interface:
 *   signature: i64@rax sub_1411f1650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1650_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1650_16) == 48, "");

// 0x1411f1650 sub_1411f1650 (234 bytes)
// likely: the result (heuristic)
struct s_1411f1650_16 *sub_1411f1650(uint64_t a1, uint64_t a2)
{
    struct s_1411f1650_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411f1650_16 *)sub_1411e1a00(56);
    if (v1 != NULL) {
        v2 = sub_1411e1a00(128);
        v1->f0x0_64 = v2;
        if (v2 != 0) {
            v1->f0x18_32 = 8;
            v1->f0x1c_32 = 16;
            v1->f0x24_32 = 8;
            v1->f0x8_64 = a2 == 0 ? (uint64_t)strcmp : a2;
            v1->f0x28_32 = 512;
            v1->f0x2c_32 = 256;
            v1->f0x10_64 = a1 == 0 ? (uint64_t)sub_1411f1810 : a1;
            return v1;
        }
        sub_1411e1720();
        sub_1411e1720();
    }
    return NULL;
}
