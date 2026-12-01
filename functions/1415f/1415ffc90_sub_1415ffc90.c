/* sub_1415ffc90 @ 0x1415ffc90
 * 186 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ffce7 sub_141625d40
 *   0x1415ffd00 sub_1415fe2e0
 *   0x1415ffd24 sub_141613380
 *   0x1415ffd2f sub_14165b0e0
 *   0x1415ffd3f sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ffc90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fde60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1415ffc90_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffc90_2) == 24, "");

struct s_1415ffc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ffc90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffc90_0) == 48, "");

struct s_1415ffc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ffc90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffc90_32) == 136, "");

struct s_1415ffc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415ffc90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffc90_33) == 24, "");

struct s_1415ffc90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415ffc90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffc90_34) == 512, "");

struct s_1415ffc90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffc90_35) == 92, "");

struct s_1415ffc90_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffc90_36) == 36, "");

struct s_1415ffc90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffc90_37) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

// 0x1415ffc90 sub_1415ffc90 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1415ffc90(struct s_1415ffc90_0 *a1, uint64_t a2, struct s_1415ffc90_2 *a3)
{
    uint32_t v1, v6;
    struct s_1415ffc90_33 *v2;
    struct s_1415ffc90_37 *v3;
    struct s_1415ffc90_35 *v4;
    struct s_1415ffc90_36 *v5;
    uint8_t local_18[8];
    uint64_t local_10;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 0 || (v1 - 12 <= 3 && a3->f0x10_64 == 0)) {
        v2 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v2, sub_141613380(local_18, 1507, v2));
        v3 = (struct s_1415ffc90_37 *)local_10;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        shadow_3 = (uint64_t)v4 + 64;
        v4->f0x58_32 = v4->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(a3, shadow_2, &shadow_3) != 0) {
            v5 = (struct s_1415ffc90_36 *)shadow_3;
            sub_1415fe2e0(a1, v5->f0x0_64, v5->f0x20_32);
        }
        v3 = (struct s_1415ffc90_37 *)shadow_3;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
