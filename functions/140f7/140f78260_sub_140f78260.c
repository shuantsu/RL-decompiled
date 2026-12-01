/* sub_140f78260 @ 0x140f78260
 * 345 bytes, 30 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f782a7 sub_14038f5c0
 *   0x140f78317 char std::ctype<char>::tolower(char) const (import)
 *   0x140f78332 sub_14038f5c0
 *   0x140f78353 sub_140f7a840
 *   0x140f7836f sub_14038f5c0
 *   0x140f7838f sub_140f7a840
 *   0x140f7839c sub_140f7a840
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f78260(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f78260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f78260_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140f78260_33 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78260_0) == 40, "");

struct s_140f78260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_140f78260_34 * */
    uint64_t f0x38_64; /* struct s_140f78260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78260_32) == 64, "");

struct s_140f78260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78260_33) == 16, "");

struct s_140f78260_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78260_34) == 16, "");

struct s_140f78260_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78260_35) == 16, "");

// 0x140f78260 sub_140f78260 (345 bytes)
// likely: that there is no result (heuristic)
void sub_140f78260(struct s_140f78260_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140f78260_32 *v1;
    uint32_t v2, v3, v8, v11;
    struct s_140f78260_35 *v4;
    uint64_t v5, v6, v9, v10;
    struct s_140f78260_34 *v7;

    v1 = (struct s_140f78260_32 *)a1->f0x8_64;
    if (a2 > a3) {
        return;
    }
    v2 = a2;
    for (;;) {
        v3 = a3;
        if (v3 >= a1->f0x20_32) {
            if (v3 < v2) break;
            if (v3 - v2 >= a1->f0x24_32) {
                v4 = (struct s_140f78260_35 *)v1->f0x38_64;
                if (v4 == NULL) {
                    v4 = (struct s_140f78260_35 *)sub_14038f5c0(16) /* likely */;
                    if (v4 != NULL) {
                        v4->f0x0_64 = 0;
                        v4->f0x8_64 = 0;
                    }
                    v1->f0x38_64 = (uint64_t)v4;
                }
                sub_140f7a840(v4, (uint8_t)v2);
                sub_140f7a840(v1->f0x38_64, a3);
                break;
            }
            do {
                v5 = (uint8_t)v2;
                if ((a1->f0x10_32 & 0x100) != 0) {
                    v5 = (uint8_t)std__ctype_char__tolower_char_const(*(uint64_u *)(a1->f0x18_64 + 8), v5) /* likely */;
                }
                v6 = a1->f0x8_64 + 48;
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) goto continue_b20;
                v7 = (struct s_140f78260_34 *)sub_14038f5c0(16) /* likely */;
                if (v7 != NULL) {
                    v7->f0x0_64 = 0;
                    v7->f0x8_64 = 0;
                }
                *(ptr_u *)v6 = v7;
            continue_b20:
                sub_140f7a840(v7, (uint8_t)v5);
                v8 = v2 + 1;
                v2 = v8;
            } while (v2 <= v3);
            break;
        }
        v9 = v1->f0x28_64;
        if (v9 != 0) goto continue_b8;
        v9 = sub_14038f5c0(32) /* likely */;
        if (v9 != 0) {
            *(uint128_u *)v9 = 0;
            *(uint128_u *)(v9 + 16) = 0;
        }
        v1->f0x28_64 = v9;
    continue_b8:
        v10 = ((uint64_t)v2 >> 3) + v9;
        v11 = v2 + 1;
        *(uint8_t *)v10 = *(uint8_t *)v10 | ((uint32_t)1 << (v2 & 7));
        if (v11 > v3) break;
        v2 = v11;
    }
    return;
}
