/* sub_140d02b60 @ 0x140d02b60
 * 234 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d02c2c (indirect)
 *   0x140d02c3d __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_140d02b60(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (an indirect call may also read r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d02b60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d02b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02b60_0) == 136, "");

// 0x140d02b60 sub_140d02b60 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140d02b60(struct s_140d02b60_0 *a1, float a2, float a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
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

    v1 = a1->f0x78_32;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_88[4] = 0x3f800000;
    *(uint32_u *)&local_78[8] = 0x3f800000;
    *(uint128_u *)local_68 = 0;
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint128_u *)local_58 = 0;
    *(uint32_u *)&local_58[4] = 0x3f800000;
    *(uint128_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0x3f800000;
    *(uint128_u *)local_38 = 0;
    *(uint32_u *)&local_38[12] = 0x3f800000;
    if ((uint8_t)(v1 & 0x8f) == 10) {
        v2 = (void *)a1->f0x70_64;
        v3 = a1->f0x80_64;
        local_24 = 3;
        local_f8 = as_u64((double)a2);
        local_f0 = as_u64((double)a3);
        VCALL(v2, 25)(v2, v3, &local_f8) /* likely */;
    }
    return;
}
