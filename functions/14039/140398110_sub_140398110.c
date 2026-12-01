/* sub_140398110 @ 0x140398110
 * 481 bytes, 27 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039815b sub_1402d40b0
 *   0x140398189 (indirect)
 *   0x140398199 sub_1402d40b0
 *   0x1403981c7 (indirect)
 *   0x1403981d7 sub_140324820
 *   0x140398221 sub_1402d40b0
 *   0x140398244 (indirect)
 *   0x140398254 sub_140324820
 *   0x140398282 sub_140391330
 *   0x1403982b2 sub_140324820
 *   0x1403982d2 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b68590 u"*.*"
 *   0x141b68598 u"*.tmp"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140398110(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140398110_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_141b69650; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_32 */

struct s_140398110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398110_32) == 112, "");

struct s_140398110_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398110_33) == 12, "");

struct s_140398110_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398110_34) == 12, "");

struct s_140398110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398110_35) == 56, "");

// 0x140398110 sub_140398110 (481 bytes)
// likely: that there is no result (heuristic)
void sub_140398110(struct class_141b69650 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v7, v8, v10, v11, v13, v16, v17, v18, v19, v20;
    void *v2, *v12;
    struct s_140398110_34 *v3;
    struct s_140398110_33 *v5;
    int32_t v9, v14, v15;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    v2 = (void *)a1 + 144;
    if (a2 == 0) {
        v3 = (struct s_140398110_34 *)sub_1402d40b0(v2, &local_38, u"*.tmp");
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        ((fn_t)v1)(*(uint64_u *)&g_1423b8e88, &local_48, v4, 1, 0) /* likely */;
        *(uint64_u *)local_30 = 0;
    } else {
        v5 = (struct s_140398110_33 *)sub_1402d40b0(v2, &local_38, u"*.*");
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        ((fn_t)v1)(*(uint64_u *)&g_1423b8e88, &local_48, v6, 1, 0) /* likely */;
        *(uint64_u *)local_30 = 0;
    }
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if (*(int32_u *)local_40 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 48);
            v11 = v8 + local_48;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (void *)&g_141a682c0;
            } else {
                v12 = *(ptr_u *)v11;
            }
            sub_1402d40b0(v2, &local_38, v12);
            ((fn_t)v10)(*(uint64_u *)&g_1423b8e88, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v13 = local_38;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_38 = 0;
            }
            v14 = v9 + 1;
            v8 = v8 + 16;
            v9 = v14;
        } while (v9 < *(int32_u *)local_40);
    }
    sub_140391330(a1, a1->f0x6c_32 << 20, v_sitof32to64x2((uint64_t)(a1->f0x68_32 * 0x15180)));
    v15 = *(uint32_u *)local_40;
    if (v15 >= 1) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = v16 + local_48;
            *(uint64_u *)(v18 + 8) = 0;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v18 = 0;
            }
            v16 = v16 + 16;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v20 = local_48;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
