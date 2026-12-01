/* sub_140723d20 @ 0x140723d20
 * 361 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140723da8 sub_1403ab3f0
 *   0x140723de1 sub_1403ac8f0
 *   0x140723e06 sub_1403963c0
 *   0x140723e1b sub_140324820
 *   0x140723e34 sub_140324820
 *   0x140723e65 (indirect)
 *   0x140723e7a (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c7eb70 u"Matinee AI Group's Stage Mark is missing or valid actor isn'..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_140723d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140723d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723d20_1) == 588, "");

struct s_140723d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140723d20_32 * */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723d20_0) == 168, "");

struct s_140723d20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[168];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723d20_32) == 176, "");

struct s_140723d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140723d20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723d20_33) == 104, "");

struct s_140723d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723d20_34) == 128, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140723d20 sub_140723d20 (361 bytes)
// likely: that there is no result (heuristic)
void sub_140723d20(struct s_140723d20_0 *a1, struct s_140723d20_1 *a2)
{
    struct s_140723d20_32 *v1;
    uint64_t v2, v6, v9, v10, v11;
    int32_t v3;
    void *v4, *v8;
    int64_t v5;
    struct s_140723d20_34 *v7;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140723d20_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa8_64;
    if (v2 != 0) {
        v3 = a2->f0x248_32;
        if (v3 >= 1) {
            v4 = (void *)a2->f0x240_64;
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(*(uint64_u *)(v4 + (v5 << 3)) + 96);
                if (v7->f0x78_64 != v2) goto continue_140723d92;
                v8 = *(ptr_u *)(v4 + ((int64_t)(int32_t)v6 << 3));
                if (v8 == NULL) break;
                if (VCALL(v8, 78)(v8, v7, v6, v2) /* likely */ == 0) break;
                a1->f0xa0_64 = VCALL(v8, 78)(v8) /* likely */;
                return;
            continue_140723d92:
                v5 = v5 + 1;
                v6 = (uint32_t)v6 + 1;
            } while (v5 < v3);
        }
    }
    sub_1403ab3f0(a2, &local_18, 0);
    v9 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)*(int32_u *)(a1->f0x88_64 + 168) << 3)), &local_28);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Matinee AI Group's Stage Mark is missing or valid actor isn't connected : %s (%s)", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v9) /* likely */;
    *(uint64_u *)local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
