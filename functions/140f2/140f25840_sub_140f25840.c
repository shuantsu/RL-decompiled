/* sub_140f25840 @ 0x140f25840
 * 547 bytes, 29 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2589c sub_1403963c0
 *   0x140f258d0 sub_1403a9c70
 *   0x140f258e3 (indirect)
 *   0x140f2591b (indirect)
 *   0x140f2595f sub_1403a9c70
 *   0x140f25972 (indirect)
 *   0x140f25993 sub_140f017f0
 *   0x140f259c0 sub_1403963c0
 *   0x140f259ee (indirect)
 *   0x140f259fe sub_140f017f0
 *   0x140f25a2b sub_1403963c0
 *   0x140f25a42 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e84ad0 u"[OverrideMaterialsHitHandler_TA] Skin material index (%d) is..."
 *   0x141e84b80 u"[OverrideMaterialsHitHandler_TA] Chassis material index (%d)..."
 *   0x141e84c60 u"[OverrideMaterialsHitHandler_TA] Unhandled override material..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142516ec0 g_142516ec0 read 8
 *   0x1425175a0 g_1425175a0 read 8
 * interface:
 *   signature: void sub_140f25840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e78800_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f25840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25840_1) == 620, "");

struct s_140f25840_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25840_2) == 604, "");

struct s_140f25840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[7];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25840_0) == 360, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f25840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25840_32) == 12, "");

struct s_140f25840_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25840_33) == 12, "");

// 0x140f25840 sub_140f25840 (547 bytes)
// likely: that there is no result (heuristic)
void sub_140f25840(struct s_140f25840_0 *a1, struct s_140f25840_1 *a2, struct s_140f25840_2 *a3)
{
    uint8_t v1;
    int32_t v2, v12, v14;
    uint64_t v3, v5, v6, v7, v8, v10, v13, v16, v17;
    struct s_140f25840_33 *v4;
    bool v9;
    uint32_t v11;
    struct s_140f25840_32 *v15;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint64_t local_18;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x150_8;
    if (v1 == 0) {
        v2 = a3->f0x250_32;
        if (v2 >= 0 && v2 < (int32_t)a2->f0x268_32) {
            v3 = (uint32_t)v2;
            VCALL(a2, 170)(a2, v3, a1->f0x158_64) /* likely */;
            return;
        }
        v4 = (struct s_140f25840_33 *)sub_140f017f0(local_48, a2);
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Skin material index (%d) is invalid for mesh %s", a3->f0x250_32, v5) /* likely */;
        *(uint64_u *)&local_48[8] = 0;
    } else {
        if (v1 != 1) {
            if (v1 != 2) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Unhandled override material mode (%d)", v1) /* likely */;
                return;
            }
            v6 = a1->f0x158_64;
            *(uint128_u *)local_48 = 0;
            local_38 = 0;
            v7 = *(uint64_u *)(a1->f0x0_64 + 536);
            ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516ec0, 0), local_48, 0) /* likely */;
            v8 = local_38;
            v9 = v8 == 0;
            if (!v9) {
                v10 = a1->f0x160_64;
                v6 = v10 != 0 ? v10 : v6;
            }
            if ((int32_t)a2->f0x268_32 >= 1) {
                v11 = 0;
                do {
                    VCALL(a2, 170)(a2, v11, v6) /* likely */;
                    v12 = v11 + 1;
                    v11 = v12;
                } while ((int32_t)v11 < (int32_t)a2->f0x268_32);
            }
            if (v9) {
                return;
            }
            local_30 = (uint64_t)a2;
            local_28 = *(uint128_u *)local_48;
            local_18 = v8;
            v13 = *(uint64_u *)(a1->f0x0_64 + 536);
            ((fn_t)v13)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425175a0, 0), &local_30, 0) /* likely */;
            return;
        }
        v14 = a3->f0x258_32;
        if (v14 >= 0 && v14 < (int32_t)a2->f0x268_32) {
            v3 = (uint32_t)v14;
            VCALL(a2, 170)(a2, v3, a1->f0x158_64) /* likely */;
            return;
        }
        v15 = (struct s_140f25840_32 *)sub_140f017f0(local_48, a2);
        if (v15->f0x8_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = v15->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Chassis material index (%d) is invalid for mesh %s", a3->f0x258_32, v16) /* likely */;
        *(uint64_u *)&local_48[8] = 0;
    }
    v17 = *(uint64_u *)local_48;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
