/* sub_1415dc3d0 @ 0x1415dc3d0
 * 210 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dc417 sub_141625100
 *   0x1415dc463 sub_141622590
 *   0x1415dc482 sub_141650600
 *   0x1415dc492 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041940 "flash.errors.EOFError"
 * interface:
 *   signature: i64@rax sub_1415dc3d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dc3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dc3d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc3d0_0) == 48, "");

struct s_1415dc3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dc3d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc3d0_32) == 136, "");

struct s_1415dc3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[247];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc3d0_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

// 0x1415dc3d0 sub_1415dc3d0 (210 bytes)
// likely: the result (heuristic)
uint64_t sub_1415dc3d0(struct s_1415dc3d0_0 *a1)
{
    struct s_1415dc3d0_33 *v1, *v5;
    uint32_t v2, v3, v4, v6;
    uint64_t v7;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = 0;
    local_20 = 0;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_141625100(v1, "flash.errors.EOFError", v1->f0x1a8_64, &local_28, 0, 0, 1) /* likely */;
    v2 = local_28;
    if (v1->f0xb0_8 != 0) {
        v3 = v2;
    } else {
        v4 = v2 & 0x1f;
        if (v4 == 0 || (v4 - 12 <= 3 && local_18 == 0)) {
            v3 = v2;
        } else {
            v5 = *(ptr_u *)(a1->f0x28_64 + 128);
            v5->f0xb0_8 = 1;
            sub_141622590((void *)v5 + 184, &local_28);
            v3 = local_28;
        }
    }
    v6 = v3 & 0x1f;
    if ((uint8_t)v6 < 10) {
        v7 = v6;
    } else {
        if (((uint8_t)(v3 >> 9) & 1) != 0) {
            return sub_141650600(&local_28);
        }
        v7 = sub_141650390(&local_28);
    }
    return v7;
}
