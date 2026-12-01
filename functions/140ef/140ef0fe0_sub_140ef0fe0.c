/* sub_140ef0fe0 @ 0x140ef0fe0
 * 449 bytes, 20 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef1029 sub_140324c10
 *   0x140ef1046 memcpy (import)
 *   0x140ef1078 sub_140324c10
 *   0x140ef1096 memcpy (import)
 *   0x140ef10a6 sub_140393f30
 *   0x140ef10ce (indirect)
 *   0x140ef10e1 sub_140324820
 *   0x140ef10fa sub_140324820
 *   0x140ef1122 (indirect)
 *   0x140ef1144 sub_1403a9c70
 *   0x140ef1155 (indirect)
 *   0x140ef1160 (indirect)
 *   0x140ef1171 (indirect)
 *   0x140ef117c sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142517430 g_142517430 read 8
 * interface:
 *   signature: void sub_140ef0fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef0fe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0fe0_1) == 12, "");

struct s_140ef0fe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0fe0_0) == 8, "");

struct s_140ef0fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0fe0_32) == 96, "");

struct s_140ef0fe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0fe0_33) == 12, "");

// 0x140ef0fe0 sub_140ef0fe0 (449 bytes)
// likely: that there is no result (heuristic)
void sub_140ef0fe0(struct s_140ef0fe0_0 *a1, struct s_140ef0fe0_1 *a2)
{
    int32_t v1, v7;
    uint32_t v2;
    bool v3;
    uint64_t v4, v5, v6, v8, v10, v11, v12, v15;
    struct s_140ef0fe0_33 *v9;
    void *v13, *v14;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2->f0x8_32;
    local_28 = 0;
    local_20 = v1;
    local_1c = v1;
    v2 = v1 << 1;
    v3 = v1 < 1;
    if (v3) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, v2, 8) /* likely */;
        local_28 = v4;
        v5 = v4;
    }
    if (v1 != 0) {
        memcpy(v4, a2->f0x0_64, (int64_t)v1 << 1) /* likely */;
    }
    v6 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 88);
    local_48 = 0;
    *(uint32_u *)local_40 = v1;
    *(uint32_u *)&local_40[4] = v1;
    if (v3) {
        v7 = v1;
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, v2, 8) /* likely */;
        local_48 = v8;
        v7 = *(uint32_u *)local_40;
    }
    if (v7 != 0) {
        memcpy(v8, v5, (int64_t)v7 << 1) /* likely */;
    }
    v9 = (struct s_140ef0fe0_33 *)sub_140393f30(&local_48, &local_38);
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    ((fn_t)v6)(*(uint64_u *)&g_1423b8e88, v10, 1) /* likely */;
    local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v12 = local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    v13 = *(ptr_u *)&g_1423b8e88;
    v14 = (void *)VCALL(v13, 3)(v13, v1 != 0 ? v5 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    if (v14 != NULL) {
        v15 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v15)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142517430, 0), 0, 0) /* likely */;
        VCALL(a1, 79)(a1, v14) /* likely */;
        VCALL(v14, 0)(v14, 1) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
