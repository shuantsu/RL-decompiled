/* sub_140d01f70 @ 0x140d01f70
 * 329 bytes, 7 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d01fcf (indirect)
 *   0x140d02070 (indirect)
 *   0x140d02090 (indirect)
 *   0x140d0209b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140d01f70(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d01f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d01f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01f70_0) == 136, "");

// 0x140d01f70 sub_140d01f70 (329 bytes)
// likely: that there is no result (heuristic)
void sub_140d01f70(struct s_140d01f70_0 *a1, uint32_t a2, float a3, float a4)
{
    void *v1, *v2, *v3;
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_130[4];
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint16_t local_44;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_138 = 0;
    *(uint32_u *)local_130 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_148) /* likely */ != 0) {
        if ((uint8_t)(*(uint32_u *)local_130 & 0x8f) == 10) {
            *(uint128_u *)local_b8 = 0;
            *(uint128_u *)local_a8 = 0;
            *(uint128_u *)local_98 = 0;
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_a8[4] = 0x3f800000;
            *(uint32_u *)&local_98[8] = 0x3f800000;
            *(uint128_u *)local_88 = 0;
            *(uint128_u *)local_78 = 0;
            *(uint128_u *)local_68 = 0;
            *(uint128_u *)local_58 = 0;
            *(uint32_u *)local_88 = 0x3f800000;
            *(uint32_u *)&local_78[4] = 0x3f800000;
            *(uint32_u *)&local_68[8] = 0x3f800000;
            *(uint32_u *)&local_58[12] = 0x3f800000;
            local_44 = 3;
            local_118 = as_u64((double)a3);
            local_110 = as_u64((double)a4);
            v2 = (void *)local_138;
            VCALL(v2, 25)(v2, local_128, &local_118) /* likely */;
        }
    }
    if ((*(uint8_t *)local_130 & 0x40) != 0) {
        v3 = (void *)local_138;
        VCALL(v3, 2)(v3, local_148, local_128) /* likely */;
    }
    return;
}
