/* sub_14155ef60 @ 0x14155ef60
 * 170 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155ef89 sub_1413741d0
 *   0x14155ef9c (indirect)
 *   0x14155efc5 sub_1413c4fb0
 *   0x14155efda sub_1413c5580
 *   0x14155efeb sub_1413c5580
 *   0x14155eff5 sub_1413743b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: void sub_14155ef60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155ef60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14155ef60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ef60_0) == 48, "");

struct s_14155ef60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155ef60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ef60_32) == 136, "");

struct s_14155ef60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155ef60_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ef60_33) == 64, "");

struct s_14155ef60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ef60_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155ef60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ef60_35) == 28, "");

// 0x14155ef60 sub_14155ef60 (170 bytes)
// likely: that there is no result (heuristic)
void sub_14155ef60(struct s_14155ef60_0 *a1, void *a2)
{
    struct s_14155ef60_33 *v1;
    uint64_t v2;
    struct s_14155ef60_35 *v3, *v4;
    uint32_t v5, v6;
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_1413741d0(&local_38, v1->f0x38_64);
    VCALL(a1, 24)(a1, &local_38, 0) /* likely */;
    v2 = local_38;
    v3 = (struct s_14155ef60_35 *)sub_1413c4fb0(*(uint64_u *)(v1->f0x10_64 + 504), v2 != 0 ? v2 : (uint64_t)&g_141f45ceb, local_30);
    v3->f0x18_32 = v3->f0x18_32 + 2;
    v4 = *(ptr_u *)a2;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    *(ptr_u *)a2 = v3;
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v3);
    }
    sub_1413743b0(&local_38);
    return;
}
