/* sub_1411e5e80 @ 0x1411e5e80
 * source (likely, from 2 reporter calls): crypto\x509\x_pubkey.c:93-94
 * 122 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5e8b __chkstk
 *   0x1411e5ea6 sub_141237b40
 *   0x1411e5eaf sub_1411f0cf0
 *   0x1411e5eb8 sub_1411fa4c0
 *   0x1411e5ece sub_1411e1720
 *   0x1411e5ee3 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 * interface:
 *   signature: void sub_1411e5e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e5e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141242ee0_0 * */
    uint64_t f0x10_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5e80_32) == 40, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5e80 sub_1411e5e80 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1411e5e80(void *a1)
{
    struct s_1411e5e80_32 *v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_141237b40(v1->f0x0_64);
            sub_1411f0cf0(v1->f0x8_64);
            sub_1411fa4c0(v1->f0x10_64);
            sub_1411e1720();
            sub_1411e1720();
            *(uint64_u *)a1 = 0;
        }
    }
    return;
}
