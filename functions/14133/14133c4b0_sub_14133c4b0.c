/* sub_14133c4b0 @ 0x14133c4b0
 * 714 bytes, 38 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133c4c2 __chkstk
 *   0x14133c50a sub_141215d50
 *   0x14133c528 sub_141215d50
 *   0x14133c54a sub_141216aa0
 *   0x14133c555 sub_141216f80
 *   0x14133c566 sub_141216ff0
 *   0x14133c571 sub_141216af0
 *   0x14133c5b0 sub_141215d50
 *   0x14133c5d7 sub_141215d50
 *   0x14133c5f9 sub_141215d50
 *   0x14133c628 sub_141215590
 *   0x14133c671 sub_141215590
 *   0x14133c6a9 sub_141215590
 *   0x14133c6e4 sub_141215590
 *   0x14133c70d sub_141215300
 *   0x14133c735 sub_1412170c0
 *   0x14133c741 sub_141216f80
 *   0x14133c761 __security_check_cookie
 * structure: 23 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f62584 "cipher"
 *   0x141f81428 "engine"
 *   0x141f81f40 "mac"
 * interface:
 *   signature: i32@rax sub_14133c4b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133c4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_32) == 24, "");

struct s_14133c4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_33) == 24, "");

struct s_141216b50_0; /* likely: accessed elsewhere (types.h) */

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

struct s_14133c4b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_34) == 24, "");

struct s_14133c4b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_35) == 24, "");

struct s_14133c4b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_36) == 24, "");

struct s_14133c4b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_37) == 40, "");

struct s_14133c4b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_38) == 40, "");

struct s_14133c4b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_39) == 40, "");

struct s_14133c4b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_40) == 40, "");

struct s_14133c4b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c4b0_41) == 40, "");

// 0x14133c4b0 sub_14133c4b0 (714 bytes)
// likely: the result (heuristic)
int32_t sub_14133c4b0(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v9;
    uint64_t v2, v13;
    struct s_14133c4b0_32 *v3;
    struct s_14133c4b0_33 *v4;
    struct s_141216f80_0 *v6, *v8;
    struct s_141216b50_0 *v7;
    struct s_14133c4b0_34 *v10;
    struct s_14133c4b0_35 *v11;
    struct s_14133c4b0_36 *v12;
    struct s_14133c4b0_37 *v14;
    struct s_14133c4b0_38 *v15;
    struct s_14133c4b0_39 *v16;
    struct s_14133c4b0_40 *v17;
    struct s_14133c4b0_41 *v18;
    uint8_t local_218[40];
    uint8_t local_1f0[40];
    uint8_t local_1c8[40];
    uint8_t local_1a0[40];
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint8_t local_120[200];

    __chkstk();
    v1 = (void *)a5;
    v2 = a6;
    if (a3 == 0) {
        v3 = (struct s_14133c4b0_32 *)sub_141215d50(a2, "mac");
        if (v3 != NULL) {
            if (v3->f0x8_32 != 4) {
                return 0;
            }
            a3 = v3->f0x10_64;
        }
    }
    v4 = (struct s_14133c4b0_33 *)sub_141215d50(a2, "properties");
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        if (v4->f0x8_32 != 4) {
            return 0;
        }
        v5 = (void *)v4->f0x10_64;
    }
    if (a3 == 0) {
        v6 = *(ptr_u *)a1;
        if (v6 == NULL) {
            return 1;
        }
    } else {
        v7 = (struct s_141216b50_0 *)sub_141216aa0(v2, a3, v5);
        sub_141216f80(*(uint64_u *)a1);
        if (v7 != NULL) {
            v8 = (struct s_141216f80_0 *)sub_141216ff0(v7);
        } else {
            v8 = NULL;
        }
        *(ptr_u *)a1 = v8;
        sub_141216af0(v7);
        v6 = *(ptr_u *)a1;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (a2 == NULL) {
        v9 = NULL;
    } else {
        if (v1 == NULL) {
            v10 = (struct s_14133c4b0_34 *)sub_141215d50(a2, "digest");
            if (v10 != NULL) {
                if (v10->f0x8_32 != 4) goto L_b35;
                v1 = (void *)v10->f0x10_64;
            }
        }
        if (a4 == NULL) {
            v11 = (struct s_14133c4b0_35 *)sub_141215d50(a2, "cipher");
            if (v11 != NULL) {
                if (v11->f0x8_32 != 4) goto L_b35;
                a4 = (void *)v11->f0x10_64;
            }
        }
        v12 = (struct s_14133c4b0_36 *)sub_141215d50(a2, "engine");
        if (v12 == NULL) {
            v9 = NULL;
        } else {
            if (v12->f0x8_32 != 4) goto L_b35;
            v9 = (void *)v12->f0x10_64;
        }
    }
    if (v1 == NULL) {
        v13 = (uint64_t)&local_148;
    } else {
        v14 = (struct s_14133c4b0_37 *)sub_141215590(local_218, "digest", v1, 0);
        local_148 = *(uint128_u *)v14;
        local_138 = *(uint128_u *)((void *)v14 + 16);
        local_128 = v14->f0x20_64;
        v13 = (uint64_t)local_120;
    }
    if (a4 != NULL) {
        v15 = (struct s_14133c4b0_38 *)sub_141215590(local_1f0, "cipher", a4, 0);
        *(uint128_u *)v13 = *(uint128_u *)v15;
        *(uint128_u *)(v13 + 16) = *(uint128_u *)((void *)v15 + 16);
        *(uint64_u *)(v13 + 32) = v15->f0x20_64;
        v13 = v13 + 40;
    }
    if (v5 != NULL) {
        v16 = (struct s_14133c4b0_39 *)sub_141215590(local_1c8, "properties", v5, 0);
        *(uint128_u *)v13 = *(uint128_u *)v16;
        *(uint128_u *)(v13 + 16) = *(uint128_u *)((void *)v16 + 16);
        *(uint64_u *)(v13 + 32) = v16->f0x20_64;
        v13 = v13 + 40;
    }
    if (v9 != NULL) {
        v17 = (struct s_14133c4b0_40 *)sub_141215590(local_1a0, "engine", v9, 0);
        *(uint128_u *)v13 = *(uint128_u *)v17;
        *(uint128_u *)(v13 + 16) = *(uint128_u *)((void *)v17 + 16);
        *(uint64_u *)(v13 + 32) = v17->f0x20_64;
        v13 = v13 + 40;
    }
    v18 = (struct s_14133c4b0_41 *)sub_141215300(local_178);
    *(uint128_u *)v13 = *(uint128_u *)v18;
    *(uint128_u *)(v13 + 16) = *(uint128_u *)((void *)v18 + 16);
    *(uint64_u *)(v13 + 32) = v18->f0x20_64;
    if ((uint32_t)sub_1412170c0(v6) != 0) {
        return 1;
    }
L_b35:
    sub_141216f80(*(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return 0;
}
