/* sub_140e87260 @ 0x140e87260
 * 491 bytes, 20 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e872ab (indirect)
 *   0x140e872d6 (indirect)
 *   0x140e872dc sub_14039e820
 *   0x140e8730b sub_1402d2f70
 *   0x140e87326 sub_1402d7bd0
 *   0x140e87344 sub_140324c10
 *   0x140e87368 memcpy (import)
 *   0x140e873a6 sub_140324c10
 *   0x140e873c5 memcpy (import)
 *   0x140e873d8 sub_140324820
 *   0x140e8740a (indirect)
 *   0x140e87419 sub_140324820
 *   0x140e8742c sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e87260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e87260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87260_1) == 48, "");

struct s_140e87260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87260_0) == 104, "");

struct s_140e87260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87260_32) == 12, "");

// 0x140e87260 sub_140e87260 (491 bytes)
// likely: that there is no result (heuristic)
void sub_140e87260(struct s_140e87260_0 *a1, struct s_140e87260_1 *a2)
{
    void *v1, *v3, *v4, *v19;
    uint64_t v2, v8, v9, v15, v16, v18, v20;
    struct s_140e87260_32 *v5;
    int32_t v6, v13, v14;
    uint32_t v7, v10, v12, v17;
    bool v11;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140e87260_32 *)sub_14039e820(&local_38);
    v6 = v5->f0x8_32;
    v7 = *(uint32_u *)local_50;
    if (v7 == 0) {
        local_48 = 0;
        local_40 = v6;
        local_3c = v6;
        if (v6 < 1) {
            v8 = 0;
            v9 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_48 = v8;
            v9 = v8;
        }
        if (v6 == 0) {
            v10 = v6;
        } else {
            memcpy(v8, v5->f0x0_64, (int64_t)v6 << 1) /* likely */;
            v10 = v6;
        }
    } else {
        v11 = v6 == 0;
        v12 = v11 ? v7 : v7 - 1;
        sub_1402d2f70(&local_68, v5, v12);
        v13 = local_60 + v12;
        local_60 = v13;
        v14 = local_5c;
        if (v13 <= v14) {
            v15 = local_68;
        } else {
            v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
            local_5c = v16;
            v15 = local_68;
            if (v15 != 0 || (int32_t)v16 >= 1) {
                v15 = sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
                local_68 = v15;
            }
        }
        memcpy(v15 + ((int64_t)(v11 ? v6 : v6 - 1) << 1), local_58, (int64_t)*(int32_u *)local_50 << 1) /* likely */;
        v8 = local_68;
        local_48 = v8;
        v17 = local_60;
        local_40 = v17;
        local_3c = local_5c;
        v10 = v17;
        v9 = v8;
    }
    local_30 = 0;
    v18 = local_38;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_38 = 0;
    }
    v19 = *(ptr_u *)&g_1423b8e88;
    a1->f0x60_64 = VCALL(v19, 3)(v19, v10 != 0 ? v8 : (uint64_t)&g_141a682c0, 20, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v20 = local_58;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
