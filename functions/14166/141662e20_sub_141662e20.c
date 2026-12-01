/* sub_141662e20 @ 0x141662e20
 * 268 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662e59 sub_141625d40
 *   0x141662e6b sub_141622670
 *   0x141662e7f sub_1413c5580
 *   0x141662e98 sub_1413741d0
 *   0x141662eb3 sub_141565210
 *   0x141662ec3 sub_1413c5580
 *   0x141662ee7 sub_1413c4fb0
 *   0x141662eff sub_141622670
 *   0x141662f0d sub_1413c5580
 *   0x141662f17 sub_1413743b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141662e20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141662e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141662e20_32 * */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_141662e20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662e20_0) == 80, "");

struct s_141662e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141662e20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662e20_32) == 512, "");

struct s_141662e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141662e20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662e20_33) == 24, "");

struct s_141662e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662e20_34) == 92, "");

struct s_141662e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662e20_35) == 28, "");

struct s_141662e20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662e20_36) == 28, "");

struct s_141662e20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662e20_37) == 28, "");

struct s_141662e20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662e20_38) == 28, "");

// 0x141662e20 sub_141662e20 (268 bytes)
// likely: that there is no result (heuristic)
void sub_141662e20(struct s_141662e20_0 *a1)
{
    struct s_141662e20_33 *v1;
    uint64_t v2, v10;
    struct s_141662e20_34 *v3;
    uint8_t v4;
    struct s_141662e20_35 *v5;
    uint32_t v6, v9, v12;
    struct s_141662e20_36 *v7;
    struct s_141662e20_37 *v8;
    struct s_141662e20_38 *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141662e20_33 *)a1->f0x48_64;
    v2 = a1->f0x10_64 + 504;
    v3 = *(ptr_u *)v2;
    shadow_1 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(v1, &shadow_0, &shadow_1) == 0) {
        v4 = 0;
    } else {
        sub_141622670(v1, &shadow_1);
        v4 = 1;
    }
    v5 = (struct s_141662e20_35 *)shadow_1;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    if (v4 == 0) {
        return;
    }
    sub_1413741d0(&local_38, *(uint64_u *)&g_14251f348);
    v7 = (struct s_141662e20_36 *)v1->f0x10_64;
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_141565210(&local_38, &shadow_0);
    v8 = (struct s_141662e20_37 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = local_38;
    v11 = (struct s_141662e20_38 *)sub_1413c4fb0(*(uint64_u *)v2, v10 != 0 ? v10 : (uint64_t)&g_141f45ceb, local_30);
    shadow_0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141622670(v1, &shadow_0);
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    sub_1413743b0(&local_38);
    return;
}
