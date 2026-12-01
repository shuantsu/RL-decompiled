/* sub_14133c370 @ 0x14133c370
 * 236 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133c385 __chkstk
 *   0x14133c3ab sub_14133bf00
 *   0x14133c3c2 sub_141215d50
 *   0x14133c3d5 sub_1411e9000
 *   0x14133c3e2 sub_1411f87a0
 *   0x14133c3f2 sub_1411f8750
 *   0x14133c407 sub_1411f9a40
 *   0x14133c420 sub_1411e8dd0
 *   0x14133c42f sub_1411e88f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 * interface:
 *   signature: i32@rax sub_14133c370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133c290_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14133c370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133c370_33 * */
    uint64_t f0x8_64; /* struct s_1411f87a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c370_0) == 16, "");

struct s_14133c370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c370_32) == 24, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14133c370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c370_33) == 20, "");

// 0x14133c370 sub_14133c370 (236 bytes)
// likely: the result (heuristic)
int32_t sub_14133c370(struct s_14133c370_0 *a1, void *a2, uint64_t a3)
{
    struct s_14133c370_32 *v1;
    uint64_t v2, v3;
    struct s_14133c370_33 *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133bf00(a2, &shadow_1, (void *)a1 + 16) == 0) {
        return 0;
    }
    v1 = (struct s_14133c370_32 *)sub_141215d50(a2, "digest");
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x8_32 != 4) {
        return 0;
    }
    sub_1411e9000();
    v2 = v1->f0x10_64;
    sub_1411f87a0(a1->f0x8_64);
    v3 = sub_1411f8750(a3, v2, shadow_1);
    a1->f0x8_64 = v3;
    a1->f0x0_64 = v3;
    if (v3 == 0) {
        v4 = (struct s_14133c370_33 *)sub_1411f9a40(v1->f0x10_64);
        if (v4 != NULL && v4->f0x10_32 != 1) {
            a1->f0x0_64 = (uint64_t)v4;
        }
    }
    if (a1->f0x0_64 == 0) {
        sub_1411e88f0();
        return (uint32_t)(a1->f0x0_64 != 0);
    }
    sub_1411e8dd0();
    return (uint32_t)(a1->f0x0_64 != 0);
}
