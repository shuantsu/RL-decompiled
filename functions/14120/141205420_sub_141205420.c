/* sub_141205420 @ 0x141205420
 * source (likely, from 2 reporter calls): crypto\packet.c
 * contains code of (likely; no name: none is this function's alone): wpacket_intern_init_len (crypto\packet.c, in 5 functions)
 * 158 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120542b __chkstk
 *   0x141205466 sub_1411e1a00
 *   0x141205474 sub_1411f1920
 *   0x14120548a sub_1411f1a40
 *   0x14120549a sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82be8 "crypto\\packet.c"
 *   0x141f82bf8 "wpacket_intern_init_len"
 * interface:
 *   signature: i32@rax sub_141205420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141205420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205420_0) == 52, "");

// 0x141205420 sub_141205420 (158 bytes)
// likely: the result (heuristic)
int32_t sub_141205420(struct s_141205420_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    if (a2 == 0) {
        v1 = 0;
    } else {
        a1->f0x30_32 = a1->f0x30_32 & 0xfffffffe;
        a1->f0x0_64 = a2;
        a1->f0x8_64 = 0;
        a1->f0x20_64 = 0xffffffffffffffff;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        v2 = sub_1411e1a00(40);
        a1->f0x28_64 = v2;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\packet.c", 108, "wpacket_intern_init_len");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            return 0;
        }
        v1 = 1;
    }
    return v1;
}
