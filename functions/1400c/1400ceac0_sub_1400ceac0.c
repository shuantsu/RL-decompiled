/* sub_1400ceac0 @ 0x1400ceac0
 * 751 bytes, 24 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cedb0, unwind sub_1400cee40, unwind sub_1400ceed0, unwind sub_1400cef60, unwind sub_1400cefd0
 * calls:
 *   0x1400ceb21 (indirect)
 *   0x1400ceb41 sub_14170a484
 *   0x1400ceb5f sub_140085710
 *   0x1400ceb71 sub_14170a418
 *   0x1400ceb93 strlen (import)
 *   0x1400cebab sub_14008fb20
 *   0x1400cebc0 memcpy (import)
 *   0x1400cebf7 sub_14008e710
 *   0x1400cec6d strlen (import)
 *   0x1400cec94 sub_14008e710
 *   0x1400cecd5 memmove (import)
 *   0x1400ced27 sub_14008e710
 *   0x1400ced8d class_141c3bf80::class_141c3bf80 (2)
 *   0x1400ceda8 _CxxThrowException (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420018ad ": missing required parameter '"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x1420003c8 g_1420003c8 arg
 *   0x14229ca10 g_14229ca10 arg
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400ceac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ceac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ceac0_32) == 96, "");

struct s_1400ceac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ceac0_33) == 100, "");

// 0x1400ceac0 sub_1400ceac0 (751 bytes)
// likely: that there is no result (heuristic)
void sub_1400ceac0(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_1400ceac0_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24;
    uint128_t v9, v18, v25;
    uint64_t local_108;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_60[8];
    uint8_t local_50[16];
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    if ((uint8_t)VCALL(a1, 1)(a1, a3, &g_1424fb268) /* likely */ != 0) {
        return;
    }
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 15;
    *(uint8_t *)local_60 = 0;
    v1 = strlen(a2) /* likely */;
    if (v1 < 16) {
        *(uint64_u *)local_50 = v1;
        memcpy(local_60, a2, v1) /* likely */;
        *(uint8_t *)((void *)&local_b8 + v1 + 88) = 0;
    } else {
        sub_14008fb20(local_60, v1, __noarg, a2) /* likely */;
    }
    v2 = *(uint64_u *)local_50;
    v3 = *(uint64_u *)&local_50[8];
    if (v3 - v2 > 29) {
        *(uint64_u *)local_50 = v2 + 30;
        if (v3 < 16) {
            v4 = (uint64_t)local_60;
        } else {
            v4 = *(uint64_u *)local_60;
        }
        v5 = v4 + v2;
        *(uint64_u *)(v5 + 14) = 0x7261702064657269;
        *(uint64_u *)((void *)(v5 + 14) + 8) = 0x2720726574656d61;
        *(uint64_u *)v5 = 0x6e697373696d203a;
        *(uint64_u *)((void *)v5 + 8) = 0x7269757165722067;
        *(uint8_t *)(v5 + 30) = 0;
        v6 = (uint64_t)local_60;
        v7 = (uint64_t)local_50;
        v8 = (uint64_t)&local_50[8];
    } else {
        v6 = sub_14008e710(local_60, 30, __noarg, ": missing required parameter '", 30);
        v7 = v6 + 16;
        v8 = v6 + 24;
    }
    v9 = *(uint128_u *)v6;
    *(uint128_u *)local_78 = *(uint128_u *)(v6 + 16);
    *(uint128_u *)local_88 = v9;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)v8 = 15;
    *(uint8_t *)v6 = 0;
    v10 = strlen(a3, v7) /* likely */;
    v11 = *(uint64_u *)local_78;
    v12 = *(uint64_u *)&local_78[8];
    if (v12 - v11 >= v10) {
        v13 = v10 + v11;
        *(uint64_u *)local_78 = v13;
        if (v12 < 16) {
            v14 = (uint64_t)local_88;
        } else {
            v14 = *(uint64_u *)local_88;
        }
        memmove(v11 + v14, a3, v10) /* likely */;
        *(uint8_t *)(v14 + v13) = 0;
        v15 = (uint64_t)local_88;
        v16 = (uint64_t)local_78;
        v17 = (uint64_t)&local_78[8];
    } else {
        v15 = sub_14008e710(local_88, v10, __noarg, a3, v10);
        v16 = v15 + 16;
        v17 = v15 + 24;
    }
    v18 = *(uint128_u *)v15;
    *(uint128_u *)local_98 = *(uint128_u *)(v15 + 16);
    *(uint128_u *)local_a8 = v18;
    *(uint64_u *)v16 = 0;
    *(uint64_u *)v17 = 15;
    *(uint8_t *)v15 = 0;
    v19 = *(uint64_u *)local_98;
    v20 = *(uint64_u *)&local_98[8];
    if (v20 != v19) {
        *(uint64_u *)local_98 = v19 + 1;
        if (v20 < 16) {
            v21 = (uint64_t)local_a8;
        } else {
            v21 = *(uint64_u *)local_a8;
        }
        *(uint16_u *)(v21 + v19) = 39;
        v22 = (uint64_t)local_a8;
        v23 = (uint64_t)local_98;
        v24 = (uint64_t)&local_98[8];
    } else {
        v22 = sub_14008e710(local_a8, 1, __noarg, &g_1420003c8, 1);
        v23 = v22 + 16;
        v24 = v22 + 24;
    }
    v25 = *(uint128_u *)v22;
    local_b8 = *(uint128_u *)(v22 + 16);
    local_c8 = v25;
    *(uint64_u *)v23 = 0;
    *(uint64_u *)v24 = 15;
    *(uint8_t *)v22 = 0;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_108, 1, &local_c8);
    local_108 = (uint64_t)&g_141c3bf80;
    _CxxThrowException(&local_108, &g_14229ca10) /* likely */;
    __trap("ud");
}
