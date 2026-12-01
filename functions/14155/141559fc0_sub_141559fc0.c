/* sub_141559fc0 @ 0x141559fc0
 * 199 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141559fd3 (indirect)
 *   0x141559ff8 sub_141645ae0
 *   0x14155a016 sub_1413c5580
 *   0x14155a032 sub_141625d40
 *   0x14155a040 sub_141573e70
 *   0x14155a057 sub_141613380
 *   0x14155a062 sub_14165b0e0
 *   0x14155a072 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141559fc0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141559fc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141559fc0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_141559fc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559fc0_0) == 72, "");

struct s_141559fc0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* struct s_141559fc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559fc0_2) == 24, "");

struct s_141559fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559fc0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141559fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141559fc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559fc0_33) == 72, "");

struct s_141559fc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559fc0_34) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141559fc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559fc0_35) == 28, "");

// 0x141559fc0 sub_141559fc0 (199 bytes)
// likely: that there is no result (heuristic)
void sub_141559fc0(struct s_141559fc0_0 *a1, uint64_t a2, struct s_141559fc0_2 *a3)
{
    struct s_141613380_2 *v1;
    struct s_141559fc0_34 *v2, *v3;
    uint32_t v4, v6;
    struct s_141559fc0_35 *v5;
    uint8_t local_18[8];
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint32_t)VCALL(a1, 26)(a1) /* likely */ - 2 < 2) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if ((uint8_t)sub_141645ae0(a3) == 0) {
        if ((a3->f0x0_8 & 0x1f) != 0) {
            sub_141625d40(a3, shadow_0, (void *)a1 + 64);
        }
    } else {
        v2 = *(ptr_u *)(a3->f0x10_64 + 64);
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v3 = (struct s_141559fc0_34 *)a1->f0x40_64;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
        a1->f0x40_64 = (uint64_t)v2;
    }
    if (*(uint8_t *)sub_141573e70(shadow_0, (void *)a1 + 64) == 0) {
        sub_14165b0e0(v1, sub_141613380(local_18, 1117, v1));
        v5 = (struct s_141559fc0_35 *)local_10;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
        }
    }
    return;
}
