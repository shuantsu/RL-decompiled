/* sub_14086cc50 @ 0x14086cc50
 * 388 bytes, 20 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086ccb4 sub_140324c10
 *   0x14086ccdd memcpy (import)
 *   0x14086cd0a sub_1403a9c70
 *   0x14086cd1d (indirect)
 *   0x14086cd32 sub_140324820
 *   0x14086cd6d sub_140956ab0
 *   0x14086cd91 sub_140396550
 *   0x14086cdaf (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3630 u"Unable to perform seamless travel because TravelType was %i,..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc3d8 g_1424fc3d8 read 8
 * interface:
 *   signature: void sub_14086cc50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086cc50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086cc50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086cc50_1) == 12, "");

struct s_14086cc50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086cc50_0) == 312, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14086cc50 sub_14086cc50 (388 bytes)
// likely: that there is no result (heuristic)
void sub_14086cc50(struct s_14086cc50_0 *a1, struct s_14086cc50_1 *a2, uint8_t a3, uint32_t a4)
{
    int32_t v1, v3;
    bool v2, v10;
    uint64_t v4, v6, v7, v9, v13;
    uint32_t v5, v8;
    void *v11, *v12;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    local_20 = 0;
    if ((void *)&local_38 != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_30[4] = v1;
        *(uint32_u *)local_30 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_38 = v4;
            v5 = *(uint32_u *)local_30;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    local_28 = a3;
    local_24 = a4 != 0;
    v7 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc3d8, 0), &local_38, 0) /* likely */;
    v8 = local_20;
    *(uint64_u *)local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if (v8 == 0) {
        return;
    }
    v10 = a4 == 0;
    if (v10 || a3 != 2) {
        if (!v10) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Unable to perform seamless travel because TravelType was %i, not TRAVEL_Relative", a3) /* likely */;
        }
        v11 = *(ptr_u *)&g_1424fb810;
        v12 = *(ptr_u *)v11;
        if (a2->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = a2->f0x0_64;
        }
        VTCALL(v12, 81)(v11, v13, a3) /* likely */;
    } else {
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        *(uint128_u *)local_48 = *(uint128_u *)local_48;
        sub_140956ab0(a1->f0x130_64, a2, 0, local_48);
    }
    return;
}
