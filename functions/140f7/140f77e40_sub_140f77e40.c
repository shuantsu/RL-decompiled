/* sub_140f77e40 @ 0x140f77e40
 * 156 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f77e65 sub_14038f5c0
 *   0x140f77e9e sub_140f7ab80
 *   0x140f77eb8 char std::ctype<char>::tolower(char) const (import)
 * tail calls:
 *   sub_140f7a840
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef11e0 g_141ef11e0 stored
 * interface:
 *   signature: void sub_140f77e40(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f77e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f77e40_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140f77e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77e40_0) == 32, "");

struct s_140f77e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77e40_32) == 13, "");

struct class_141ef11e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_140f77e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77e40_33) == 16, "");

// 0x140f77e40 sub_140f77e40 (156 bytes)
// likely: that there is no result (heuristic)
void sub_140f77e40(struct s_140f77e40_0 *a1, uint8_t a2)
{
    struct s_140f77e40_32 *v1;
    uint64_t v2;
    struct class_141ef11e0 *v3;

    v1 = (struct s_140f77e40_32 *)a1->f0x8_64;
    v2 = a2;
    if (v1->f0x8_32 != 6 || (v1->f0xc_8 & 4) != 0) {
        v3 = (struct class_141ef11e0 *)sub_14038f5c0(48) /* likely */;
        if (v3 != NULL) {
            v3->f0x8_64 = 6;
            v3->vt = (void *)&g_141ef11e0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
        }
        sub_140f7ab80(a1, v3);
    }
    if ((a1->f0x10_32 & 0x100) != 0) {
        v2 = (uint8_t)std__ctype_char__tolower_char_const(*(uint64_u *)(a1->f0x18_64 + 8), v2) /* likely */;
    }
    sub_140f7a840(a1->f0x8_64 + 32, (uint8_t)v2); return;
}
