/* sub_141544e50 @ 0x141544e50
 * 246 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141544e82 sub_14163b380
 *   0x141544e8a sub_14163f7e0
 *   0x141544eba sub_1416413a0
 *   0x141544ef0 sub_14155ed80
 *   0x141544efd sub_141622670
 *   0x141544f16 sub_141613380
 *   0x141544f21 sub_14165b0e0
 *   0x141544f31 sub_1413c5580
 * tail calls:
 *   sub_141622670
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141544e50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141544e50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14155ed80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544e50_2) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141544e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141544e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544e50_1) == 24, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141544e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141544e50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544e50_32) == 512, "");

struct s_141544e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544e50_33) == 124, "");

struct s_14155ed80_0; /* likely: accessed elsewhere (types.h) */

struct s_141544e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544e50_34) == 92, "");

struct s_141544e50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544e50_35) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

// 0x141544e50 sub_141544e50 (246 bytes)
// likely: that there is no result (heuristic)
void sub_141544e50(uint64_t a1, struct s_141544e50_1 *a2, struct s_141544e50_2 *a3, struct s_141622670_0 *a4)
{
    uint64_t v1;
    struct s_141544e50_33 *v2;
    struct s_141544e50_35 *v3;
    struct s_14155ed80_0 *v4;
    struct s_141544e50_34 *v5;
    uint32_t v6;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = a3->f0x10_64;
        if (v1 == sub_14163f7e0(sub_14163b380(a2))) {
            sub_141622670(a4, a2->f0x10_64); return;
        }
    }
    v2 = (struct s_141544e50_33 *)sub_1416413a0(a2, a3);
    if (v2->f0x78_32 != 12 || ((v2->f0x70_8 >> 5) & 1) != 0) {
        sub_14165b0e0(a2, sub_141613380(local_18, 1004, a2));
        v3 = (struct s_141544e50_35 *)local_10;
    } else {
        v4 = (struct s_14155ed80_0 *)a3->f0x10_64;
        v5 = *(ptr_u *)(a2->f0x10_64 + 504);
        shadow_2 = (uint64_t)v5 + 64;
        v5->f0x58_32 = v5->f0x58_32 + 1;
        sub_14155ed80(v4, &shadow_2);
        sub_141622670(a4, &shadow_2);
        v3 = (struct s_141544e50_35 *)shadow_2;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
