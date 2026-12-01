/* sub_1416269e0 @ 0x1416269e0
 * 140 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141626a27 (indirect)
 *   0x141626a3c sub_141573fb0
 *   0x141626a4f sub_141576520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416269e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416269e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416269e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416269e0_0) == 48, "");

struct s_1416269e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416269e0_1) == 16, "");

struct s_1416269e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416269e0_2) == 24, "");

struct s_1416269e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416269e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416269e0_32) == 136, "");

struct s_1416269e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_1416269e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416269e0_33) == 504, "");

struct s_1416269e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416269e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416269e0_34) == 208, "");

struct s_1416269e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_141573fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416269e0_35) == 144, "");

struct s_141573fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416269e0 sub_1416269e0 (140 bytes)
// likely: the result (heuristic)
struct s_1416269e0_1 *sub_1416269e0(struct s_1416269e0_0 *a1, struct s_1416269e0_1 *a2, struct s_1416269e0_2 *a3)
{
    uint64_t v1, v4;
    struct s_1416269e0_33 *v2;
    struct s_1416269e0_35 *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a3->f0x10_64;
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    v3 = *(ptr_u *)(v2->f0x1f0_64 + 200);
    if (v3->f0x88_64 == 0) {
        VCALL(v3, 11)(v3, a2, v2) /* likely */;
    }
    v4 = *(uint64_u *)sub_141573fb0(v3->f0x88_64, shadow_0, a1, v1);
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    sub_141576520(a2, v4);
    return a2;
}
