/* sub_141049bc0 @ 0x141049bc0
 * 429 bytes, 28 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141049c2d (indirect)
 *   0x141049c5f sub_14100bfb0
 *   0x141049ca7 sub_14100c6d0
 *   0x141049caf sub_140fcff30
 *   0x141049ccb sub_14100c6e0
 *   0x141049cd9 sub_140fc6600
 *   0x141049ceb sub_14104b750
 *   0x141049d56 sub_14104b650
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518591 g_142518591 write 1
 * interface:
 *   signature: i32@rax sub_141049bc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141049bc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141049bc0_34 * */
    uint64_t f0x20_64; /* struct s_141049bc0_34 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64; /* struct s_141049bc0_33 * */
    uint8_t _pad_0x40[276];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049bc0_1) == 341, "");

struct s_141049bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141049bc0_32 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_141049bc0_35 * */
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049bc0_0) == 97, "");

struct s_141049bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049bc0_32) == 344, "");

struct s_141049bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141049bc0_33 * */
    uint8_t _pad_0x20[296];
    uint64_t f0x148_64; /* struct s_141049bc0_1 * */
    uint8_t _pad_0x150[48];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[28];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049bc0_33) == 424, "");

struct s_141049bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141049bc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049bc0_34) == 24, "");

struct s_140fcff30_0; /* likely: accessed elsewhere (types.h) */

struct s_141049bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141049bc0_35 * */
    uint8_t _pad_0x20[288];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049bc0_35) == 328, "");

// 0x141049bc0 sub_141049bc0 (429 bytes)
// likely: the result (heuristic)
int32_t sub_141049bc0(struct s_141049bc0_0 *a1, struct s_141049bc0_1 *a2, uint32_t a3)
{
    struct s_141049bc0_32 *v1;
    struct s_141049bc0_33 *v2;
    struct s_141049bc0_1 *v3;
    uint64_t v4, v8;
    struct s_141049bc0_34 *v5;
    struct s_141049bc0_35 *v6, *v7;
    uint32_t v9, v10, v11;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141049bc0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x154_32 = 0x42ca0000;
    }
    if ((a2->f0x154_8 & 4) == 0) {
        v2 = (struct s_141049bc0_33 *)a2->f0x38_64;
        v3 = NULL;
        while (v2 != NULL) {
            if (v2->f0x1a4_32 == 0) {
                v3 = (struct s_141049bc0_1 *)v2->f0x148_64;
                v4 = v2->f0x180_64;
                if (v4 == VCALL(a2, 1)(a2) /* likely */) break;
            }
            v2 = (struct s_141049bc0_33 *)v2->f0x18_64;
        }
    } else {
        v3 = a2;
    }
    v5 = (struct s_141049bc0_34 *)sub_14100bfb0((void *)a1 + 48, a1, a2, v3, a3, (a1->f0x60_8 & 3) != 1);
    if (v5 == NULL) {
        v6 = (struct s_141049bc0_35 *)a1->f0x38_64;
        local_38 = (uint64_t)v6;
        local_30 = 0;
        if (v6 == NULL) {
            return 52;
        }
        while (v6->f0x140_64 != (uint64_t)a2) {
            v7 = (struct s_141049bc0_35 *)v6->f0x18_64;
            local_30 = (uint64_t)v6;
            local_38 = (uint64_t)v7;
            if (v7 == NULL) {
                return 52;
            }
            v6 = v7;
        }
        if (v6 != NULL) {
            sub_14104b650(a1, local_28, &local_38);
        }
        return 52;
    }
    v5->f0x10_64 = 0;
    if (a2->f0x20_64 != 0) {
        *(ptr_u *)(a2->f0x18_64 + 16) = v5;
    } else {
        a2->f0x20_64 = (uint64_t)v5;
    }
    a2->f0x18_64 = (uint64_t)v5;
    a2->f0x28_32 = a2->f0x28_32 + 1;
    v8 = sub_140fcff30(sub_14100c6d0(v5));
    if (v8 != 0) {
        v9 = *(uint32_u *)sub_14100c6e0(v5, shadow_0);
        v10 = (uint32_t)sub_140fc6600(v8 + 264, v9);
        if (v10 == 1) {
            v11 = v10;
        } else {
            v11 = v10;
            sub_14104b750(a1, a2);
        }
    } else {
        v11 = 2;
        sub_14104b750(a1, a2);
    }
    if ((a1->f0x60_8 & 4) != 0) {
        *(uint8_t *)&g_142518591 = 1;
    }
    return v11;
}
