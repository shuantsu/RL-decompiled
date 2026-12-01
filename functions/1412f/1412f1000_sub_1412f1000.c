/* sub_1412f1000 @ 0x1412f1000
 * 537 bytes, 6 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f1016 __chkstk
 *   0x1412f1077 sub_14121e620
 *   0x1412f108b sub_14121ec30
 *   0x1412f1096 sub_14121e670
 *   0x1412f10a9 sub_1411f3af0
 *   0x1412f10c0 sub_141215590
 *   0x1412f10f2 sub_1412153d0
 *   0x1412f1124 sub_1412153d0
 *   0x1412f1155 sub_141215320
 *   0x1412f1186 sub_141215320
 *   0x1412f11a9 sub_141215300
 *   0x1412f11db sub_14121ed50
 *   0x1412f11ee sub_14121eb10
 *   0x1412f1201 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa08 "salt"
 *   0x141f847a0 "pass"
 *   0x141fb9604 "iter"
 *   0x141fd0128 "PKCS12KDF"
 *   0x141fd3608 "id"
 * interface:
 *   signature: i32@rax sub_1412f1000(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f1000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1000_32) == 40, "");

struct s_1412f1000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1000_33) == 40, "");

struct s_1412f1000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1000_34) == 40, "");

struct s_1412f1000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1000_35) == 40, "");

struct s_1412f1000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1000_36) == 40, "");

struct s_1412f1000_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1000_37) == 40, "");

// 0x1412f1000 sub_1412f1000 (537 bytes)
// likely: the result (heuristic)
int32_t sub_1412f1000(uint64_t a1, int32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v2, v7;
    struct s_14121e6d0_0 *v3;
    struct s_14121eb10_0 *v4;
    struct s_1412f1000_32 *v5;
    struct s_1412f1000_33 *v6;
    struct s_1412f1000_34 *v8;
    struct s_1412f1000_35 *v9;
    struct s_1412f1000_36 *v10;
    struct s_1412f1000_37 *v11;
    bool v12;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[40];
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint64_t local_50;

    __chkstk();
    v1 = a11;
    v2 = a10;
    local_168 = a8;
    local_170 = a9;
    local_178 = a4;
    if ((int32_t)a7 >= 1) {
        v3 = (struct s_14121e6d0_0 *)sub_14121e620(v2, "PKCS12KDF", v1);
        if (v3 != NULL) {
            v4 = (struct s_14121eb10_0 *)sub_14121ec30(v3);
            sub_14121e670(v3);
            if (v4 != NULL) {
                v5 = (struct s_1412f1000_32 *)sub_141215590(local_160, "digest", sub_1411f3af0(local_170), 0);
                local_138 = *(uint128_u *)v5;
                local_128 = *(uint128_u *)((void *)v5 + 16);
                local_118 = v5->f0x20_64;
                v6 = (struct s_1412f1000_33 *)sub_1412153d0(local_160, "pass", a1, (int64_t)a2);
                v7 = (int32_t)local_178;
                local_110 = *(uint128_u *)v6;
                local_100 = *(uint128_u *)((void *)v6 + 16);
                local_f0 = v6->f0x20_64;
                v8 = (struct s_1412f1000_34 *)sub_1412153d0(local_160, "salt", a3, v7);
                local_e8 = *(uint128_u *)v8;
                local_d8 = *(uint128_u *)((void *)v8 + 16);
                local_c8 = v8->f0x20_64;
                v9 = (struct s_1412f1000_35 *)sub_141215320(local_160, "id", &a5);
                local_c0 = *(uint128_u *)v9;
                local_b0 = *(uint128_u *)((void *)v9 + 16);
                local_a0 = v9->f0x20_64;
                v10 = (struct s_1412f1000_36 *)sub_141215320(local_160, "iter", &a6);
                local_98 = *(uint128_u *)v10;
                local_88 = *(uint128_u *)((void *)v10 + 16);
                local_78 = v10->f0x20_64;
                v11 = (struct s_1412f1000_37 *)sub_141215300(local_160);
                local_70 = *(uint128_u *)v11;
                local_60 = *(uint128_u *)((void *)v11 + 16);
                local_50 = v11->f0x20_64;
                v12 = (uint32_t)sub_14121ed50(v4) != 0;
                sub_14121eb10(v4);
                return (uint32_t)v12;
            }
        }
    }
    return 0;
}
