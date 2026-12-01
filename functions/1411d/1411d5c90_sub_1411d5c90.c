/* sub_1411d5c90 @ 0x1411d5c90
 * 114 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5c9b __chkstk
 *   0x1411d5ccd SSL_CTX_use_PrivateKey_file
 *   0x1411d5ce9 SSL_use_PrivateKey_file
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411d5c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d5c90_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64; /* struct s_1411e0190_0 * */
    uint64_t f0x20_64; /* struct s_1411e0a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5c90_0) == 40, "");

struct s_1411e0190_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e0a60_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d5c90 sub_1411d5c90 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1411d5c90(struct s_1411d5c90_0 *a1, uint64_t a2)
{
    struct s_1411e0190_0 *v1;
    int32_t v2;
    struct s_1411e0a60_0 *v3;

    __chkstk();
    if ((a1->f0x0_8 & 0x20) == 0) {
        return 0xfffffffe;
    }
    v1 = (struct s_1411e0190_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (uint32_t)SSL_CTX_use_PrivateKey_file(v1, a2, 1);
    }
    v3 = (struct s_1411e0a60_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        v2 = (uint32_t)SSL_use_PrivateKey_file(v3, a2, 1);
    }
    return v2 > 0;
}
