/* sub_14094ef50 @ 0x14094ef50
 * 83 bytes, 8 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14094ef50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ef50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094ef50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ef50_0) == 144, "");

struct s_14094ef50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ef50_32) == 104, "");

struct s_14094ef50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ef50_33) == 1164, "");

struct s_14094ef50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14094ef50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ef50_34) == 112, "");

struct s_14094ef50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ef50_35) == 1228, "");

// 0x14094ef50 sub_14094ef50 (83 bytes)
// likely: the result (heuristic)
int32_t sub_14094ef50(struct s_14094ef50_0 *a1)
{
    struct s_14094ef50_33 *v1;
    void *v2;
    int32_t v3, v6;
    struct s_14094ef50_34 *v4;
    struct s_14094ef50_35 *v5;

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    if ((int32_t)v1->f0x488_32 < 1) {
        return 0;
    }
    v2 = (void *)v1->f0x480_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_14094ef8b;
        v5 = (struct s_14094ef50_35 *)v4->f0x68_64;
        if (v5 != NULL && v5->f0x4c8_32 != 0) {
            return 1;
        }
    continue_14094ef8b:
        v6 = v3 + 1;
        v2 = v2 + 8;
        v3 = v6;
    } while (v3 < (int32_t)v1->f0x488_32);
    return 0;
}
