/* sub_141706970 @ 0x141706970
 * 852 bytes, 34 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141706991 sub_141707d50
 *   0x1417069bb sub_141707d50
 *   0x1417069d4 sub_141707d50
 *   0x1417069eb sub_141707d50
 *   0x141706a39 sub_141707d50
 *   0x141706a5c sub_141707d50
 *   0x141706a74 sub_141707d50
 *   0x141706aa1 sub_141707d50
 *   0x141706ab3 sub_141707d50
 *   0x141706acb sub_141707d50
 *   0x141706aee sub_141707d50
 *   0x141706b09 sub_141707d50
 *   0x141706b24 sub_141707d50
 *   0x141706b3f sub_141707d50
 *   0x141706b65 sub_141707d50
 *   0x141706b84 sub_141707d50
 *   0x141706c04 sub_141707d50
 *   0x141706c41 sub_141707d50
 *   0x141706c7a sub_141707d50
 *   0x141706c9b sub_141707d50
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 *   0x142067d02 g_142067d02 stored
 *   0x142067d03 g_142067d03 stored
 * interface:
 *   signature: i32@rax sub_141706970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141706970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141706970_0) == 24, "");

// 0x141706970 sub_141706970 (852 bytes)
// likely: the result (heuristic)
int32_t sub_141706970(struct s_141706970_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v5, *v6, *v9, *v11, *v12, *v14, *v19;
    uint64_t v4, v7, v10, v13, v15, v16, v17, v18, v20;
    uint128_t v8, v23, v24;
    uint8_t v21, v22;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;

    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x0_64 = 0;
    if (sub_141707d50(local_48, a2, a3) == 0) {
        return 0xffffffff;
    }
    v1 = (void *)sub_141707d50(local_28, *(uint64_u *)&local_48[8], *(uint64_u *)local_38);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (void *)(__clobbered_r9 + 96);
    v3 = (void *)sub_141707d50(v2, v1, __clobbered_r10);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    if (sub_141707d50(__clobbered_r9 + 128, v3, __clobbered_r10) == 0) {
        return 0xffffffff;
    }
    v4 = local_18;
    v5 = (void *)local_20;
    *(ptr_u *)(__clobbered_r9 + 40) = (void *)&g_142067d02;
    *(ptr_u *)(__clobbered_r9 + 48) = (void *)&g_142067d03;
    v6 = (void *)(__clobbered_r9 + 32);
    *(uint64_u *)v6 = 0;
    v7 = sub_141707d50(local_48, v5, v4);
    if (v7 == 0) {
        return 0xffffffff;
    }
    if (*(uint8_t *)&local_38[9] == 0) {
        if (sub_141707d50(v6, *(uint64_u *)&local_48[8], *(uint64_u *)local_38) == 0) {
            return 0xffffffff;
        }
        v7 = sub_141707d50(local_48, __clobbered_r11, __clobbered_r10);
        if (v7 == 0) {
            return 0xffffffff;
        }
    }
    v8 = *(uint128_u *)local_38;
    *(uint128_u *)(__clobbered_r9 + 64) = *(uint128_u *)local_48;
    *(uint128_u *)(__clobbered_r9 + 80) = v8;
    v9 = (void *)sub_141707d50(__clobbered_r9 + 160, sub_141707d50(v2, v7, __clobbered_r10), __clobbered_r10);
    if (v9 == NULL) {
        return 0xffffffff;
    }
    if (sub_141707d50(local_48, v9, __clobbered_r10) == 0) {
        return 0xffffffff;
    }
    v10 = *(uint64_u *)local_38;
    v11 = (void *)sub_141707d50(__clobbered_r9 + 192, *(uint64_u *)&local_48[8], v10);
    if (v11 == NULL) {
        return 0xffffffff;
    }
    if (sub_141707d50(__clobbered_r9 + 224, v11, v10) == 0) {
        return 0xffffffff;
    }
    v12 = (void *)sub_141707d50(__clobbered_r9 + 256, __clobbered_r11, __clobbered_r10);
    if (v12 == NULL) {
        return 0xffffffff;
    }
    if (sub_141707d50(__clobbered_r9 + 288, v12, __clobbered_r10) == 0) {
        return 0xffffffff;
    }
    v13 = __clobbered_r9 + 304;
    v14 = (void *)sub_141707d50(__clobbered_r9 + 320, *(uint64_u *)(__clobbered_r9 + 296), *(uint64_u *)v13);
    if (v14 == NULL) {
        return 0xffffffff;
    }
    if (sub_141707d50(__clobbered_r9 + 352, v14, *(uint64_u *)v13) == 0) {
        return 0xffffffff;
    }
    *(uint8_t *)(__clobbered_r9 + 441) = 0;
    v15 = __clobbered_r9 + 400;
    *(ptr_u *)v15 = (void *)&g_141f45ceb;
    *(ptr_u *)(__clobbered_r9 + 392) = (void *)&g_141f45ceb;
    v16 = __clobbered_r9 + 432;
    *(ptr_u *)v16 = (void *)&g_141f45ceb;
    *(ptr_u *)(__clobbered_r9 + 424) = (void *)&g_141f45ceb;
    *(ptr_u *)(__clobbered_r9 + 464) = (void *)&g_141f45ceb;
    *(ptr_u *)(__clobbered_r9 + 456) = (void *)&g_141f45ceb;
    *(uint8_t *)(__clobbered_r9 + 409) = 0;
    *(uint8_t *)&local_38[9] = 0;
    *(uint8_t *)(__clobbered_r9 + 473) = 0;
    v17 = __clobbered_r9 + 416;
    *(uint64_u *)v17 = 0;
    v18 = __clobbered_r9 + 384;
    *(uint64_u *)v18 = 0;
    v19 = (void *)(__clobbered_r9 + 448);
    *(uint64_u *)v19 = 0;
    if (__clobbered_r11 >= __clobbered_r10) {
        return 0;
    }
    v20 = sub_141707d50(local_48, __clobbered_r11, __clobbered_r10);
    if (v20 == 0) {
        return 0xffffffff;
    }
    v21 = *(uint8_t *)&local_38[9];
    if (v21 != 1) {
        v22 = v21;
    } else {
        v23 = *(uint128_u *)local_38;
        *(uint128_u *)v18 = *(uint128_u *)local_48;
        *(uint128_u *)v15 = v23;
        if (v20 >= __clobbered_r10) {
            return 0;
        }
        v20 = sub_141707d50(local_48, v20, __clobbered_r10);
        if (v20 == 0) {
            return 0xffffffff;
        }
        v22 = *(uint8_t *)&local_38[9];
    }
    if (v22 == 2) {
        v24 = *(uint128_u *)local_38;
        *(uint128_u *)v17 = *(uint128_u *)local_48;
        *(uint128_u *)v16 = v24;
        if (v20 >= __clobbered_r10) {
            return 0;
        }
        if (sub_141707d50(local_48, v20, __clobbered_r10) == 0) {
            return 0xffffffff;
        }
        v22 = *(uint8_t *)&local_38[9];
    }
    if (v22 != 3) {
        return 0;
    }
    if (sub_141707d50(v19, *(uint64_u *)&local_48[8], *(uint64_u *)local_38) != 0) {
        return 0;
    }
    return 0xffffffff;
}
