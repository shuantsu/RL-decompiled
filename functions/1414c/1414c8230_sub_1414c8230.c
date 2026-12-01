/* sub_1414c8230 @ 0x1414c8230
 * 267 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c8240 sub_1414c7d70
 * tail calls:
 *   sub_1414c79c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c8230(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c8230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c8230_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8230_1) == 104, "");

struct class_14201b280; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_1414c8230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c8230_33 * */
    uint64_t f0x10_64; /* struct s_1414c8230_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8230_32) == 28, "");

struct s_1414c8230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8230_33) == 24, "");

struct s_1414c8230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c8230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8230_34) == 16, "");

// 0x1414c8230 sub_1414c8230 (267 bytes)
// likely: that there is no result (heuristic)
void sub_1414c8230(struct class_14201b280 *a1, struct s_1414c8230_1 *a2)
{
    struct s_1414c8230_32 *v1, *v4;
    uint32_t v2, v3, v5, v6;

    sub_1414c7d70(a1, a2);
    v1 = (struct s_1414c8230_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v2 = v1->f0x18_32;
        if ((v2 & 0x70000000) != 0) {
            v3 = v2 & 0x8fffffff;
            v1->f0x18_32 = v3;
            if (((uint8_t)(v3 >> 27) & 1) != 0) {
                *(uint64_u *)(v1->f0x10_64 + 8) = v1->f0x8_64;
                *(uint64_u *)(v1->f0x8_64 + 16) = v1->f0x10_64;
                v1->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v1->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v1;
                *(ptr_u *)(a2->f0x60_64 + 8) = v1;
            }
        }
    }
    v4 = (struct s_1414c8230_32 *)a1->f0x70_64;
    if (v4 != NULL) {
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v5 = v4->f0x18_32;
        if ((v5 & 0x70000000) != 0) {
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
        }
    }
    sub_1414c79c0((void *)a1 + 128, a2); return;
}
