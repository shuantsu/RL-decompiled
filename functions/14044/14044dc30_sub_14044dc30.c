/* sub_14044dc30 @ 0x14044dc30
 * 202 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044dc8f sub_140324c10
 *   0x14044dcc5 sub_140330470
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14044dc30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044dc30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dc30_1) == 16, "");

struct s_14044dc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_14044dc30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dc30_32) == 408, "");

struct s_14044dc30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[672];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dc30_33) == 892, "");

struct s_14044dc30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_14044dc30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dc30_34) == 408, "");

struct s_14044dc30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64; /* pointer */
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dc30_35) == 892, "");

struct s_14044dc30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_14044dc30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dc30_36) == 408, "");

// 0x14044dc30 sub_14044dc30 (202 bytes)
// likely: the result (heuristic)
int32_t sub_14044dc30(uint64_t a1, struct s_14044dc30_1 *a2)
{
    struct s_14044dc30_33 *v1;
    int32_t v2, v5, v6;
    uint64_t v3;
    struct s_14044dc30_35 *v4;

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 400);
    if (v1 == NULL || v1->f0xd0_64 == 0) {
        return 0;
    }
    if ((int32_t)v1->f0x378_32 < 1) {
        return 0;
    }
    v2 = a2->f0xc_32;
    a2->f0x8_32 = 0;
    if (v2 <= -1) {
        a2->f0xc_32 = 0;
        v3 = a2->f0x0_64;
        if (v3 != 0) {
            a2->f0x0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 400);
    if ((int32_t)v4->f0x378_32 >= 1) {
        v5 = 0;
        do {
            sub_140330470(a2, v4->f0x370_64 + (int64_t)v5 * 24);
            v6 = v5 + 1;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 400);
            v5 = v6;
        } while (v5 < (int32_t)v4->f0x378_32);
    }
    return 1;
}
