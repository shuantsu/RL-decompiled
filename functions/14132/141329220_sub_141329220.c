/* sub_141329220 @ 0x141329220
 * 323 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141329231 __chkstk
 *   0x14132925a ossl_rsa_check_key
 *   0x14132926a sub_14121dc30
 *   0x14132927b sub_14121d620
 *   0x1413292b5 sub_141215d50
 *   0x1413292e6 sub_14122e040
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f847b8 "operation"
 * globals:
 *   0x141ff51d0 g_141ff51d0 read|addr|indexed 4
 *   0x141ff51d8 g_141ff51d8 addr
 * interface:
 *   signature: i32@rax sub_141329220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141329220_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

struct s_141329220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14121d620_0 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141329220_0) == 20, "");

struct s_141329220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141329220_32) == 24, "");

// 0x141329220 sub_141329220 (323 bytes)
// likely: the result (heuristic)
int32_t sub_141329220(struct s_141329220_0 *a1, struct s_14121d620_0 *a2, void *a3, uint32_t a4)
{
    struct s_141329220_32 *v1;
    uint64_t v2;
    int32_t v3;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint32_t)ossl_rsa_check_key(a1->f0x0_64, a2, a4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14121dc30(a2) == 0) {
        return 0;
    }
    sub_14121d620(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)a2;
    if (a3 == NULL) {
        return 1;
    }
    v1 = (struct s_141329220_32 *)sub_141215d50(a3, "operation");
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x8_32 != 4) {
        return 0;
    }
    if (v1->f0x10_64 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) break;
        if (v2 != -1) {
            return 0;
        }
        v2 = v2 + 1;
    }
    v3 = *(uint32_u *)(g_141ff51d0 + (v2 << 4));
    if (v3 < 0) {
        return 0;
    }
    a1->f0x10_32 = v3;
    return 1;
}
