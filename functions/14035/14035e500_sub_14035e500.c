/* sub_14035e500 @ 0x14035e500
 * 417 bytes, 19 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035e55a (indirect)
 *   0x14035e5e9 (indirect)
 *   0x14035e60d sub_1403dcc70
 *   0x14035e648 (indirect)
 *   0x14035e664 sub_1403b19b0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035e500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035e500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035e500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e500_1) == 48, "");

struct s_14035e500_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e500_32) == 2, "");

struct s_14035e500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14035e500_34 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_1403dcc70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e500_33) == 208, "");

struct s_14035e500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e500_34) == 492, "");

struct s_1403dcc70_0; /* likely: accessed elsewhere (types.h) */

struct s_14035e500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e500_35) == 12, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403dcc70_2; /* likely: accessed elsewhere (types.h) */

// 0x14035e500 sub_14035e500 (417 bytes)
// likely: that there is no result (heuristic)
void sub_14035e500(uint64_t a1, struct s_14035e500_1 *a2, void *a3)
{
    struct s_14035e500_32 *v1, *v3, *v4;
    uint64_t v2;
    struct s_14035e500_33 *v5;
    struct s_1403dcc70_0 *v6;
    struct s_14035e500_35 *v7;
    struct s_1403b19b0_0 *v8;
    int32_t v9;
    uint8_t v10, v11, v13;
    struct s_1403dcc70_2 *v12;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035e500_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    *(uint32_u *)a3 = 0;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14035e500_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)v3 + 2 + v3->f0x0_16;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14035e500_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)v3 + 2 + v3->f0x0_16;
        return;
    }
    a2->f0x28_64 = a2->f0x28_64 + 2;
    v4 = (struct s_14035e500_32 *)a2->f0x28_64;
    v5 = *(ptr_u *)&g_1423b0da0;
    if (v5 == NULL || (*(uint32_u *)(v5->f0x50_64 + 488) & 0x200000) == 0) {
        v5 = NULL;
    }
    v6 = (struct s_1403dcc70_0 *)v5->f0xc8_64;
    v7 = *(ptr_u *)&g_1423b0dd0;
    v8 = *(ptr_u *)&g_1423b0dd8;
    v9 = v7->f0x8_32;
    v10 = v4->f0x0_8;
    v11 = v10;
    while (v11 != 22) {
        a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v11 << 3)))(a1, a2, 0) /* likely */;
        v12 = *(ptr_u *)&g_1423b0dd0;
        if (v12 != NULL) {
            sub_1403dcc70(v6, v7, v12, 0, 0, 0) /* likely */;
        }
        v4 = (struct s_14035e500_32 *)a2->f0x28_64;
        v13 = v4->f0x0_8;
        v11 = v13;
    }
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    if (v4->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (v9 < (int32_t)v7->f0x8_32 && v8 != NULL) {
        sub_1403b19b0(v8, v5, 0xffffffff);
    }
    *(uint32_u *)a3 = v7->f0x8_32;
    return;
}
