/* sub_14140ba80 @ 0x14140ba80
 * 971 bytes, 30 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140ba90 __chkstk
 *   0x14140bb03 (indirect)
 *   0x14140bb32 sub_141374040
 *   0x14140bb71 sub_14140b150
 *   0x14140bb81 (indirect)
 *   0x14140bb93 sub_14135f700
 *   0x14140bbb6 (indirect)
 *   0x14140bc28 (indirect)
 *   0x14140bc47 (indirect)
 *   0x14140bccd sub_14140be50
 *   0x14140bcfc sub_141470ec0
 *   0x14140bd3f memset (import)
 *   0x14140bd72 (indirect)
 *   0x14140bdb7 sub_14135f700
 *   0x14140bdc3 sub_141470e20
 *   0x14140bdcf sub_141470e20
 *   0x14140bddb sub_141470e20
 *   0x14140bde7 sub_141470e20
 *   0x14140bdf3 sub_141470e20
 *   0x14140bdfc sub_141470e20
 *   0x14140be21 (indirect)
 *   0x14140be2a class_141dfa7f0::~class_141dfa7f0
 *   0x14140be3c __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141f45ceb g_141f45ceb arg
 *   0x14200c598 g_14200c598 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14140ba80(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140ba80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14140ba80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ba80_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14140ba80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ba80_33) == 24, "");

struct s_14140ba80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ba80_34) == 32, "");

struct s_14140ba80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ba80_35) == 40, "");

// 0x14140ba80 sub_14140ba80 (971 bytes)
// likely: the result (heuristic)
int8_t sub_14140ba80(uint32_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v6, *v11, *v12, *v13, *v14, *v16, *v28, *v29, *v31;
    struct s_14140ba80_32 *v2;
    int32_t v3;
    uint64_t v4, v8, v10, v15, v17, v18, v19, v23, v24;
    struct s_14135f700_0 *v5;
    uint32_t v7, v9, v20, v21, v25, v30;
    struct s_14140ba80_34 *v22;
    struct s_14135f700_0 *v26;
    uint8_t v27;
    uint64_t local_3658;
    uint32_t local_3648;
    uint32_t local_3644;
    uint64_t local_3640;
    uint64_t local_3638;
    uint64_t local_3630;
    uint64_t local_3628;
    uint32_t local_3620;
    uint64_t local_3618;
    uint64_t local_3610;
    uint32_t local_3608;
    uint32_t local_3604;
    uint8_t local_3600;
    uint8_t local_35f8[16];
    uint64_t local_35e8;
    uint8_t local_2db8[16];
    uint64_t local_2da8;
    uint32_t local_2d98;
    uint8_t local_2978[2112];
    uint8_t local_2138[2112];
    uint8_t local_18f8[2112];
    uint64_t local_10b8;
    uint64_t local_10b0;
    uint64_t local_10a8;
    uint8_t local_10a0[4160];
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c;

    __chkstk();
    local_3630 = a7;
    local_3638 = a8;
    v1 = *(ptr_u *)a2;
    v2 = (struct s_14140ba80_32 *)a6;
    local_3640 = (uint64_t)v2;
    VTCALL(v1, 6)(a2, &local_3648) /* likely */;
    local_3628 = (uint64_t)&g_141dfa7f0;
    local_3620 = 1;
    local_3628 = (uint64_t)&g_14200c598;
    sub_141374040(&local_3618, &g_141f45ceb);
    v3 = a5;
    local_3608 = v3;
    local_3610 = a4;
    local_3604 = 0;
    if (a4 == 0) {
        local_3600 = 0;
    } else {
        local_3600 = 1;
        if (v3 <= 0) {
            local_3600 = 0;
        }
    }
    sub_14140b150(local_35f8, a2, local_3648, a1);
    v4 = VCALL(a3, 1)(a3, &local_3628) /* likely */;
    v5 = (struct s_14135f700_0 *)local_60;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = *(ptr_u *)a2;
    local_60 = v4;
    if ((uint8_t)VTCALL(v6, 10)(a2) /* likely */ != 0) {
        local_4c = 0;
    } else if (local_3644 != -1) {
        v7 = 1;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = (uint64_t)&local_10b8 + ((uint64_t)v7 << 3);
            v11 = *(ptr_u *)(*(uint64_u *)v10 + 16);
            *(uint32_u *)v11 = 0;
            *(uint32_u *)(v11 + ((uint64_t)(local_3648 + 1) << 2)) = 0;
            if ((uint32_t)v8 >= local_3644) {
                memset(v11, 0, *(uint64_u *)(*(uint64_u *)v10 + 32)) /* likely */;
            } else {
                v12 = (void *)local_58;
                v13 = v11 + 4;
                v14 = (void *)local_35e8;
                v15 = local_2da8;
                if ((uint8_t)VCALL(v12, 7)(v12, v14, v10, v11) /* likely */ == 0) {
                    local_4c = 0;
                    break;
                }
                v16 = (void *)local_60;
                if ((int32_t)VCALL(v16, 10)(v16, v15, local_2d98) /* likely */ < 1) {
                    local_4c = 0;
                    break;
                }
                if (local_50 != 0) {
                    v17 = 2;
                    v18 = 2;
                    v19 = 0;
                    do {
                        *(uint8_t *)(v13 + (uint32_t)(v18 - 2)) = *(uint8_t *)(v14 + (uint32_t)(v17 - 2));
                        *(uint8_t *)(v13 + (uint32_t)(v18 - 1)) = *(uint8_t *)(v14 + (uint32_t)(v17 - 1));
                        *(uint8_t *)(v13 + (uint32_t)v18) = *(uint8_t *)(v14 + (uint32_t)v17);
                        v20 = (uint32_t)v19 + 1;
                        *(uint8_t *)(v13 + (uint32_t)(v18 + 1)) = *(uint8_t *)(v19 + v15);
                        v17 = (uint32_t)v17 + 3;
                        v18 = (uint32_t)v18 + 4;
                        v19 = v20;
                    } while (v20 < local_50);
                }
                v2 = (struct s_14140ba80_32 *)local_3640;
            }
            v21 = v9 + 1;
            if (v21 >= 2) {
                sub_14140be50(local_35f8);
                v22 = (struct s_14140ba80_34 *)v2->f0x10_64;
                v23 = local_3630;
                local_3658 = local_3638;
                sub_141470ec0(local_10a0, (uint32_t)(v8 - 1) * v22->f0x8_64 + v22->f0x18_64, 0, v23);
            }
            if (v7 != 2) {
                v7 = v7 + 1;
            } else {
                v24 = local_10a8;
                local_10a8 = local_10b8;
                local_10b8 = local_10b0;
                local_10b0 = v24;
            }
            v25 = (uint32_t)v8 + 1;
            if (v25 >= local_3644 + 1) break;
            v8 = v25;
            v9 = v21;
        }
    }
    VCALL(a2, 0)(a2, 1) /* likely */;
    v26 = (struct s_14135f700_0 *)local_60;
    v27 = local_4c;
    if (v26 != NULL) {
        sub_14135f700(v26);
    }
    sub_141470e20(local_10a0);
    sub_141470e20(local_18f8);
    sub_141470e20(local_2138);
    sub_141470e20(local_2978);
    sub_141470e20(local_2db8);
    sub_141470e20(local_35f8);
    v28 = (void *)(local_3618 & 0xfffffffffffffffc);
    v29 = v28 + 8;
    v30 = *(uint32_u *)v29;
    *(uint32_u *)v29 = v30 - 1;
    if (v30 == 1) {
        v31 = *(ptr_u *)&g_14251f348;
        VCALL(v31, 12)(v31, v28) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_3628);
    return v27;
}
