/* sub_141581d60 @ 0x141581d60
 * 386 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141581dcc sub_141625d40
 *   0x141581ddf sub_1413741b0
 *   0x141581df7 sub_1413c9d70
 *   0x141581e2f sub_1413c4fb0
 *   0x141581e44 sub_141622670
 *   0x141581e54 sub_1413c5580
 *   0x141581e79 (indirect)
 *   0x141581e87 sub_1413c5580
 *   0x141581ed2 sub_141622670
 * tail calls:
 *   sub_141622670
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141581d60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141581d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141581d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_0) == 48, "");

struct s_141581d60_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_3) == 24, "");

struct s_141581d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141581d60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_32) == 136, "");

struct s_141581d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141581d60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_33) == 24, "");

struct s_141581d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141581d60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_34) == 512, "");

struct s_141581d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_35) == 92, "");

struct s_141581d60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_36) == 36, "");

struct s_141581d60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_37) == 28, "");

struct s_141581d60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_38) == 28, "");

struct s_141581d60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581d60_39) == 28, "");

// 0x141581d60 sub_141581d60 (386 bytes)
// likely: that there is no result (heuristic)
void sub_141581d60(struct s_141581d60_0 *a1, struct s_141622670_0 *a2, uint32_t a3, struct s_141581d60_3 *a4)
{
    uint32_t v1, v7, v10, v13;
    struct s_141581d60_35 *v2;
    struct s_141581d60_36 *v3;
    uint64_t v4;
    struct s_141581d60_37 *v5;
    struct s_141581d60_38 *v6;
    void *v8, *v9, *v11;
    struct s_141581d60_39 *v12;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        sub_141622670(a2, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 8);
    } else {
        v1 = a4->f0x0_32 & 0x1f;
        if (v1 == 0 || (v1 - 12 <= 3 && a4->f0x10_64 == 0)) {
            sub_141622670(a2, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 16); return;
        }
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        local_20 = (uint64_t)v2 + 64;
        v2->f0x58_32 = v2->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(a4, shadow_2, &local_20) != 0) {
            sub_1413741b0(&local_28);
            v3 = (struct s_141581d60_36 *)local_20;
            sub_1413c9d70(v3->f0x0_64, v3->f0x20_32, &local_28, 0);
            v4 = local_28 & 0xfffffffffffffffc;
            v5 = (struct s_141581d60_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff);
            local_18 = (uint64_t)v5;
            v5->f0x18_32 = v5->f0x18_32 + 1;
            sub_141622670(a2, &local_18);
            v6 = (struct s_141581d60_38 *)local_18;
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_1413c5580(v6);
            }
            v8 = (void *)(local_28 & 0xfffffffffffffffc);
            v9 = v8 + 8;
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v10 - 1;
            if (v10 == 1) {
                v11 = *(ptr_u *)&g_14251f348;
                VCALL(v11, 12)(v11, v8) /* likely */;
            }
        }
        v12 = (struct s_141581d60_39 *)local_20;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
            return;
        }
    }
    return;
}
