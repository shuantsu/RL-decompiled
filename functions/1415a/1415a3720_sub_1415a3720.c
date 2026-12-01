/* sub_1415a3720 @ 0x1415a3720
 * 170 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a3759 sub_1413c4ca0
 *   0x1415a377b sub_1415b03a0
 *   0x1415a378b sub_1413c5580
 *   0x1415a379c sub_1415b1750
 *   0x1415a37bf sub_141543270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030f10 "tabIndexChange"
 * interface:
 *   signature: void sub_1415a3720(i64 a0@rcx, i64 a1@rdx (unused), i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a3720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a3720_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a3720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3720_0) == 104, "");

struct s_1415a3720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3720_32) == 190, "");

struct s_1415a3720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a3720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3720_33) == 136, "");

struct s_1415a3720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415a3720_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3720_34) == 24, "");

struct s_1415a3720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3720_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a3720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3720_36) == 28, "");

struct s_1415a3720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3720_37) == 28, "");

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a3720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3720_38) == 36, "");

// 0x1415a3720 sub_1415a3720 (170 bytes)
// likely: that there is no result (heuristic)
void sub_1415a3720(struct s_1415a3720_0 *a1, uint64_t a2, uint16_t a3)
{
    struct s_1415a3720_36 *v1;
    struct s_1415a3720_37 *v2;
    uint32_t v3, v5;
    struct s_1415a3720_38 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint16_u *)(a1->f0x60_64 + 188) = a3;
    v1 = (struct s_1415a3720_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), "tabIndexChange", 14, 0);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_1415b03a0(a1, &shadow_3, &shadow_0, 1, 0);
    v2 = (struct s_1415a3720_37 *)shadow_0;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    sub_1415b1750(a1, shadow_3, a1->f0x60_64);
    v4 = (struct s_1415a3720_38 *)shadow_3;
    if (v4 != NULL && ((uint8_t)(uint64_t)v4 & 1) == 0) {
        v5 = v4->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v4->f0x20_32 = v5 - 1;
            sub_141543270(v4);
        }
    }
    return;
}
