/* sub_140f78170 @ 0x140f78170
 * 227 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f781f4 sub_14038f5c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f78170(i64 a0@rcx, i16 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f78170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f78170_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140f78170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78170_0) == 32, "");

struct s_140f78170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78170_32) == 48, "");

struct s_140f78170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f78170_33 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78170_33) == 32, "");

// 0x140f78170 sub_140f78170 (227 bytes)
// likely: that there is no result (heuristic)
void sub_140f78170(struct s_140f78170_0 *a1, uint16_t a2, uint8_t a3)
{
    struct s_140f78170_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v8, v9;
    struct s_140f78170_33 *v4, *v6, *v7;
    uint8_t v5;

    v1 = (struct s_140f78170_32 *)a1->f0x8_64;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_140f78170_33 *)a1->f0x18_64;
        if (a2 == 0xffff) {
            if ((uint8_t)v2 == 95) {
                v5 = 1;
            } else {
                v6 = (struct s_140f78170_33 *)v4->f0x8_64;
                if ((*(uint16_u *)(v6->f0x18_64 + ((uint64_t)(uint8_t)v2 << 1)) & 0x107) != 0) {
                    v5 = 1;
                } else {
                    v5 = 0;
                }
            }
        } else {
            v7 = (struct s_140f78170_33 *)v4->f0x8_64;
            v5 = (*(uint16_u *)(v7->f0x18_64 + ((uint64_t)(uint8_t)v2 << 1)) & a2) != 0;
        }
        if (v5 == a3) goto continue_b13;
        v8 = v1->f0x28_64;
        if (v8 == 0) {
            v8 = sub_14038f5c0(32) /* likely */;
            if (v8 != 0) {
                *(uint128_u *)v8 = 0;
                *(uint128_u *)(v8 + 16) = 0;
            }
            v1->f0x28_64 = v8;
        }
        v9 = (v3 >> 3) + v8;
        *(uint8_t *)v9 = *(uint8_t *)v9 | ((uint32_t)1 << (v2 & 7));
    continue_b13:
        v10 = v2 + 1;
        v2 = v10;
        v3 = v3 + 1;
    } while (v2 < 256);
    return;
}
