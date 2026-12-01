/* sub_141342370 @ 0x141342370
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aria_hw.c:25
 * contains code of (likely; no name: none is this function's alone): cipher_hw_aria_initkey (providers\implementations\ciphers\cipher_aria_hw.c:25)
 * 182 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134237b __chkstk
 *   0x1413423ae sub_1412dead0
 *   0x1413423c3 sub_1412dedf0
 *   0x1413423cc sub_1411f1920
 *   0x1413423e4 sub_1411f1a40
 *   0x1413423f3 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd6e8 "cipher_hw_aria_initkey"
 *   0x141ffd700 "providers\\implementations\\ciphers\\cipher_aria_hw.c"
 * interface:
 *   signature: i32@rax sub_141342370(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[115];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342370_0) == 184, "");

// 0x141342370 sub_141342370 (182 bytes)
// likely: the result (heuristic)
int32_t sub_141342370(struct s_141342370_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)a1 + 192;
    if ((a1->f0x3c_8 & 2) != 0 || a1->f0x10_32 - 1 > 1) {
        v2 = sub_1412dedf0(a2, (uint32_t)(a3 << 3), v1);
    } else {
        v2 = sub_1412dead0(a2, (uint32_t)(a3 << 3), v1);
    }
    if ((int32_t)v2 > -1) {
        a1->f0xb0_64 = (uint64_t)v1;
        a1->f0x0_64 = (uint64_t)sub_1412de380;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aria_hw.c", 25, "cipher_hw_aria_initkey");
    sub_1411f1b40(57, 101, 0) /* likely */;
    return 0;
}
