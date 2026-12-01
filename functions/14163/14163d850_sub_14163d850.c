/* sub_14163d850 @ 0x14163d850
 * 143 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163d874 sub_1413c4fb0
 *   0x14163d8a7 sub_141640f40
 *   0x14163d8b9 sub_141570df0
 *   0x14163d8cc sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163d850(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163d850_32 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct s_14163d850_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d850_0) == 496, "");

struct s_14163d850_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d850_2) == 16, "");

struct s_14163d850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d850_32) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163d850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d850_33) == 28, "");

struct s_14163d850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d850_34) == 36, "");

struct s_14163d850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141570df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d850_35) == 208, "");

struct s_141570df0_0; /* likely: accessed elsewhere (types.h) */

// 0x14163d850 sub_14163d850 (143 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14163d850(struct s_14163d850_0 *a1, uint32_t a2, struct s_14163d850_2 *a3)
{
    struct s_14163d850_33 *v1;
    struct s_14163d850_34 *v2;
    struct s_141570df0_0 *v3;
    void *v4;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14163d850_33 *)sub_1413c4fb0(*(uint64_u *)(a1->f0x10_64 + 504), a3->f0x0_64, a3->f0x8_64);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_14163d850_34 *)shadow_0;
    if (v2->f0x20_32 != 0 || a2 != 0) {
        v3 = *(ptr_u *)(a1->f0x1e8_64 + 200);
        v4 = (void *)sub_141570df0(v3, a2, &shadow_0, sub_141640f40()) /* likely */;
        v2 = (struct s_14163d850_34 *)shadow_0;
    } else {
        v4 = (void *)a1->f0x1b0_64;
    }
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v2);
    }
    return v4;
}
