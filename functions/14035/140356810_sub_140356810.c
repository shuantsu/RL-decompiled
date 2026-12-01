/* sub_140356810 @ 0x140356810
 * 648 bytes, 38 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140356861 (indirect)
 *   0x14035688c (indirect)
 *   0x1403568b3 sub_140324c10
 *   0x1403568cf memcpy (import)
 *   0x1403569ae sub_140324c10
 *   0x1403569d4 sub_140324e20
 *   0x140356a0c sub_1403963c0
 *   0x140356a3e sub_140324820
 *   0x140356a5d sub_140324820
 *   0x140356a74 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5fc54 g_141b5fc54 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140356810(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140356810_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140356810_2) == 16, "");

struct s_140356810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140356810_1) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140356810 sub_140356810 (648 bytes)
// likely: that there is no result (heuristic)
void sub_140356810(uint64_t a1, struct s_140356810_1 *a2, struct s_140356810_2 *a3)
{
    void *v1, *v3, *v4, *v11, *v13, *v20;
    uint64_t v2, v5, v6, v21, v24, v28;
    int32_t v7, v10, v15, v19, v25, v26, v27;
    uint32_t v8, v12, v16, v22, v23;
    bool v9;
    uint16_t v14, v18;
    int64_t v17;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = a3->f0x0_64;
    if (v5 != (uint64_t)&g_141b5fc54) {
        a3->f0x8_64 = 0;
        if (v5 != 0) {
            v6 = sub_140324c10(v5, 0, 8) /* likely */;
            a3->f0x0_64 = v6;
        } else {
            v6 = 0;
        }
        v7 = a3->f0x8_32;
        if (v7 != 0) {
            memcpy(v6, &g_141b5fc54, (int64_t)v7 << 1) /* likely */;
        }
    }
    v8 = *(uint32_u *)local_40;
    v9 = v8 == 0;
    v10 = v9 ? 0 : v8 - 1;
    v11 = (void *)local_48;
    v12 = 0;
    v13 = v11;
    for (;;) {
        if ((int32_t)v12 >= v10) break;
        v14 = *(uint16_u *)v13;
        if (v14 != 32 && (((v14 - 9) & 0xfffa) != 0 || v14 == 14)) break;
        v12 = v12 + 1;
        v13 = v13 + 2;
    }
    v15 = v9 ? 0xffffffff : v8 - 2;
    if (v15 < 0) {
        v16 = v15;
    } else {
        v17 = v15;
        v16 = v15;
        do {
            v18 = *(uint16_u *)(v11 + (v17 << 1));
            if (v18 != 32 && (((v18 - 9) & 0xfffa) != 0 || v18 == 14)) break;
            v16 = v16 - 1;
            v17 = v17 - 1;
        } while (v17 > -1);
    }
    v19 = v16 - v12 + 1;
    if ((int32_t)v12 < 0 || (int32_t)v12 > v10 || v19 < 1) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v12, (uint32_t)v19, v8 != 0 ? (uint64_t)v11 : (uint64_t)&g_141a682c0, v10) /* likely */;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        v20 = (void *)local_48;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = 0;
    } else {
        v25 = v10 - v12;
        v26 = v19 <= v25 ? v19 : v25;
        v27 = v26 == 0 ? 0 : v26 + 1;
        local_38 = 0;
        *(uint32_u *)local_30 = v27;
        *(uint32_u *)&local_30[4] = v27;
        if (v27 < 1) {
            v21 = 0;
            v20 = v11;
            v24 = 0;
        } else {
            v21 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
            local_38 = v21;
            v20 = (void *)local_48;
            v24 = v21;
        }
        if (v27 != 0) {
            sub_140324e20(v21, (v8 != 0 ? (uint64_t)v11 : (uint64_t)&g_141a682c0) + ((int64_t)(int32_t)v12 << 1), (uint32_t)v27) /* likely */;
            v20 = (void *)local_48;
        }
        v22 = v27;
        v23 = v27;
    }
    if ((void *)a3 != &local_38) {
        v28 = a3->f0x0_64;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            v20 = (void *)local_48;
        }
        a3->f0x0_64 = v21;
        a3->f0x8_32 = v22;
        a3->f0xc_32 = v23;
        v24 = 0;
    }
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        v20 = (void *)local_48;
    }
    *(uint64_u *)local_40 = 0;
    if (v20 != NULL) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
