/* sub_1415a3650 @ 0x1415a3650
 * 190 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a369d sub_1413c4ca0
 *   0x1415a36bf sub_1415b03a0
 *   0x1415a36cf sub_1413c5580
 *   0x1415a36e0 sub_1415b1750
 *   0x1415a3703 sub_141543270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030ef8 "tabEnabledChange"
 * interface:
 *   signature: void sub_1415a3650(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a3650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a3650_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a3650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3650_0) == 104, "");

struct s_1415a3650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3650_32) == 188, "");

struct s_1415a3650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a3650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3650_33) == 136, "");

struct s_1415a3650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415a3650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3650_34) == 24, "");

struct s_1415a3650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3650_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a3650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3650_36) == 28, "");

struct s_1415a3650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3650_37) == 28, "");

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a3650_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3650_38) == 36, "");

// 0x1415a3650 sub_1415a3650 (190 bytes)
// likely: that there is no result (heuristic)
void sub_1415a3650(struct s_1415a3650_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1415a3650_32 *v1;
    struct s_1415a3650_36 *v2;
    struct s_1415a3650_37 *v3;
    uint32_t v4, v6;
    struct s_1415a3650_38 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415a3650_32 *)a1->f0x60_64;
    if (a3 == 0) {
        v1->f0xb8_32 = v1->f0xb8_32 & 0xffffffdf;
        v1->f0xb8_32 = v1->f0xb8_32 | 0x40;
    } else {
        v1->f0xb8_32 = v1->f0xb8_32 | 0x60;
    }
    v2 = (struct s_1415a3650_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), "tabEnabledChange", 16, 0);
    shadow_0 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_1415b03a0(a1, &shadow_3, &shadow_0, 1, 0);
    v3 = (struct s_1415a3650_37 *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    sub_1415b1750(a1, shadow_3, a1->f0x60_64);
    v5 = (struct s_1415a3650_38 *)shadow_3;
    if (v5 != NULL && ((uint8_t)(uint64_t)v5 & 1) == 0) {
        v6 = v5->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v5->f0x20_32 = v6 - 1;
            sub_141543270(v5);
        }
    }
    return;
}
