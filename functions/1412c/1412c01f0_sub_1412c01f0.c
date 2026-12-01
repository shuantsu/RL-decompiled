/* sub_1412c01f0 @ 0x1412c01f0
 * 458 bytes, 3 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c0202 __chkstk
 *   0x1412c0257 sub_1411f3af0
 *   0x1412c026e sub_14121e620
 *   0x1412c0279 sub_14121ec30
 *   0x1412c029e sub_141215590
 *   0x1412c02d4 sub_1412153d0
 *   0x1412c0312 sub_1412153d0
 *   0x1412c0341 sub_141215300
 *   0x1412c0379 sub_14121ed50
 *   0x1412c0387 sub_14121eb10
 *   0x1412c038f sub_14121e670
 *   0x1412c03a1 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5a9d0 "key"
 *   0x141f7b380 "info"
 *   0x141f80770 "X963KDF"
 * interface:
 *   signature: i32@rax sub_1412c01f0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c01f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c01f0_32) == 40, "");

struct s_1412c01f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c01f0_33) == 40, "");

struct s_1412c01f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c01f0_34) == 40, "");

struct s_1412c01f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c01f0_35) == 40, "");

// 0x1412c01f0 sub_1412c01f0 (458 bytes)
// likely: the result (heuristic)
int32_t sub_1412c01f0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1411f3af0_0 *v1;
    uint64_t v2, v3, v4, v10;
    struct s_14121e6d0_0 *v5;
    struct s_14121eb10_0 *v6;
    uint32_t v7;
    struct s_1412c01f0_32 *v8;
    struct s_1412c01f0_33 *v9;
    struct s_1412c01f0_34 *v11;
    struct s_1412c01f0_35 *v12;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint128_t local_d0;
    uint128_t local_c0;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint64_t local_60;

    __chkstk();
    v1 = (struct s_1411f3af0_0 *)a7;
    v2 = a5;
    v3 = a8;
    v4 = a9;
    local_130 = a6;
    local_138 = sub_1411f3af0(v1);
    v5 = (struct s_14121e6d0_0 *)sub_14121e620(v3, "X963KDF", v4);
    v6 = (struct s_14121eb10_0 *)sub_14121ec30(v5);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_1412c01f0_32 *)sub_141215590(local_128, "digest", local_138, 0);
        local_f8 = *(uint128_u *)v8;
        local_e8 = *(uint128_u *)((void *)v8 + 16);
        local_d8 = v8->f0x20_64;
        v9 = (struct s_1412c01f0_33 *)sub_1412153d0(local_128, "key", a3, a4);
        v10 = local_130;
        local_d0 = *(uint128_u *)v9;
        local_c0 = *(uint128_u *)((void *)v9 + 16);
        local_b0 = v9->f0x20_64;
        v11 = (struct s_1412c01f0_34 *)sub_1412153d0(local_128, "info", v2, v10);
        local_a8 = *(uint128_u *)v11;
        local_98 = *(uint128_u *)((void *)v11 + 16);
        local_88 = v11->f0x20_64;
        v12 = (struct s_1412c01f0_35 *)sub_141215300(local_128);
        local_80 = *(uint128_u *)v12;
        local_70 = *(uint128_u *)((void *)v12 + 16);
        local_60 = v12->f0x20_64;
        v7 = (int32_t)sub_14121ed50(v6) > 0;
        sub_14121eb10(v6);
    }
    sub_14121e670(v5);
    return v7;
}
