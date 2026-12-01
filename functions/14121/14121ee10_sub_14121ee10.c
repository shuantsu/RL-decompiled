/* sub_14121ee10 @ 0x14121ee10
 * 203 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ee1b __chkstk
 *   0x14121ee32 ASN1_item_pack
 *   0x14121ee5c sub_1411f0ed0
 *   0x14121ee6c sub_1411f0cf0
 *   0x14121eeaf sub_14121f9b0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14121ee10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121f020_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ee10_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ee10_16) == 16, "");

struct s_14121ee10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141242ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ee10_32) == 16, "");

// 0x14121ee10 sub_14121ee10 (203 bytes)
// likely: the result (heuristic)
void *sub_14121ee10(struct s_1412221a0_2 *a1, void *a2, void *a3)
{
    struct s_141242ee0_0 *v1;
    bool v2;
    struct s_14121ee10_16 *v3, *v4;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_141242ee0_0 *)ASN1_item_pack(a2, a1, 0);
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = a3 == NULL;
    if (!v2) {
        v3 = *(ptr_u *)a3;
        if (v3 != NULL) goto L_b8;
    }
    v3 = (struct s_14121ee10_16 *)sub_1411f0ed0();
    if (v3 == NULL) {
        sub_1411f0cf0(v1);
        return NULL;
    }
    if (!v2) {
        *(ptr_u *)a3 = v3;
    }
L_b8:
    shadow_3 = (uint64_t)v3;
    if (((v3->f0x0_32 - 1) & 0xfffffffb) == 0 || v3->f0x8_64 == 0) {
        v4 = v3;
    } else {
        sub_14121f9b0(&shadow_3, 0, 0);
        v4 = (struct s_14121ee10_16 *)shadow_3;
    }
    v4->f0x0_32 = 16;
    *(ptr_u *)(shadow_3 + 8) = v1;
    return (void *)v3;
}
