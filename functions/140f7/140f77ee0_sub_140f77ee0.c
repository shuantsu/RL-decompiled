/* sub_140f77ee0 @ 0x140f77ee0
 * 123 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f77f01 char std::ctype<char>::tolower(char) const (import)
 *   0x140f77f1c sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f77ee0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f77ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f77ee0_33 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140f77ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77ee0_0) == 32, "");

struct s_140f77ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77ee0_32) == 16, "");

struct s_140f77ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77ee0_33) == 48, "");

// 0x140f77ee0 sub_140f77ee0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_140f77ee0(struct s_140f77ee0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    if ((a1->f0x10_32 & 0x100) == 0) {
        v1 = a2;
    } else {
        v1 = (uint8_t)std__ctype_char__tolower_char_const(*(uint64_u *)(a1->f0x18_64 + 8)) /* likely */;
    }
    v2 = a1->f0x8_64 + 40;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = (void *)(v3 + ((uint64_t)(uint8_t)v1 >> 3));
        *(uint8_t *)v4 = *(uint8_t *)v4 | ((uint32_t)1 << (v1 & 7));
        return;
    }
    v3 = sub_14038f5c0(32) /* likely */;
    if (v3 != 0) {
        *(uint128_u *)v3 = 0;
        *(uint128_u *)(v3 + 16) = 0;
    }
    *(uint64_u *)v2 = v3;
    v4 = (void *)(v3 + ((uint64_t)(uint8_t)v1 >> 3));
    *(uint8_t *)v4 = *(uint8_t *)v4 | ((uint32_t)1 << (v1 & 7));
    return;
}
