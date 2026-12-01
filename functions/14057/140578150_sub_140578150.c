/* sub_140578150 @ 0x140578150
 * 84 bytes, 11 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140578150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140578150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140578150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140578150_0) == 628, "");

struct s_140578150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140578150_32) == 649, "");

// 0x140578150 sub_140578150 (84 bytes)
// likely: the result (heuristic)
int32_t sub_140578150(struct s_140578150_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    int32_t v2, v5;
    struct s_140578150_32 *v3;
    bool v4;

    if (a2 == NULL) {
        return 0;
    }
    if ((int32_t)a1->f0x270_32 < 1) {
        return 0;
    }
    v1 = (void *)(a1->f0x268_64 + 8);
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        if (a3 != 0) {
            if (v3 != a2) goto continue_14057818b;
            v4 = (v3->f0x288_8 & 1) == 0;
        } else {
            v4 = v3 == a2;
        }
        if (v4) {
            return 1;
        }
    continue_14057818b:
        v5 = v2 + 1;
        v1 = v1 + 16;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x270_32);
    return 0;
}
