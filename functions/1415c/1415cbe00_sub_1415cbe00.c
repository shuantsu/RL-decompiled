/* sub_1415cbe00 @ 0x1415cbe00
 * 244 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cbe2f sub_1413617f0
 *   0x1415cbeba sub_1413619a0
 *   0x1415cbec8 sub_1413cdd60
 *   0x1415cbed6 (indirect)
 *   0x1415cbee4 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415cbe00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cbe00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415cbe00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cbe00_0) == 72, "");

struct s_1415cbe00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cbe00_2) == 128, "");

struct s_1415cbe00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cbe00_32) == 8, "");

// 0x1415cbe00 sub_1415cbe00 (244 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cbe00(struct s_1415cbe00_0 *a1, uint64_t a2, struct s_1415cbe00_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8;
    uint128_t v3, v5, v7;
    struct s_1415cbe00_32 *v9;
    uint8_t local_58[32];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x40_64 == 0) {
        v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_58;
    } else {
        sub_1413617f0(&local_38);
        if (a3 != NULL) {
            v2 = v_fconvert64to32x2((uint128_t)a3->f0x60_64);
            local_38 = v_fconvert64to32x2((uint128_t)a3->f0x70_64);
            v3 = a3->f0x50_64;
            local_34 = v2;
            v4 = v_fconvert64to32x2((uint128_t)a3->f0x40_64);
            local_30 = v_fconvert64to32x2(v3);
            v5 = a3->f0x78_64;
            local_2c = v4;
            v6 = v_fconvert64to32x2((uint128_t)a3->f0x68_64);
            local_28 = v_fconvert64to32x2(v5);
            v7 = a3->f0x58_64;
            local_24 = v6;
            v8 = v_fconvert64to32x2((uint128_t)a3->f0x48_64);
            local_20 = v_fconvert64to32x2(v7);
            local_1c = v8;
            sub_1413619a0(&local_38);
        }
        sub_1413cdd60(a1->f0x40_64, &local_38);
        v9 = (struct s_1415cbe00_32 *)a1->f0x40_64;
        v1 = VCALL(v9, 53)(v9, 0) /* likely */;
    }
    return v1;
}
