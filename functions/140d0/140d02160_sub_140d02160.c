/* sub_140d02160 @ 0x140d02160
 * 289 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d021b7 (indirect)
 *   0x140d02240 (indirect)
 *   0x140d02260 (indirect)
 *   0x140d0226b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140d02160(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d02160_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d02160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02160_0) == 136, "");

// 0x140d02160 sub_140d02160 (289 bytes)
// likely: that there is no result (heuristic)
void sub_140d02160(struct s_140d02160_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    uint8_t local_128[16];
    uint64_t local_118;
    uint8_t local_110[4];
    uint64_t local_108;
    uint8_t local_f8[96];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint16_t local_24;
    uint8_t local_22;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_118 = 0;
    *(uint32_u *)local_110 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_128) /* likely */ != 0) {
        if ((uint8_t)(*(uint32_u *)local_110 & 0x8f) == 10) {
            *(uint128_u *)local_98 = 0;
            *(uint128_u *)local_88 = 0;
            *(uint128_u *)local_78 = 0;
            *(uint32_u *)local_98 = 0x3f800000;
            *(uint32_u *)&local_88[4] = 0x3f800000;
            *(uint32_u *)&local_78[8] = 0x3f800000;
            *(uint128_u *)local_68 = 0;
            *(uint128_u *)local_58 = 0;
            *(uint128_u *)local_48 = 0;
            *(uint128_u *)local_38 = 0;
            *(uint32_u *)local_68 = 0x3f800000;
            *(uint32_u *)&local_58[4] = 0x3f800000;
            *(uint32_u *)&local_48[8] = 0x3f800000;
            *(uint32_u *)&local_38[12] = 0x3f800000;
            local_24 = 64;
            local_22 = a3 != 0;
            v2 = (void *)local_118;
            VCALL(v2, 25)(v2, local_108, local_f8) /* likely */;
        }
    }
    if ((*(uint8_t *)local_110 & 0x40) != 0) {
        v3 = (void *)local_118;
        VCALL(v3, 2)(v3, local_128, local_108) /* likely */;
    }
    return;
}
