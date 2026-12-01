/* sub_1412055e0 @ 0x1412055e0
 * source (likely, from 2 reporter calls): crypto\packet.c:108
 * contains code of (likely; no name: none is this function's alone): wpacket_intern_init_len (crypto\packet.c:108, in 5 functions)
 * 194 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412055eb __chkstk
 *   0x141205649 sub_1411e1a00
 *   0x141205657 sub_1411f1920
 *   0x14120566f sub_1411f1a40
 *   0x141205680 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82be8 "crypto\\packet.c"
 *   0x141f82bf8 "wpacket_intern_init_len"
 * interface:
 *   signature: i32@rax sub_1412055e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412055e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412055e0_0) == 52, "");

// 0x1412055e0 sub_1412055e0 (194 bytes)
// likely: the result; the types of 2 variables (heuristic)
int32_t sub_1412055e0(struct s_1412055e0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3;

    __chkstk();
    v1 = a2 - 1;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    if ((uint64_t)v1 > 6) {
        v2 = (void *)0xffffffffffffffff;
    } else {
        v2 = v1 + ((uint64_t)1 << (((uint8_t)(uint64_t)a2 << 3) & 0x3f));
    }
    a1->f0x30_32 = a1->f0x30_32 & 0xfffffffe;
    a1->f0x20_64 = (uint64_t)v2;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v3 = sub_1411e1a00(40);
    a1->f0x28_64 = v3;
    if (v3 != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\packet.c", 108, "wpacket_intern_init_len");
    sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    return 0;
}
