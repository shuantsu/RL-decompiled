/* sub_141594780 @ 0x141594780
 * 216 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415947c1 sub_1415b28d0
 *   0x1415947d7 sub_1415b0e00
 *   0x1415947e8 sub_14157ac90
 *   0x141594810 sub_1415b17a0
 *   0x141594833 sub_141543270
 *   0x141594843 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141594780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141594780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141594780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141594780_32 * */
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_0) == 96, "");

struct s_141594780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141594780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_32) == 136, "");

struct s_141594780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141594780_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_33) == 736, "");

struct s_141594780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_141594780_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_34) == 680, "");

struct s_141594780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_35) == 28, "");

struct s_141594780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_36) == 104, "");

struct s_141594780_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_37) == 112, "");

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141594780_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_38) == 36, "");

struct s_141594780_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594780_39) == 28, "");

// 0x141594780 sub_141594780 (216 bytes)
// likely: that there is no result (heuristic)
void sub_141594780(struct s_141594780_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141594780_35 *v1;
    struct s_141594780_36 *v2;
    struct s_141594780_38 *v3;
    uint32_t v4, v6;
    struct s_141594780_39 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 672);
    shadow_3 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if ((uint8_t)sub_1415b28d0(a1, &shadow_3, 0) != 0) {
        sub_1415b0e00(a1, &shadow_0, &shadow_3);
        sub_14157ac90(shadow_0 + 80, a1);
        v2 = (struct s_141594780_36 *)shadow_0;
        a1->f0x58_32 = a2;
        a1->f0x5c_32 = a3;
        v2->f0x60_64 = a2;
        *(uint64_u *)(shadow_0 + 104) = a3;
        sub_1415b17a0(a1, shadow_0, 0);
        v3 = (struct s_141594780_38 *)shadow_0;
        if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        }
    }
    v5 = (struct s_141594780_39 *)shadow_3;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
