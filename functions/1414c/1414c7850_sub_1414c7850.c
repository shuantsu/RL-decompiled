/* sub_1414c7850 @ 0x1414c7850
 * 241 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c7860 sub_1414c8340
 *   0x1414c786f sub_1414c79c0
 *   0x1414c787e sub_1414c79c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c7850(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c7850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c7850_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7850_1) == 104, "");

struct class_14201d948; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1414c7850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7850_32) == 16, "");

struct s_1414c7850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7850_34 * */
    uint64_t f0x10_64; /* struct s_1414c7850_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7850_33) == 28, "");

struct s_1414c7850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7850_34) == 24, "");

struct s_1414c7850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7850_35) == 16, "");

// 0x1414c7850 sub_1414c7850 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1414c7850(struct class_14201d948 *a1, struct s_1414c7850_1 *a2)
{
    struct s_1414c7850_32 *v1;
    uint64_t v2, v3;
    struct s_1414c7850_33 *v4;
    uint32_t v5, v6;

    sub_1414c8340(a1, a2);
    sub_1414c79c0((void *)a1 + 152, a2);
    sub_1414c79c0((void *)a1 + 176, a2);
    v1 = (struct s_1414c7850_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)a1->f0xc8_64 + (v3 << 3));
        if (v4 == NULL) goto continue_1414c792a;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v5 = v4->f0x18_32;
        if ((v5 & 0x70000000) == 0) goto continue_1414c792a;
        v6 = v5 & 0x8fffffff;
        v4->f0x18_32 = v6;
        if (((uint8_t)(v6 >> 27) & 1) != 0) {
            *(uint64_u *)(v4->f0x10_64 + 8) = v4->f0x8_64;
            *(uint64_u *)(v4->f0x8_64 + 16) = v4->f0x10_64;
            v4->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v4->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v4;
            *(ptr_u *)(a2->f0x60_64 + 8) = v4;
        }
    continue_1414c792a:
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}
