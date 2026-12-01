/* sub_140cfdfc0 @ 0x140cfdfc0
 * 262 bytes, 4 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfe07a (indirect)
 *   0x140cfe0b0 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140cfdfc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfdfc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfdfc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfdfc0_0) == 136, "");

// 0x140cfdfc0 sub_140cfdfc0 (262 bytes)
// likely: the result (heuristic)
int32_t sub_140cfdfc0(struct s_140cfdfc0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint16_t local_24;

    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_88[4] = 0x3f800000;
    local_24 = 0;
    v1 = a1->f0x78_32 & 0x8f;
    *(uint32_u *)&local_78[8] = 0x3f800000;
    *(uint128_u *)local_68 = 0;
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint128_u *)local_58 = 0;
    *(uint32_u *)&local_58[4] = 0x3f800000;
    *(uint128_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0x3f800000;
    *(uint128_u *)local_38 = 0;
    *(uint32_u *)&local_38[12] = 0x3f800000;
    if (v1 != 10) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x70_64;
        VCALL(v3, 24)(v3, a1->f0x80_64, &local_f8) /* likely */;
        v4 = v_fconvert64to32x2((uint128_t)local_f0);
        *(uint32_u *)a2 = v_fconvert64to32x2((uint128_t)local_f8);
        *(uint32_u *)a3 = v4;
        v2 = 1;
    }
    return v2;
}
