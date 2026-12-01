/* sub_141027c00 @ 0x141027c00
 * 193 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141027c30 sub_141027260
 *   0x141027c51 sub_140ffbde0
 *   0x141027c86 sub_14102a010
 *   0x141027c9f sub_140fb7fe0
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i8@rax sub_141027c00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141027260_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141027c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140fb7fe0_1 * */
    uint8_t _pad_0x1d8[184];
    uint64_t f0x290_64; /* struct s_140ffbde0_0 * */
    uint8_t _pad_0x298[160];
    uint64_t f0x338_64;
    uint8_t _pad_0x340[56];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027c00_0) == 892, "");

struct s_140ffbde0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb7fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x141027c00 sub_141027c00 (193 bytes)
// likely: the result (heuristic)
int8_t sub_141027c00(struct s_141027c00_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax; // = rax at entry
    uint8_t v1;
    struct s_140ffbde0_0 *v2;
    uint64_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if (a1->f0x338_64 == a2) {
        if (a3 != 0) {
            rax = sub_141027260(a1);
            if ((uint8_t)rax != 0) goto L_b4;
        }
        v1 = 1;
        goto L_b6;
    }
L_b4:
    v2 = (struct s_140ffbde0_0 *)a1->f0x290_64;
    if (v2 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v3 = sub_140ffbde0(v2, a2, a3);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v1 = v3;
L_b6:
    if (a4 != 0) {
        a1->f0x378_32 = 0;
    }
    shadow_0 = 0;
    shadow_0_4 = 4;
    sub_14102a010(a1, &shadow_0, a4 ^ 1);
    sub_140fb7fe0(*(uint64_u *)&g_142517c30, a1->f0x1d0_64, 0, 0);
    return (uint64_t)v1;
}
