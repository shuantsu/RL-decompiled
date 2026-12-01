/* sub_1414707f0 @ 0x1414707f0
 * 249 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470815 (indirect)
 *   0x1414708aa (indirect)
 *   0x1414708d2 sub_14135f700
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1414707f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414707f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414707f0_2) == 73, "");

struct s_1414707f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414707f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414707f0_32) == 24, "");

struct s_1414707f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414707f0_33) == 24, "");

struct s_1414707f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414707f0_34) == 8, "");

// 0x1414707f0 sub_1414707f0 (249 bytes)
// likely: the result (heuristic)
int8_t sub_1414707f0(void *a1, uint64_t a2, struct s_1414707f0_2 *a3)
{
    void *v1;
    struct s_1414707f0_34 *v2;
    bool v3;
    uint8_t v4;
    uint64_t v5, v6, v7;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint128_t local_30;
    uint8_t local_20;
    uint64_t local_18;
    uint8_t local_10;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(a1 - 272) + 16) + 16);
    v2 = (struct s_1414707f0_34 *)VCALL(v1, 3)(v1, 1) /* likely */;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v5 = a3->f0x20_64;
        local_40 = a3->f0x18_64;
        local_48 = a3->f0x10_64;
        local_58 = a3->f0x0_64;
        local_50 = a3->f0x8_64;
        local_18 = a3->f0x40_64;
        local_10 = a3->f0x48_8;
        local_20 = a3->f0x38_8;
        local_38 = v5;
        local_30 = v_fmul32x4(*(uint128_u *)((void *)a3 + 40), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = a3->f0x10_64 + (v6 << 2);
                *(float_u *)v7 = *(float_u *)v7 * 0.05f;
                v6 = v6 + 1;
            } while (v6 < local_38);
        }
        if ((uint8_t)VCALL(v2, 3)(v2, &local_58) /* likely */ == 0) {
            v4 = 0;
        } else {
            a3->f0x40_64 = local_18;
            a3->f0x48_8 = local_10;
            v4 = 1;
        }
    }
    if (!v3) {
        sub_14135f700(v2);
    }
    return v4;
}
