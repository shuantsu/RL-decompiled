/* sub_140d01290 @ 0x140d01290
 * 202 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d012df (indirect)
 *   0x140d012f8 sub_1413617f0
 *   0x140d01320 (indirect)
 *   0x140d01340 (indirect)
 *   0x140d0134c __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140d01290(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d01290_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d01290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01290_0) == 136, "");

// 0x140d01290 sub_140d01290 (202 bytes)
// likely: that there is no result (heuristic)
void sub_140d01290(struct s_140d01290_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v3;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[4];
    uint64_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_68) /* likely */ != 0) {
        if ((uint8_t)(*(uint32_u *)local_50 & 0x8f) == 10) {
            sub_1413617f0(&local_38);
            local_38 = *(uint128_u *)a3;
            local_28 = *(uint128_u *)(a3 + 16);
            v2 = (void *)local_58;
            VCALL(v2, 32)(v2, local_48, &local_38) /* likely */;
        }
    }
    if ((*(uint8_t *)local_50 & 0x40) != 0) {
        v3 = (void *)local_58;
        VCALL(v3, 2)(v3, local_68, local_48) /* likely */;
    }
    return;
}
