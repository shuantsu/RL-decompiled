/* sub_140c22a10 @ 0x140c22a10
 * 529 bytes, 37 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c22a33 sub_140c1dd40
 *   0x140c22a55 sub_1402d40b0
 *   0x140c22a73 wcslen (import)
 *   0x140c22a9c sub_140324c10
 *   0x140c22ab8 memcpy (import)
 *   0x140c22ac5 sub_140c49040
 *   0x140c22ada sub_140324820
 *   0x140c22af0 sub_140324820
 *   0x140c22b06 sub_140324820
 *   0x140c22b2b sub_140c1dd40
 *   0x140c22b46 sub_1402d40b0
 *   0x140c22b62 sub_1403a2520
 *   0x140c22b75 sub_140324820
 *   0x140c22b8b sub_140324820
 *   0x140c22ba6 sub_140c1dd40
 *   0x140c22bdc sub_140396550
 *   0x140c22bef sub_140324820
 *   0x140c22c02 sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d78330 u"WebServer: Unable to open include file %s%s%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d78324 g_141d78324 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140c22a10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1dd40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140c22a10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22a10_1) == 12, "");

struct s_140c1dd40_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d40b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c22a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22a10_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c22a10 sub_140c22a10 (529 bytes)
// likely: the result (heuristic)
int32_t sub_140c22a10(struct s_140c1dd40_0 *a1, struct s_140c22a10_1 *a2)
{
    struct s_1402d40b0_0 *v1;
    void *v2, *v3, *v10, *v12;
    uint64_t v4, v5, v6, v7, v8, v9, v13, v14, v15, v17, v18, v19;
    struct s_1402d40b0_0 *v11;
    struct s_140c22a10_32 *v16;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1402d40b0_0 *)sub_140c1dd40(a1, &local_68);
    if (a2->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a2->f0x0_64;
    }
    sub_1402d40b0(v1, &local_78, v2);
    if (*(uint32_u *)local_70 == 0) {
        v3 = (void *)&g_141a682c0;
        v4 = 0;
    } else {
        v3 = (void *)local_78;
        if (v3 == NULL) {
            v4 = 0;
        } else if (*(uint16_u *)v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)wcslen(v3) /* likely */ + 1;
        }
    }
    local_58 = 0;
    *(uint32_u *)local_50 = v4;
    *(uint32_u *)&local_50[4] = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_58 = v5;
        v4 = *(uint32_u *)local_50;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    v6 = sub_140c49040(a1, &local_58);
    *(uint64_u *)local_50 = 0;
    v7 = local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v8 = local_78;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v9 = local_68;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    local_48 = 0;
    local_40 = 0;
    v10 = *(ptr_u *)&g_1423b8e88;
    v11 = (struct s_1402d40b0_0 *)sub_140c1dd40(a1, &local_68);
    if (a2->f0x8_32 == 0) {
        v12 = (void *)&g_141a682c0;
    } else {
        v12 = (void *)a2->f0x0_64;
    }
    sub_1402d40b0(v11, &local_78, v12);
    sub_1403a2520(&local_48, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, v10, 0);
    *(uint64_u *)local_70 = 0;
    v13 = local_78;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v14 = local_68;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    if (a2->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = a2->f0x0_64;
    }
    v16 = (struct s_140c22a10_32 *)sub_140c1dd40(a1, &local_68);
    if (v16->f0x8_32 == 0) {
        v17 = (uint64_t)&g_141a682c0;
    } else {
        v17 = v16->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"WebServer: Unable to open include file %s%s%s", v17, &g_141d78324, v15) /* likely */;
    local_60 = 0;
    v18 = local_68;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return 0;
}
