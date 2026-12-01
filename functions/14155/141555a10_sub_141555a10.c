/* sub_141555a10 @ 0x141555a10
 * 225 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141555a3a sub_1413741d0
 *   0x141555a5b sub_141626760
 *   0x141555a6f sub_141374ba0
 *   0x141555aa8 sub_1413c4fb0
 *   0x141555abd sub_141622670
 *   0x141555acd sub_1413c5580
 *   0x141555ad7 sub_1413743b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141555a10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141555a10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141555a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141555a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555a10_0) == 48, "");

struct s_141555a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141555a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555a10_32) == 136, "");

struct s_141555a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141555a10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555a10_33) == 24, "");

struct s_141555a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555a10_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141555a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555a10_35) == 28, "");

struct s_141555a10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555a10_36) == 28, "");

// 0x141555a10 sub_141555a10 (225 bytes)
// likely: that there is no result (heuristic)
void sub_141555a10(struct s_141555a10_0 *a1, struct s_141622670_0 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v6;
    uint64_t v3;
    struct s_141555a10_35 *v4;
    struct s_141555a10_36 *v5;
    uint16_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_1413741d0(&local_48, *(uint64_u *)&g_14251f348);
    if (a3 != 0) {
        v1 = 0;
        do {
            if (*(uint8_t *)sub_141626760(a4 + ((uint64_t)v1 << 5), shadow_2, &local_58) == 0) {
                sub_1413743b0(&local_48);
                return;
            }
            sub_141374ba0(&local_48, local_58);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a3);
    }
    v3 = local_48;
    v4 = (struct s_141555a10_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v3 != 0 ? v3 : (uint64_t)&g_141f45ceb, local_40);
    local_50 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_141622670(a2, &local_50);
    v5 = (struct s_141555a10_36 *)local_50;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        sub_1413743b0(&local_48);
        return;
    }
    sub_1413c5580(v5);
    sub_1413743b0(&local_48);
    return;
}
