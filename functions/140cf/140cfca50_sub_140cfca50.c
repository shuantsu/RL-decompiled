/* sub_140cfca50 @ 0x140cfca50
 * 287 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfcaa2 (indirect)
 *   0x140cfcb20 (indirect)
 *   0x140cfcb2e sub_140cfc140
 *   0x140cfcb51 (indirect)
 *   0x140cfcb5f __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140cfca50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfca50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfc140_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfca50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfca50_0) == 136, "");

// 0x140cfca50 sub_140cfca50 (287 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_140cfc140_0 *sub_140cfca50(struct s_140cfca50_0 *a1, struct s_140cfc140_0 *a2, uint64_t a3)
{
    void *v1, *v2, *v3;
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_120[4];
    uint64_t local_118;
    uint8_t local_108[96];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint16_t local_34;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return a2;
    }
    local_128 = 0;
    *(uint32_u *)local_120 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a3, local_138) /* likely */ != 0 && (uint8_t)(*(uint32_u *)local_120 & 0x8f) == 10) {
        *(uint128_u *)local_a8 = 0;
        *(uint128_u *)local_98 = 0;
        *(uint128_u *)local_88 = 0;
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_98[4] = 0x3f800000;
        *(uint32_u *)&local_88[8] = 0x3f800000;
        *(uint128_u *)local_78 = 0;
        *(uint128_u *)local_68 = 0;
        *(uint128_u *)local_58 = 0;
        *(uint128_u *)local_48 = 0;
        *(uint32_u *)local_78 = 0x3f800000;
        *(uint32_u *)&local_68[4] = 0x3f800000;
        *(uint32_u *)&local_58[8] = 0x3f800000;
        *(uint32_u *)&local_48[12] = 0x3f800000;
        local_34 = 0;
        v2 = (void *)local_128;
        VCALL(v2, 24)(v2, local_118, local_108) /* likely */;
        sub_140cfc140(a2, local_108);
    }
    if ((*(uint8_t *)local_120 & 0x40) != 0) {
        v3 = (void *)local_128;
        VCALL(v3, 2)(v3, local_138, local_118) /* likely */;
    }
    return a2;
}
