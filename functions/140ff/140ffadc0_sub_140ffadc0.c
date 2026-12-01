/* sub_140ffadc0 @ 0x140ffadc0
 * 407 bytes, 17 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffadee sub_140feea70
 *   0x140ffae07 sub_1410495f0
 *   0x140ffae9e sub_140fa33c0
 *   0x140ffaeb2 sub_141027130
 *   0x140ffaf10 sub_1410495f0
 *   0x140ffaf27 sub_140ffaf60
 *   0x140ffaf36 sub_141027130
 * tail calls:
 *   sub_140ffaf60
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_140ffadc0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffadc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140ffadc0_32 * */
    uint8_t _pad_0x290[168];
    uint64_t f0x338_64; /* struct s_140fa33c0_0 * */
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffadc0_1) == 836, "");

struct s_140ffaf60_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffadc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffadc0_32) == 28, "");

struct s_140ffaf60_1; /* likely: accessed elsewhere (types.h) */

struct s_140fa33c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffadc0 sub_140ffadc0 (407 bytes)
// likely: the result (heuristic)
int32_t sub_140ffadc0(struct s_140ffaf60_0 *a1, struct s_140ffadc0_1 *a2, uint8_t a3)
{
    struct s_140ffadc0_32 *v1;
    struct s_140ffaf60_1 *v2;
    struct s_140fa33c0_0 *v3;
    uint32_t v4, v5, v6;
    struct s_140ffaf60_1 *v7;
    uint64_t v8;
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140ffadc0_32 *)a2->f0x288_64;
    if ((uint32_t)sub_140feea70(*(uint64_u *)&g_142517c40, (void *)a2 + 808) == 63) {
        v2 = (struct s_140ffaf60_1 *)sub_1410495f0((v1->f0xc_32 >> 2) & 0x1f, v1->f0x18_32, a2);
        if (v2 != NULL) {
            return sub_140ffaf60(a1, v2, a3, 1);
        }
    }
    v3 = (struct s_140fa33c0_0 *)a2->f0x338_64;
    if (v3 != NULL) {
        v4 = a2->f0x340_32;
        if (v4 != 0) {
            v5 = (uint32_t)sub_140fa33c0(v3, v4, local_40, 0, local_44, local_48, &shadow_3, &shadow_1, 0, 0, 1);
            if (v5 != 1) {
                sub_141027130(a2, 1);
                return (uint64_t)v5;
            }
            if (*(uint16_u *)local_38 == 0xfffe) {
                v1->f0x18_32 = 0x10001;
            }
            if (shadow_1 + shadow_3 <= a2->f0x340_32) {
                v1->f0xc_32 = v1->f0xc_32 & 0xffffff8f;
                v1->f0xc_32 = v1->f0xc_32 | 0xc;
            }
        }
    }
    v6 = (v1->f0xc_32 >> 2) & 0x1f;
    if (v6 != 3 || a2->f0x338_64 != 0) {
        v7 = (struct s_140ffaf60_1 *)sub_1410495f0(v6, v1->f0x18_32, a2);
        if (v7 != NULL) {
            v8 = sub_140ffaf60(a1, v7, a3, 1);
            return v8;
        }
    }
    sub_141027130(a2, 1);
    return 2;
}
