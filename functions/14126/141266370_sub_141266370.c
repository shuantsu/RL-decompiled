/* sub_141266370 @ 0x141266370
 * source (likely, from 2 reporter calls): crypto\passphrase.c:29
 * 108 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126637b __chkstk
 *   0x14126639e sub_1411e1820
 *   0x1412663b8 sub_1411e1820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91190 "crypto\\passphrase.c"
 * interface:
 *   signature: void sub_141266370(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141266330_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141266370_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266370_0) == 48, "");

// 0x141266370 sub_141266370 (108 bytes)
// likely: that there is no result (heuristic)
void sub_141266370(struct s_141266370_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if (a1->f0x0_32 == 1) {
            sub_1411e1820(a1->f0x8_64, a1->f0x10_64, "crypto\\passphrase.c", 21) /* likely */;
        }
        sub_1411e1820(a1->f0x20_64, a1->f0x28_64, "crypto\\passphrase.c", 29) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
    }
    return;
}
