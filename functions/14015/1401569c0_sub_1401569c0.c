/* sub_1401569c0 @ 0x1401569c0
 * 579 bytes, 18 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140156c10, unwind sub_140156ca0, unwind sub_140156d30
 * calls:
 *   0x140156a42 sub_14008d0d0
 *   0x140156a7c sub_14008fc90
 *   0x140156ae8 memmove (import)
 *   0x140156afd memcpy (import)
 *   0x140156b19 memcpy (import)
 *   0x140156b6e sub_14008e710
 *   0x140156bec class_141c3bf80::class_141c3bf80 (2)
 *   0x140156bfc _CxxThrowException (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x1420078e8 " more bytes of input needed"
 *   0x142007904 "MaurerRandomnessTest: "
 * globals:
 *   0x142007919 g_142007919 addr
 *   0x14200791a g_14200791a addr
 *   0x142220678 g_142220678 arg
 * interface:
 *   signature: f64@xmm0 sub_1401569c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401569c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401569c0_0) == 36, "");

// 0x1401569c0 sub_1401569c0 (579 bytes)
// likely: the result (heuristic)
double sub_1401569c0(struct s_1401569c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v9, v17;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = a1->f0x20_32;
    if (v1 > 3999) {
        return f64_min_x86(1.0, a1->f0x18_f64 / (double)(int64_t)(uint64_t)(v1 - 2000) / 0.6931471805599453 * 0.1392);
    }
    if (v1 == 4000) {
        return f64_min_x86(1.0, a1->f0x18_f64 / (double)(int64_t)(uint64_t)(v1 - 2000) / 0.6931471805599453 * 0.1392);
    }
    sub_14008d0d0(&local_88, 4000 - v1, 10);
    v2 = local_78;
    v3 = local_70;
    if (v3 - v2 > 21) {
        local_78 = v2 + 22;
        if (v3 < 16) {
            v4 = (uint64_t)&local_88;
        } else {
            v4 = local_88;
        }
        if (v4 > (uint64_t)&g_142007919) {
            v5 = 22;
        } else if (v4 + v2 < (uint64_t)"MaurerRandomnessTest: ") {
            v5 = 22;
        } else if (v4 > (uint64_t)"MaurerRandomnessTest: ") {
            v5 = v4 + 0xfffffffebdff86fc;
        } else {
            v5 = 0;
        }
        memmove(v4 + 22, v4, v2 + 1) /* likely */;
        memcpy(v4, "MaurerRandomnessTest: ", v5) /* likely */;
        memcpy(v4 + v5, (void *)&g_14200791a + v5, 22 - v5) /* likely */;
        v6 = (uint64_t)&local_88;
        v7 = (uint64_t)&local_78;
        v8 = (uint64_t)&local_70;
    } else {
        v6 = sub_14008fc90(&local_88, 22, v2, 0, "MaurerRandomnessTest: ", 22) /* likely */;
        v7 = v6 + 16;
        v8 = v6 + 24;
    }
    v9 = *(uint128_u *)v6;
    *(uint128_u *)local_58 = *(uint128_u *)(v6 + 16);
    *(uint128_u *)local_68 = v9;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)v8 = 15;
    *(uint8_t *)v6 = 0;
    v10 = *(uint64_u *)local_58;
    v11 = *(uint64_u *)&local_58[8];
    if (v11 - v10 > 26) {
        *(uint64_u *)local_58 = v10 + 27;
        if (v11 < 16) {
            v12 = (uint64_t)local_68;
        } else {
            v12 = *(uint64_u *)local_68;
        }
        v13 = v12 + v10;
        *(uint64_u *)(v13 + 11) = 0x75706e6920666f20;
        *(uint64_u *)((void *)(v13 + 11) + 8) = 0x64656465656e2074;
        *(uint64_u *)v13 = 0x79622065726f6d20;
        *(uint64_u *)((void *)v13 + 8) = 0x6920666f20736574;
        *(uint8_t *)(v13 + 27) = 0;
        v14 = (uint64_t)local_68;
        v15 = (uint64_t)local_58;
        v16 = (uint64_t)&local_58[8];
    } else {
        v14 = sub_14008e710(local_68, 27, __noarg, " more bytes of input needed", 27);
        v15 = v14 + 16;
        v16 = v14 + 24;
    }
    v17 = *(uint128_u *)v14;
    local_98 = *(uint128_u *)(v14 + 16);
    local_a8 = v17;
    *(uint64_u *)v15 = 0;
    *(uint64_u *)v16 = 15;
    *(uint8_t *)v14 = 0;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)local_e8, 6, &local_a8);
    _CxxThrowException(local_e8, &g_142220678) /* likely */;
    __trap("ud");
}
