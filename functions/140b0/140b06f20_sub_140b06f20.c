/* sub_140b06f20 @ 0x140b06f20
 * 227 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b06f7e sub_14060dcb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b06f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b06f20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b06f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140b06f20_32 * */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06f20_0) == 740, "");

struct s_140b06f20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06f20_3) == 12, "");

struct s_140b06f20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06f20_2) == 12, "");

struct s_140b06f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06f20_32) == 44, "");

// 0x140b06f20 sub_140b06f20 (227 bytes)
// likely: that there is no result (heuristic)
void sub_140b06f20(struct s_140b06f20_0 *a1, uint64_t a2, struct s_140b06f20_2 *a3, struct s_140b06f20_3 *a4)
{
    struct s_140b06f20_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v6, v8;
    uint32_t v5, v7;

    if (a2 == 0) {
        return;
    }
    if ((int32_t)a1->f0x2e0_32 >= 1) {
        v1 = (struct s_140b06f20_32 *)a1->f0x2d8_64;
        v2 = 0;
        do {
            if (v1->f0x0_64 == a2 && v1->f0x8_8 == 4) {
                v1->f0x14_64 = a3->f0x0_64;
                v1->f0x1c_32 = a3->f0x8_32;
                v1->f0x20_64 = a4->f0x0_64;
                v1->f0x28_32 = a4->f0x8_32;
                return;
            }
            v3 = v2 + 1;
            v1 = (void *)v1 + 72;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x2e0_32);
    }
    v4 = (int64_t)(int32_t)sub_14060dcb0((void *)a1 + 728, 1) * 72;
    *(uint64_u *)(v4 + a1->f0x2d8_64) = a2;
    *(uint8_t *)(a1->f0x2d8_64 + v4 + 8) = 4;
    v5 = a3->f0x8_32;
    v6 = a1->f0x2d8_64 + v4;
    *(uint64_u *)(v6 + 20) = a3->f0x0_64;
    *(uint32_u *)(v6 + 28) = v5;
    v7 = a4->f0x8_32;
    v8 = a1->f0x2d8_64 + v4;
    *(uint64_u *)(v8 + 32) = a4->f0x0_64;
    *(uint32_u *)(v8 + 40) = v7;
    return;
}
