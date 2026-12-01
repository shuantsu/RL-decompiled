/* sub_1418211b0 @ 0x1418211b0
 * 277 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418211ea (indirect)
 *   0x1418211f5 sub_1409c4930
 *   0x141821206 (indirect)
 *   0x14182125a (indirect)
 *   0x14182128c (indirect)
 *   0x14182129a sub_1409c4930
 *   0x1418212ac sub_14181c0b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418211b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418211b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418211b0_0) == 32, "");

struct s_1409c4f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1418211b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418211b0_32) == 12, "");

struct s_1418211b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418211b0_33) == 12, "");

// 0x1418211b0 sub_1418211b0 (277 bytes)
// likely: the result (heuristic)
struct s_1409c4f50_0 *sub_1418211b0(struct s_1418211b0_0 *a1, struct s_1409c4f50_0 *a2)
{
    void *v1, *v2, *v4, *v7, *v9, *v12;
    struct s_1418211b0_32 *v3;
    uint32_t v5, v6, v10, v11;
    struct s_1418211b0_33 *v8;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_40;
    uint128_t local_30;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (void *)a1->f0x18_64;
    local_40 = 0x3f800000;
    local_20 = 0x3f800000;
    local_30 = 0x3f800000;
    sub_1409c4930(&local_40, VCALL(v1, 2)(v1, local_88) /* likely */);
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_1418211b0_32 *)VCALL(v2, 1)(v2, local_88) /* likely */;
    v4 = (void *)a1->f0x18_64;
    local_58 = 0x3f800000;
    v5 = v3->f0x4_32;
    local_1c = v3->f0x0_32;
    v6 = v3->f0x8_32;
    v7 = *(ptr_u *)v4;
    local_18 = v5;
    local_14 = v6;
    local_78 = 0x3f800000;
    local_68 = 0x3f800000;
    v8 = (struct s_1418211b0_33 *)VTCALL(v7, 19)(v4, local_88) /* likely */;
    v9 = (void *)a1->f0x18_64;
    v10 = v8->f0x4_32;
    local_54 = v8->f0x0_32;
    v11 = v8->f0x8_32;
    v12 = *(ptr_u *)v9;
    local_50 = v10;
    local_4c = v11;
    sub_1409c4930(&local_78, VTCALL(v12, 20)(v9, local_88) /* likely */);
    sub_14181c0b0(&local_40, a2, &local_78);
    return a2;
}
