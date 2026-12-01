/* sub_141205f90 @ 0x141205f90
 * source (likely, from 3 reporter calls): crypto\packet.c
 * contains code of (likely; no name: none is this function's alone): wpacket_intern_init_len (crypto\packet.c, in 5 functions)
 * 245 bytes, 7 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205fa0 __chkstk
 *   0x141205fc6 sub_1411e1a00
 *   0x141205fd4 sub_1411f1920
 *   0x141205fea sub_1411f1a40
 *   0x141205ffa sub_1411f1b40
 *   0x14120602d sub_141205990
 *   0x141206045 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82be8 "crypto\\packet.c"
 *   0x141f82bf8 "wpacket_intern_init_len"
 * interface:
 *   signature: i32@rax sub_141205f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141205f90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205f90_0) == 48, "");

struct s_141205f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205f90_32) == 32, "");

// 0x141205f90 sub_141205f90 (245 bytes)
// likely: the result (heuristic)
int32_t sub_141205f90(struct s_141205f90_0 *a1, uint64_t a2)
{
    struct s_141205f90_32 *v1, *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = (struct s_141205f90_32 *)sub_1411e1a00(40);
    a1->f0x28_64 = (uint64_t)v1;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\packet.c", 108, "wpacket_intern_init_len");
        sub_1411f1b40(15, 0xc0100, 0) /* likely */;
        return 0;
    }
    if (a2 != 0) {
        v1->f0x18_64 = a2;
        *(uint64_u *)(a1->f0x28_64 + 16) = a2;
        if ((uint32_t)sub_141205990(a1, a2, shadow_0) == 0) {
            sub_1411e1720();
            a1->f0x28_64 = 0;
            return 0;
        }
        a1->f0x18_64 = a1->f0x18_64 + a2;
        v2 = (struct s_141205f90_32 *)a1->f0x28_64;
        a1->f0x10_64 = a1->f0x10_64 + a2;
        v2->f0x8_64 = 0;
    }
    return 1;
}
