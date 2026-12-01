/* sub_141239f10 @ 0x141239f10
 * source (likely, from 4 reporter calls): crypto\ec\ecx_key.c:42-53
 * contains code of (likely; no name: none is this function's alone): ossl_ecx_key_new (crypto\ec\ecx_key.c:52)
 * 299 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239f2b __chkstk
 *   0x141239f4c sub_1411e1a00
 *   0x141239fba sub_1411edbf0
 *   0x141239fc8 sub_1411ecba0
 *   0x141239fd6 sub_1411f1920
 *   0x141239fee sub_1411f1a40
 *   0x141239fff sub_1411f1b40
 *   0x14123a014 sub_1411e1720
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87510 "crypto\\ec\\ecx_key.c"
 *   0x141f87528 "ossl_ecx_key_new"
 * interface:
 *   signature: i64@rax sub_141239f10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239f10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239f10_32) == 112, "");

// 0x141239f10 sub_141239f10 (299 bytes)
// likely: the result (heuristic)
void *sub_141239f10(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_141239f10_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_141239f10_32 *)sub_1411e1a00(112);
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x10_32 = v1->f0x10_32 & 0xfffffffe;
    v1->f0x10_32 = v1->f0x10_32 | (a3 & 1);
    v1->f0x0_64 = a1;
    if (a2 == 0) {
        v1->f0x58_64 = 32;
    } else if (a2 == 1) {
        v1->f0x58_64 = 56;
    } else if (a2 == 2) {
        v1->f0x58_64 = 32;
    } else if (a2 == 3) {
        v1->f0x58_64 = 57;
    }
    v1->f0x60_32 = a2;
    v1->f0x64_32 = 1;
    if (a4 != NULL) {
        v2 = sub_1411edbf0(a4, "crypto\\ec\\ecx_key.c", 42) /* likely */;
        v1->f0x8_64 = v2;
        if (v2 == 0) goto L_b11;
    }
    v3 = sub_1411ecba0();
    v1->f0x68_64 = v3;
    if (v3 != 0) {
        return (void *)v1;
    }
L_b11:
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecx_key.c", 52, "ossl_ecx_key_new");
    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
    sub_1411e1720();
    return NULL;
}
