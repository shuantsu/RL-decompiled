/* sub_1412054c0 @ 0x1412054c0
 * source (likely, from 2 reporter calls): crypto\packet.c
 * contains code of (likely; no name: none is this function's alone): wpacket_intern_init_len (crypto\packet.c, in 5 functions)
 * 176 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412054c7 __chkstk
 *   0x141205510 sub_1411e1a00
 *   0x14120551e sub_1411f1920
 *   0x141205534 sub_1411f1a40
 *   0x141205544 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82be8 "crypto\\packet.c"
 *   0x141f82bf8 "wpacket_intern_init_len"
 * interface:
 *   signature: i32@rax sub_1412054c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412054c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412054c0_0) == 52, "");

// 0x1412054c0 sub_1412054c0 (176 bytes)
// likely: the result (heuristic)
int32_t sub_1412054c0(struct s_1412054c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    if (a2 == NULL || a3 == 0) {
        return 0;
    }
    a1->f0x30_32 = a1->f0x30_32 | 1;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x20_64 = a3;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = sub_1411e1a00(40);
    a1->f0x28_64 = v1;
    if (v1 != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\packet.c", 108, "wpacket_intern_init_len");
    sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    return 0;
}
