/* sub_14046c560 @ 0x14046c560
 * 287 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046c5bb sub_1403c4d50
 *   0x14046c5cf sub_140467290
 *   0x14046c5f9 sub_1403963c0
 *   0x14046c636 sub_140324c10
 *   0x14046c659 sub_14046c9d0
 *   0x14046c669 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba0520 u"Could not add parameter %s to FGenericParamListEvent.. reach..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_14046c560(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14046c560_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14046c560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14046c560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c560_0) == 104, "");

struct s_14046c560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14046c560_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c560_32) == 20, "");

struct s_14046c560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c560_33) == 8, "");

struct s_14046c560_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c560_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14046c560 sub_14046c560 (287 bytes)
// likely: that there is no result (heuristic)
void sub_14046c560(struct s_14046c560_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_14046c560_32 *v1;
    int32_t v2;
    struct s_14046c560_33 *v3;
    int64_t v4;
    uint64_t v5, v6, v8;
    struct s_14046c560_34 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14046c560_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    shadow_0 = a2;
    v2 = v1->f0x10_32;
    if (v2 >= 1) {
        v3 = (struct s_14046c560_33 *)v1->f0x8_64;
        v4 = 0;
        do {
            if (v3->f0x0_64 == a2) {
                sub_140467290(v3, a3);
                return;
            }
            v4 = v4 + 1;
            v3 = (void *)v3 + 32;
        } while (v4 < v2);
    }
    if ((int32_t)v1->f0x10_32 < 65535) {
        local_38 = a2;
        local_30 = 0;
        local_20 = 4;
        local_28 = 0;
        local_24 = 4;
        v5 = sub_140324c10(0, 4, 8) /* likely */;
        local_30 = v5;
        local_28 = 4;
        local_20 = 0;
        *(uint32_u *)v5 = a3;
        sub_14046c9d0((void *)v1 + 8, &local_38);
        v6 = local_30;
    } else {
        v7 = (struct s_14046c560_34 *)sub_1403c4d50(&shadow_0, &local_38);
        if (v7->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v7->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Could not add parameter %s to FGenericParamListEvent.. reached max params of 255!", v8) /* likely */;
        local_30 = 0;
        v6 = local_38;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
