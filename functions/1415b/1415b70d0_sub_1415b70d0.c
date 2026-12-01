/* sub_1415b70d0 @ 0x1415b70d0
 * 585 bytes, 21 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b712d sub_1413c4ca0
 *   0x1415b7143 sub_141616f10
 *   0x1415b7153 sub_1413c5580
 *   0x1415b7171 sub_1413c4ca0
 *   0x1415b7187 sub_141616f10
 *   0x1415b7197 sub_1413c5580
 *   0x1415b71b5 sub_1413c4ca0
 *   0x1415b71cb sub_141616f10
 *   0x1415b71db sub_1413c5580
 *   0x1415b71f9 sub_1413c4ca0
 *   0x1415b720f sub_141616f10
 *   0x1415b721f sub_1413c5580
 *   0x1415b723d sub_1413c4ca0
 *   0x1415b7253 sub_141616f10
 *   0x1415b7263 sub_1413c5580
 *   0x1415b727c sub_1415b5800
 *   0x1415b728e sub_141625d40
 *   0x1415b72be sub_141650600
 *   0x1415b72c5 sub_141650390
 *   0x1415b72e9 sub_141650600
 *   0x1415b72f0 sub_141650390
 *   0x1415b72fc __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x1420248fc "status"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 *   0x142036458 "AppLifecycleEvent"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b70d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b70d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b70d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_0) == 48, "");

struct s_1415b70d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b70d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_32) == 136, "");

struct s_1415b70d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b70d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_33) == 24, "");

struct s_1415b70d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b70d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_35) == 28, "");

struct s_1415b70d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_36) == 28, "");

struct s_1415b70d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_37) == 28, "");

struct s_1415b70d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_38) == 28, "");

struct s_1415b70d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_39) == 28, "");

struct s_1415b70d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_40) == 28, "");

struct s_1415b70d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_41) == 28, "");

struct s_1415b70d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_42) == 28, "");

struct s_1415b70d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_43) == 28, "");

struct s_1415b70d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b70d0_44) == 28, "");

// 0x1415b70d0 sub_1415b70d0 (585 bytes)
// likely: that there is no result (heuristic)
void sub_1415b70d0(struct s_1415b70d0_0 *a1, void *a2)
{
    uint64_t v1, v17, v18;
    struct s_1415b70d0_35 *v2;
    struct s_1415b70d0_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v20;
    struct s_1415b70d0_37 *v5;
    struct s_1415b70d0_38 *v6;
    struct s_1415b70d0_39 *v8;
    struct s_1415b70d0_40 *v9;
    struct s_1415b70d0_41 *v11;
    struct s_1415b70d0_42 *v12;
    struct s_1415b70d0_43 *v14;
    struct s_1415b70d0_44 *v15;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    local_e8 = 0;
    local_e0 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = (struct s_1415b70d0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "AppLifecycleEvent", 17, 0);
    local_f8 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_f8);
    v3 = (struct s_1415b70d0_36 *)local_f8;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415b70d0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_f8 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_f8);
    v6 = (struct s_1415b70d0_38 *)local_f8;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b70d0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_f8 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_88, &local_f8);
    v9 = (struct s_1415b70d0_40 *)local_f8;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b70d0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_f8 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_68, &local_f8);
    v12 = (struct s_1415b70d0_42 *)local_f8;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415b70d0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "status", 6, 0);
    local_f8 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_48, &local_f8);
    v15 = (struct s_1415b70d0_44 *)local_f8;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    sub_1415b5800(a1, &local_e8, 5, local_c8);
    sub_141625d40(&local_e8, local_f0, a2);
    v17 = (uint64_t)&local_28;
    v18 = 5;
    do {
        v17 = v17 - 32;
        v19 = *(uint32_u *)v17;
        if ((uint8_t)(v19 & 0x1f) < 10) goto continue_b15;
        if (((uint8_t)(v19 >> 9) & 1) == 0) {
            sub_141650390(v17);
        } else {
            sub_141650600(v17);
        }
    continue_b15:
        v18 = v18 - 1;
    } while (v18 != 0);
    v20 = local_e8;
    if ((uint8_t)(v20 & 0x1f) >= 10) {
        if (((uint8_t)(v20 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_118) /* likely */;
    return;
}
