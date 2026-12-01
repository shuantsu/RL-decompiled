/* sub_140785470 @ 0x140785470
 * 725 bytes, 25 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd560
 * calls:
 *   0x14078548a __chkstk
 *   0x1407854ec atexit
 *   0x14078551d sub_140324c10
 *   0x14078553b sub_1407889e0
 *   0x1407855d6 sub_140791400
 *   0x1407855e0 sub_14077dc20
 *   0x140785622 sub_1403ae8f0
 *   0x14078564b sub_1402d7bd0
 *   0x140785673 sub_140324c10
 *   0x14078569a sub_14077dc20
 *   0x1407856bd sub_140324820
 *   0x140785705 sub_1407d0fd0
 *   0x14078572c __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fdfd8 g_1424fdfd8 read|write|addr 8
 *   0x1424fdfe0 g_1424fdfe0 read|write 4,8
 *   0x1424fdfe4 g_1424fdfe4 read|write 4
 *   0x1424fdfe8 g_1424fdfe8 read|write 4
 * interface:
 *   signature: i64@rax sub_140785470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041d440_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140785470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785470_2) == 12, "");

struct s_140785470_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785470_1) == 12, "");

struct s_140785470_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785470_0) == 12, "");

struct s_140785470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785470_32) == 12, "");

struct s_140785470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785470_33) == 136, "");

struct s_1403ae8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d1620_1; /* likely: accessed elsewhere (types.h) */

struct s_1407d1620_2; /* likely: accessed elsewhere (types.h) */

struct s_1407d0fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140785470 sub_140785470 (725 bytes)
// likely: the result (heuristic)
uint64_t sub_140785470(struct s_140785470_0 *a1, struct s_140785470_1 *a2, struct s_140785470_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140785470_32 *v1;
    uint32_t v2, v15, v16;
    int32_t v3, v9, v10, v11, v19, v20;
    uint64_t v4, v5, v7, v13, v14, v18;
    struct s_140785470_33 *v6;
    struct s_1403ae8f0_0 *v8;
    void *v12;
    struct s_1407d1620_1 *v17;
    uint32_t local_19c8;
    uint64_t local_19c0;
    uint64_t local_19b8;
    uint32_t local_19a8;
    uint32_t local_19a4;
    uint32_t local_19a0;
    uint32_t local_199c;
    uint32_t local_1998;
    uint32_t local_1994;
    uint32_t local_1990;
    uint32_t local_198c;
    uint64_t local_1988;
    uint128_t local_1978;
    uint128_t local_1968;
    uint128_t local_1958;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;

    __chkstk();
    local_19c8 = a4;
    local_19b8 = (uint64_t)a2;
    local_19c0 = (uint64_t)a1;
    v1 = (struct s_140785470_32 *)a6;
    v2 = *(uint32_u *)&g_1424fdfe8;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fdfe8 = v2 | 1;
        *(uint64_u *)&g_1424fdfd8 = 0;
        *(uint64_u *)&g_1424fdfe0 = 0;
        atexit(sub_141a0fe90);
    }
    v3 = *(uint32_u *)&g_1424fdfe4;
    *(uint32_u *)&g_1424fdfe0 = 0;
    if (v3 <= -1 && v3 != 0) {
        *(uint32_u *)&g_1424fdfe4 = 0;
        v4 = *(uint64_u *)&g_1424fdfd8;
        if (v4 != 0) {
            *(uint64_u *)&g_1424fdfd8 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    if (v1 == NULL) {
        v5 = sub_1407889e0(0);
        if (v5 == 0) {
            return v5;
        }
        local_19a8 = a1->f0x0_32;
        local_19a4 = a1->f0x4_32;
        local_19a0 = a1->f0x8_32;
        local_199c = 0;
        local_1998 = a2->f0x0_32;
        local_1994 = a2->f0x4_32;
        local_1990 = a2->f0x8_32;
        local_198c = 0;
        local_1988 = v5;
        local_1978 = *(uint128_u *)(v5 + 224);
        local_1968 = *(uint128_u *)(v5 + 240);
        local_1958 = *(uint128_u *)(v5 + 256);
        local_88 = 0;
        local_78 = 0;
        local_68 = v5;
        local_60 = 0;
        sub_140791400(&local_19a8);
        sub_14077dc20(&local_19a8);
        while (local_1988 != 0) {
            v6 = (struct s_140785470_33 *)local_68;
            v7 = v6->f0x80_64;
            v8 = *(ptr_u *)((((-1 - (int64_t)-(int32_t)(v7 != 0)) & (uint64_t)v6) | v7) + ((int64_t)(int32_t)local_60 << 3));
            if ((uint32_t)sub_1403ae8f0(v8) == 0) goto continue_14078568f;
            v9 = *(uint32_u *)&g_1424fdfe0;
            v10 = v9 + 1;
            *(uint32_u *)&g_1424fdfe0 = v10;
            v11 = *(uint32_u *)&g_1424fdfe4;
            if (v10 <= v11) {
                v12 = *(ptr_u *)&g_1424fdfd8;
            } else {
                v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 8);
                *(uint32_u *)&g_1424fdfe4 = v13;
                v12 = *(ptr_u *)&g_1424fdfd8;
                if (v12 != NULL || (int32_t)v13 >= 1) {
                    v12 = (void *)sub_140324c10(v12, (uint32_t)(v13 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424fdfd8 = v12;
                }
            }
            *(ptr_u *)(v12 + ((int64_t)v9 << 3)) = v8;
        continue_14078568f:
            local_60 = local_60 + 1;
            sub_14077dc20(&local_19a8);
        }
        local_78 = 0;
        v14 = local_88;
        if (v14 == 0) {
            v1 = (struct s_140785470_32 *)&g_1424fdfd8;
        } else {
            sub_140324820(v14) /* likely */;
            v1 = (struct s_140785470_32 *)&g_1424fdfd8;
        }
    }
    if ((int32_t)v1->f0x8_32 >= 1) {
        v15 = a7;
        v16 = a5;
        v17 = (struct s_1407d1620_1 *)local_19c0;
        v18 = 0;
        v19 = 0;
        do {
            sub_1407d0fd0(*(uint64_u *)(v18 + v1->f0x0_64), v17, local_19b8, a3, local_19c8, v16, v15);
            v20 = v19 + 1;
            v18 = v18 + 8;
            v19 = v20;
        } while (v19 < (int32_t)v1->f0x8_32);
    }
    return (int32_t)a3->f0x8_32 > 0;
}
