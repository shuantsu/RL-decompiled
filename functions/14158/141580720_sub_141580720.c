/* sub_141580720 @ 0x141580720
 * 324 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158078d sub_1413c4b20
 *   0x1415807bd sub_1413c4b20
 *   0x1415807ed sub_1413c4b20
 *   0x14158081d sub_1413c4b20
 *   0x141580847 sub_1413c4b20
 * structure: 5 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142018a2c g_142018a2c addr
 *   0x1420216d0 g_1420216d0 addr
 *   0x142029210 g_142029210 addr
 *   0x142029214 g_142029214 addr
 *   0x142029218 g_142029218 addr
 * interface:
 *   signature: i64@rax sub_141580720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14157c8f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141580720_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_141580720_32 * */
            uint8_t _pad_0x30[40];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580720_0) == 100, "");

struct s_141580720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141580720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580720_32) == 136, "");

struct s_141580720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141580720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580720_33) == 24, "");

struct s_141580720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141580720_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580720_34) == 512, "");

struct s_141580720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580720_35) == 92, "");

// 0x141580720 sub_141580720 (324 bytes)
// likely: the result (heuristic)
void *sub_141580720(struct s_141580720_0 *a1, void *a2)
{
    struct s_141580720_35 *v1;
    void *v2, *v4, *v6, *v8, *v10;
    uint64_t v3, v5, v7, v9, v11;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    *(ptr_u *)a2 = (void *)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    v2 = a1->f0x58_8 != 0 ? (void *)&g_1420216d0 : (void *)&g_141f45ceb;
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v2 + v3) != 0);
    sub_1413c4b20(a2, v2, v3);
    v4 = (a1->f0x60_8 & 1) != 0 ? (void *)&g_142029210 : (void *)&g_141f45ceb;
    v5 = 0xffffffffffffffff;
    do {
        v5 = v5 + 1;
    } while (*(uint8_t *)(v4 + v5) != 0);
    sub_1413c4b20(a2, v4, v5);
    v6 = ((uint8_t)(a1->f0x60_32 >> 1) & 1) != 0 ? (void *)&g_142029214 : (void *)&g_141f45ceb;
    v7 = 0xffffffffffffffff;
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(v6 + v7) != 0);
    sub_1413c4b20(a2, v6, v7);
    v8 = ((uint8_t)(a1->f0x60_32 >> 2) & 1) != 0 ? (void *)&g_142029218 : (void *)&g_141f45ceb;
    v9 = 0xffffffffffffffff;
    do {
        v9 = v9 + 1;
    } while (*(uint8_t *)(v8 + v9) != 0);
    sub_1413c4b20(a2, v8, v9);
    v10 = ((uint8_t)(a1->f0x60_32 >> 3) & 1) != 0 ? (void *)&g_142018a2c : (void *)&g_141f45ceb;
    v11 = 0xffffffffffffffff;
    do {
        v11 = v11 + 1;
    } while (*(uint8_t *)(v10 + v11) != 0);
    sub_1413c4b20(a2, v10, v11);
    return a2;
}
