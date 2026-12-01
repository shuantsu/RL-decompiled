/* sub_1415b7da0 @ 0x1415b7da0
 * 487 bytes, 19 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b7dfb sub_1413c4ca0
 *   0x1415b7e0f sub_141616f10
 *   0x1415b7e1e sub_1413c5580
 *   0x1415b7e40 sub_1413c4ca0
 *   0x1415b7e54 sub_141616f10
 *   0x1415b7e63 sub_1413c5580
 *   0x1415b7e81 sub_1413c4ca0
 *   0x1415b7e95 sub_141616f10
 *   0x1415b7ea4 sub_1413c5580
 *   0x1415b7ec1 sub_1413c4ca0
 *   0x1415b7ed5 sub_141616f10
 *   0x1415b7ee4 sub_1413c5580
 *   0x1415b7ef7 sub_1415b5800
 *   0x1415b7f07 sub_141625d40
 *   0x1415b7f2e sub_141650600
 *   0x1415b7f35 sub_141650390
 *   0x1415b7f57 sub_141650600
 *   0x1415b7f5e sub_141650390
 *   0x1415b7f6a __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x14201a134 "text"
 *   0x142036268 "bubbles"
 *   0x1420367f0 "IOErrorEvent"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b7da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b7da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b7da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_0) == 48, "");

struct s_1415b7da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b7da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_32) == 136, "");

struct s_1415b7da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b7da0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_33) == 24, "");

struct s_1415b7da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b7da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_35) == 28, "");

struct s_1415b7da0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_36) == 28, "");

struct s_1415b7da0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_37) == 28, "");

struct s_1415b7da0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_38) == 28, "");

struct s_1415b7da0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_39) == 28, "");

struct s_1415b7da0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_40) == 28, "");

struct s_1415b7da0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_41) == 28, "");

struct s_1415b7da0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7da0_42) == 28, "");

// 0x1415b7da0 sub_1415b7da0 (487 bytes)
// likely: that there is no result (heuristic)
void sub_1415b7da0(struct s_1415b7da0_0 *a1, void *a2)
{
    uint64_t v1, v14, v15;
    struct s_1415b7da0_35 *v2;
    struct s_1415b7da0_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v17;
    struct s_1415b7da0_37 *v5;
    struct s_1415b7da0_38 *v6;
    struct s_1415b7da0_39 *v8;
    struct s_1415b7da0_40 *v9;
    struct s_1415b7da0_41 *v11;
    struct s_1415b7da0_42 *v12;
    uint8_t local_f8[32];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_f8;
    local_c8 = 0;
    local_c0 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = (struct s_1415b7da0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "IOErrorEvent", 12, 0);
    local_d8 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_d8);
    v3 = (struct s_1415b7da0_36 *)local_d8;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415b7da0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_d8 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_88, &local_d8);
    v6 = (struct s_1415b7da0_38 *)local_d8;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b7da0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_d8 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_68, &local_d8);
    v9 = (struct s_1415b7da0_40 *)local_d8;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b7da0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "text", 4, 0);
    local_d8 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_48, &local_d8);
    v12 = (struct s_1415b7da0_42 *)local_d8;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    sub_1415b5800(a1, &local_c8, 4, local_a8);
    sub_141625d40(&local_c8, local_d0, a2);
    v14 = (uint64_t)&local_28;
    v15 = 4;
    do {
        v14 = v14 - 32;
        v16 = *(uint32_u *)v14;
        if ((uint8_t)(v16 & 0x1f) < 10) goto continue_b13;
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(v14);
        } else {
            sub_141650600(v14);
        }
    continue_b13:
        v15 = v15 - 1;
    } while (v15 != 0);
    v17 = local_c8;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_f8) /* likely */;
    return;
}
