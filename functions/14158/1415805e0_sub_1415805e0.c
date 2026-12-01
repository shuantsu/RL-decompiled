/* sub_1415805e0 @ 0x1415805e0
 * 318 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580618 (indirect)
 *   0x14158062a sub_14135f700
 *   0x141580659 sub_141557360
 *   0x141580672 sub_1413740e0
 *   0x14158067d (indirect)
 *   0x1415806a0 (indirect)
 *   0x1415806ae sub_1413c5580
 *   0x1415806e2 sub_141381390
 *   0x1415806f4 sub_14135f700
 *   0x141580709 sub_1413bd4d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202ab78 "navigateToURL failed! UrlNavigator state is not installed."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415805e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415805e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415805e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_0) == 48, "");

struct s_1415805e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415805e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_2) == 48, "");

struct s_1415805e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415805e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_32) == 136, "");

struct s_1415805e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415805e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_33) == 736, "");

struct s_1415805e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415805e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_34) == 24, "");

struct s_1415805e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_35) == 24, "");

struct s_1415805e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_36) == 8, "");

struct s_1415805e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415805e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_37) == 136, "");

struct s_1415805e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415805e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_38) == 24, "");

struct s_1415805e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415805e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_39) == 512, "");

struct s_1415805e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_40) == 92, "");

struct s_1415805e0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_41) == 36, "");

struct s_1415805e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415805e0_42) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1415805e0 sub_1415805e0 (318 bytes)
// likely: that there is no result (heuristic)
void sub_1415805e0(struct s_1415805e0_0 *a1, uint64_t a2, struct s_1415805e0_2 *a3)
{
    void *v1, *v5, *v8, *v9, *v10, *v11, *v13;
    struct s_1415805e0_36 *v2;
    uint64_t v3;
    struct s_14135f700_0 *v4;
    struct s_1415805e0_40 *v6;
    struct s_1415805e0_41 *v7;
    uint32_t v12, v15;
    struct s_1415805e0_42 *v14;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 16);
    v2 = (struct s_1415805e0_36 *)VCALL(v1, 3)(v1, 33) /* likely */;
    if (v2 == NULL) {
        v3 = sub_141381390(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 16, &local_10);
        v4 = (struct s_14135f700_0 *)local_10;
        v5 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        if (v5 != NULL) {
            sub_1413bd4d0(v5 + 24, "navigateToURL failed! UrlNavigator state is not installed.") /* likely */;
        }
    } else {
        sub_14135f700(v2);
        v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x28_64 + 128) + 16) + 504);
        shadow_0 = (uint64_t)v6 + 64;
        v6->f0x58_32 = v6->f0x58_32 + 1;
        sub_141557360(a3, &shadow_0);
        v7 = (struct s_1415805e0_41 *)shadow_0;
        v8 = (void *)v2->f0x0_64;
        v9 = (void *)sub_1413740e0(&local_18, v7->f0x0_64, v7->f0x20_32);
        VTCALL(v8, 1)(v2, v9) /* likely */;
        v10 = (void *)(local_18 & 0xfffffffffffffffc);
        v11 = v10 + 8;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v10) /* likely */;
        }
        v14 = (struct s_1415805e0_42 *)shadow_0;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
            return;
        }
    }
    return;
}
