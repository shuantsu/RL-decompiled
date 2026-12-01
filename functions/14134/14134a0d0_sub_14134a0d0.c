/* sub_14134a0d0 @ 0x14134a0d0
 * source (likely, from 1 reporter call): crypto\sm2\sm2_crypt.c:78
 * contains code of (likely; no name: none is this function's alone): ossl_sm2_plaintext_size (crypto\sm2\sm2_crypt.c:78)
 * 140 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134a0db __chkstk
 *   0x14134a0f7 sub_14121fb80
 *   0x14134a104 sub_1411f1920
 *   0x14134a11c sub_1411f1a40
 *   0x14134a12b sub_1411f1b40
 *   0x14134a14c sub_14121f720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe200 "ossl_sm2_plaintext_size"
 *   0x141ffe218 "crypto\\sm2\\sm2_crypt.c"
 * globals:
 *   0x141ffe1b0 g_141ffe1b0 arg
 * interface:
 *   signature: i32@rax sub_14134a0d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134a0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a0d0_32) == 32, "");

// 0x14134a0d0 sub_14134a0d0 (140 bytes)
// likely: the result (heuristic)
int32_t sub_14134a0d0(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_14134a0d0_32 *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    __chkstk();
    v1 = (struct s_14134a0d0_32 *)sub_14121fb80(0, &shadow_0, a2, &g_141ffe1b0);
    if (v1 != NULL) {
        *(uint64_u *)a3 = *(int32_u *)v1->f0x18_64;
        sub_14121f720(v1, &g_141ffe1b0);
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\sm2\\sm2_crypt.c", 78, "ossl_sm2_plaintext_size");
    sub_1411f1b40(53, 104, 0) /* likely */;
    return 0;
}
