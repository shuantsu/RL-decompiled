/* sub_14133c780 @ 0x14133c780
 * 582 bytes, 26 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133c792 __chkstk
 *   0x14133c7f3 sub_141215d50
 *   0x14133c816 sub_141215d50
 *   0x14133c839 sub_141215d50
 *   0x14133c86b sub_141215590
 *   0x14133c8a8 sub_141215590
 *   0x14133c8e0 sub_141215590
 *   0x14133c918 sub_141215590
 *   0x14133c950 sub_1412153d0
 *   0x14133c976 sub_141215300
 *   0x14133c99d sub_1412170c0
 *   0x14133c9ad __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5a9d0 "key"
 *   0x141f5aa10 "properties"
 *   0x141f62584 "cipher"
 *   0x141f81428 "engine"
 * interface:
 *   signature: i64@rax sub_14133c780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133c780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_32) == 24, "");

struct s_14133c780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_33) == 24, "");

struct s_14133c780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_34) == 24, "");

struct s_14133c780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_35) == 40, "");

struct s_14133c780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_36) == 40, "");

struct s_14133c780_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_37) == 40, "");

struct s_14133c780_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_38) == 40, "");

struct s_14133c780_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_39) == 40, "");

struct s_14133c780_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c780_40) == 40, "");

struct s_1412170c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133c780 sub_14133c780 (582 bytes)
// likely: the result (heuristic)
uint64_t sub_14133c780(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint64_t v3, v4, v8, v16;
    struct s_14133c780_32 *v5;
    struct s_14133c780_33 *v6;
    struct s_14133c780_34 *v7;
    struct s_14133c780_35 *v9;
    struct s_14133c780_36 *v10;
    struct s_14133c780_37 *v11;
    struct s_14133c780_38 *v12;
    struct s_14133c780_39 *v13;
    struct s_14133c780_40 *v14;
    struct s_1412170c0_0 *v15;
    uint64_t local_178;
    uint8_t local_170[40];
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint8_t local_120[200];

    __chkstk();
    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = a8;
    local_178 = a1;
    if (a2 != NULL) {
        if (a4 == NULL) {
            v5 = (struct s_14133c780_32 *)sub_141215d50(a2, "digest");
            if (v5 != NULL) {
                if (v5->f0x8_32 != 4) {
                    return 0;
                }
                a4 = (void *)v5->f0x10_64;
            }
        }
        if (a3 == NULL) {
            v6 = (struct s_14133c780_33 *)sub_141215d50(a2, "cipher");
            if (v6 != NULL) {
                if (v6->f0x8_32 != 4) {
                    return 0;
                }
                a3 = (void *)v6->f0x10_64;
            }
        }
        if (v1 == NULL) {
            v7 = (struct s_14133c780_34 *)sub_141215d50(a2, "engine");
            if (v7 != NULL) {
                if (v7->f0x8_32 != 4) {
                    return 0;
                }
                v1 = (void *)v7->f0x10_64;
            }
        }
    }
    if (a4 == NULL) {
        v8 = (uint64_t)&local_148;
    } else {
        v9 = (struct s_14133c780_35 *)sub_141215590(local_170, "digest", a4, 0);
        local_148 = *(uint128_u *)v9;
        local_138 = *(uint128_u *)((void *)v9 + 16);
        local_128 = v9->f0x20_64;
        v8 = (uint64_t)local_120;
    }
    if (a3 != NULL) {
        v10 = (struct s_14133c780_36 *)sub_141215590(local_170, "cipher", a3, 0);
        *(uint128_u *)v8 = *(uint128_u *)v10;
        *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v10 + 16);
        *(uint64_u *)(v8 + 32) = v10->f0x20_64;
        v8 = v8 + 40;
    }
    if (v2 != NULL) {
        v11 = (struct s_14133c780_37 *)sub_141215590(local_170, "properties", v2, 0);
        *(uint128_u *)v8 = *(uint128_u *)v11;
        *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v11 + 16);
        *(uint64_u *)(v8 + 32) = v11->f0x20_64;
        v8 = v8 + 40;
    }
    if (v1 != NULL) {
        v12 = (struct s_14133c780_38 *)sub_141215590(local_170, "engine", v1, 0);
        *(uint128_u *)v8 = *(uint128_u *)v12;
        *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v12 + 16);
        *(uint64_u *)(v8 + 32) = v12->f0x20_64;
        v8 = v8 + 40;
    }
    if (v3 != 0) {
        v13 = (struct s_14133c780_39 *)sub_1412153d0(local_170, "key", v3, v4);
        *(uint128_u *)v8 = *(uint128_u *)v13;
        *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v13 + 16);
        *(uint64_u *)(v8 + 32) = v13->f0x20_64;
        v8 = v8 + 40;
    }
    v14 = (struct s_14133c780_40 *)sub_141215300(local_170);
    v15 = (struct s_1412170c0_0 *)local_178;
    *(uint128_u *)v8 = *(uint128_u *)v14;
    *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v14 + 16);
    *(uint64_u *)(v8 + 32) = v14->f0x20_64;
    v16 = sub_1412170c0(v15);
    return v16;
}
