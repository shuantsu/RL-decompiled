/* sub_1415db3f0 @ 0x1415db3f0
 * 209 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415db430 sub_1415b28d0
 *   0x1415db446 sub_1415b0e00
 *   0x1415db457 sub_14157ac90
 *   0x1415db479 sub_1415b17a0
 *   0x1415db49c sub_141543270
 *   0x1415db4ac sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415db3f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415db3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415db3f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_0) == 48, "");

struct s_1415db3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415db3f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_32) == 136, "");

struct s_1415db3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415db3f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_33) == 736, "");

struct s_1415db3f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_1415db3f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_34) == 688, "");

struct s_1415db3f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_35) == 28, "");

struct s_1415db3f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_36) == 104, "");

struct s_1415db3f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_37) == 112, "");

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415db3f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_38) == 36, "");

struct s_1415db3f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db3f0_39) == 28, "");

// 0x1415db3f0 sub_1415db3f0 (209 bytes)
// likely: the result (heuristic)
uint64_t sub_1415db3f0(struct s_1415db3f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1415db3f0_35 *v1;
    uint64_t v2;
    struct s_1415db3f0_38 *v3;
    uint32_t v4, v6;
    struct s_1415db3f0_39 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 680);
    shadow_3 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = sub_1415b28d0(a1, &shadow_3, 0);
    if ((uint8_t)v2 != 0) {
        sub_1415b0e00(a1, &shadow_0, &shadow_3);
        sub_14157ac90(shadow_0 + 80, a1);
        *(uint64_u *)(shadow_0 + 96) = a2;
        *(uint64_u *)(shadow_0 + 104) = a3;
        v2 = sub_1415b17a0(a1, shadow_0, 0);
        v3 = (struct s_1415db3f0_38 *)shadow_0;
        if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) == 0) {
                v2 = v4;
            } else {
                v3->f0x20_32 = v4 - 1;
                v2 = sub_141543270(v3);
            }
        }
    }
    v5 = (struct s_1415db3f0_39 *)shadow_3;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        v2 = sub_1413c5580(v5);
    }
    return v2;
}
