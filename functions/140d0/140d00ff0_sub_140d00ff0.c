/* sub_140d00ff0 @ 0x140d00ff0
 * 215 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d01091 sub_140d04b50
 *   0x140d010a9 (indirect)
 *   0x140d010ba __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_140d00ff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d00ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00ff0_0) == 136, "");

struct s_140d04b50_1; /* likely: accessed elsewhere (types.h) */

// 0x140d00ff0 sub_140d00ff0 (215 bytes)
// likely: that there is no result (heuristic)
void sub_140d00ff0(struct s_140d00ff0_0 *a1, struct s_140d04b50_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint8_t local_f8[96];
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
    if (v1 == 10) {
        sub_140d04b50(local_f8, a2);
        v2 = (void *)a1->f0x70_64;
        VCALL(v2, 25)(v2, a1->f0x80_64, local_f8) /* likely */;
    }
    return;
}
