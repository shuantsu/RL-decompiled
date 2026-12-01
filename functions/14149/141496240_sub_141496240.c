/* sub_141496240 @ 0x141496240
 * 256 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414962ad sub_1414528c0
 *   0x1414962c5 sub_14144fc00
 *   0x1414962ec sub_1413b3850
 *   0x1414962f9 sub_14135f720
 *   0x14149631c sub_1413b37d0
 *   0x141496326 sub_141379dd0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 addr
 * interface:
 *   signature: void sub_141496240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141496240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141496240_32 * */
    uint64_t f0x18_64; /* struct s_1413b3700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496240_0) == 32, "");

struct s_141496240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144fc80_0 * */
    uint8_t _pad_0x18[305];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496240_32) == 330, "");

struct s_14144fc80_0; /* likely: accessed elsewhere (types.h) */

struct class_142015120; /* likely: a class, its layout is in types.h */

struct s_1413b3700_0; /* likely: accessed elsewhere (types.h) */

// 0x141496240 sub_141496240 (256 bytes)
// likely: that there is no result (heuristic)
void sub_141496240(struct s_141496240_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_141496240_32 *v1;
    uint64_t v2, v3, v5;
    struct class_142015120 *v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_141496240_32 *)a1->f0x10_64;
    if ((v1->f0x149_8 & 0x10) != 0) {
        return;
    }
    if (a3 < a2) {
        v2 = a2;
        a2 = a3;
        a3 = v2;
    }
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    sub_1414528c0(v1->f0x10_64, &local_28, a2, a3);
    if (a4 == 0) {
        v3 = local_28;
        sub_1413b37d0(a1->f0x18_64, v3 != 0 ? v3 : (uint64_t)&g_14200c368, local_20);
    } else {
        v4 = (struct class_142015120 *)sub_14144fc00(*(uint64_u *)(a1->f0x10_64 + 16), a2, a3);
        v5 = local_28;
        sub_1413b3850(a1->f0x18_64, v5 != 0 ? v5 : (uint64_t)&g_14200c368, local_20, v4);
        if (v4 != NULL) {
            sub_14135f720(v4);
        }
    }
    sub_141379dd0(&local_28);
    return;
}
