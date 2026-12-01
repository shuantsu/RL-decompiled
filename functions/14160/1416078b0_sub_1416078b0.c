/* sub_1416078b0 @ 0x1416078b0
 * 442 bytes, 23 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416078fd sub_141387be0
 *   0x14160792b sub_14163b0d0
 *   0x141607941 sub_14165d0e0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204eb40 "scaleform.gfx.IMECandidateListStyle"
 * interface:
 *   signature: i64@rax sub_1416078b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416078b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416078b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416078b0_0) == 48, "");

struct s_1416078b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416078b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416078b0_32) == 136, "");

struct s_1416078b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
    uint8_t _pad_0x1b0[296];
    uint64_t f0x2d8_64; /* struct s_1416078b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416078b0_33) == 736, "");

struct s_1416078b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387be0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416078b0_34) == 24, "");

struct s_141387be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1416078b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416078b0_35) == 104, "");

// 0x1416078b0 sub_1416078b0 (442 bytes)
// likely: the result (heuristic)
uint64_t sub_1416078b0(struct s_1416078b0_0 *a1, void *a2)
{
    struct s_1416078b0_32 *v1;
    struct s_1416078b0_33 *v2, *v5;
    struct s_1416078b0_34 *v3;
    struct s_141387be0_0 *v4;
    uint8_t v6, v7;
    uint16_t v8, v9;
    uint32_t v10, v11;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint8_t local_10[2];

    v1 = (struct s_1416078b0_32 *)a1->f0x28_64;
    *(uint16_u *)local_10 = 0;
    v2 = (struct s_1416078b0_33 *)v1->f0x80_64;
    v3 = (struct s_1416078b0_34 *)v2->f0x2d8_64;
    v4 = (struct s_141387be0_0 *)v3->f0x10_64;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    sub_141387be0(v4, &local_38);
    local_40 = 35;
    local_48 = (uint64_t)"scaleform.gfx.IMECandidateListStyle";
    v5 = *(ptr_u *)(a1->f0x28_64 + 128);
    v3 = (struct s_1416078b0_34 *)sub_14165d0e0(v2, a2, sub_14163b0d0(v5, &local_48, v5->f0x1a8_64), 0, 0) /* likely */;
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v6 = *(uint8_t *)local_10;
    if ((v6 & 1) == 0) {
        v7 = v6;
    } else {
        *(uint32_u *)(*(uint64_u *)a2 + 64) = local_38 & 0xffffff;
        v7 = *(uint8_t *)local_10;
    }
    if (((v7 >> 1) & 1) != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 76) = local_34 & 0xffffff;
        v7 = *(uint8_t *)local_10;
    }
    if (((v7 >> 2) & 1) != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 84) = local_30 & 0xffffff;
        v7 = *(uint8_t *)local_10;
    }
    if (((v7 >> 3) & 1) != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 68) = local_2c & 0xffffff;
        v7 = *(uint8_t *)local_10;
    }
    if (((v7 >> 4) & 1) != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 80) = local_28 & 0xffffff;
        v7 = *(uint8_t *)local_10;
    }
    if (((v7 >> 5) & 1) != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 88) = local_24 & 0xffffff;
        v7 = *(uint8_t *)local_10;
    }
    if (((v7 >> 6) & 1) != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 72) = local_18;
        v7 = *(uint8_t *)local_10;
    }
    if (v7 >> 7 != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 92) = local_20;
    }
    v8 = *(uint16_u *)local_10;
    if (((uint8_t)(v8 >> 8) & 1) == 0) {
        v9 = v8;
        v3 = (struct s_1416078b0_34 *)(uint64_t)(v8 >> 8);
    } else {
        v10 = local_1c;
        *(uint32_u *)(*(uint64_u *)a2 + 96) = v10;
        v9 = *(uint16_u *)local_10;
        v3 = (struct s_1416078b0_34 *)(uint64_t)v10;
    }
    if (((uint8_t)(v9 >> 9) & 1) != 0) {
        v11 = local_14;
        *(uint32_u *)(*(uint64_u *)a2 + 100) = v11;
        v3 = (struct s_1416078b0_34 *)(uint64_t)v11;
    }
    return (uint64_t)v3;
}
