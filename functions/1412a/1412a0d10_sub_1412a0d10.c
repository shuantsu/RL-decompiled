/* sub_1412a0d10 @ 0x1412a0d10
 * 588 bytes, 12 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a0d27 __chkstk
 *   0x1412a0d74 sub_1411f3af0
 *   0x1412a0dc4 sub_14121e620
 *   0x1412a0dd8 sub_14121ec30
 *   0x1412a0de3 sub_14121e670
 *   0x1412a0e03 sub_1412153d0
 *   0x1412a0e34 sub_141215320
 *   0x1412a0e64 sub_1412153d0
 *   0x1412a0e95 sub_141215320
 *   0x1412a0ec7 sub_141215590
 *   0x1412a0eea sub_141215300
 *   0x1412a0f1c sub_14121ed50
 *   0x1412a0f30 sub_14121eb10
 *   0x1412a0f43 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa08 "salt"
 *   0x141f78b88 "PBKDF2"
 *   0x141f79954 "pkcs5"
 *   0x141f847a0 "pass"
 *   0x141fb9604 "iter"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: i32@rax sub_1412a0d10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a0d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0d10_32) == 40, "");

struct s_1412a0d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0d10_33) == 40, "");

struct s_1412a0d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0d10_34) == 40, "");

struct s_1412a0d10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0d10_35) == 40, "");

struct s_1412a0d10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0d10_36) == 40, "");

struct s_1412a0d10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0d10_37) == 40, "");

// 0x1412a0d10 sub_1412a0d10 (588 bytes)
// likely: the result (heuristic)
int32_t sub_1412a0d10(void *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1411f3af0_0 *v1;
    uint64_t v2, v3, v4;
    struct s_14121e6d0_0 *v5;
    struct s_14121eb10_0 *v6;
    struct s_1412a0d10_32 *v7;
    struct s_1412a0d10_33 *v8;
    struct s_1412a0d10_34 *v9;
    struct s_1412a0d10_35 *v10;
    void *v11;
    struct s_1412a0d10_36 *v12;
    struct s_1412a0d10_37 *v13;
    bool v14;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[40];
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint128_t local_120;
    uint128_t local_110;
    uint64_t local_100;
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
    v1 = (struct s_1411f3af0_0 *)a6;
    v2 = a9;
    v3 = a10;
    local_178 = a8;
    local_188 = 1;
    local_180 = sub_1411f3af0(v1);
    if (a1 != NULL) {
        if (a2 != -1) {
            v4 = a2;
        } else {
            v4 = 0xffffffffffffffff;
            do {
                v4 = v4 + 1;
            } while (*(uint8_t *)(a1 + v4) != 0);
        }
    } else {
        v4 = 0;
        a1 = (void *)&g_141d8c2b8;
    }
    if (a3 == NULL) {
        a3 = a4 != 0 ? a3 : (void *)&g_141d8c2b8;
    }
    v5 = (struct s_14121e6d0_0 *)sub_14121e620(v2, "PBKDF2", v3);
    if (v5 != NULL) {
        v6 = (struct s_14121eb10_0 *)sub_14121ec30(v5);
        sub_14121e670(v5);
        if (v6 != NULL) {
            v7 = (struct s_1412a0d10_32 *)sub_1412153d0(local_170, "pass", a1, (int64_t)(int32_t)v4);
            local_148 = *(uint128_u *)v7;
            local_138 = *(uint128_u *)((void *)v7 + 16);
            local_128 = v7->f0x20_64;
            v8 = (struct s_1412a0d10_33 *)sub_141215320(local_170, "pkcs5", &local_188);
            local_120 = *(uint128_u *)v8;
            local_110 = *(uint128_u *)((void *)v8 + 16);
            local_100 = v8->f0x20_64;
            v9 = (struct s_1412a0d10_34 *)sub_1412153d0(local_170, "salt", a3, (int64_t)a4);
            local_f8 = *(uint128_u *)v9;
            local_e8 = *(uint128_u *)((void *)v9 + 16);
            local_d8 = v9->f0x20_64;
            v10 = (struct s_1412a0d10_35 *)sub_141215320(local_170, "iter", &a5);
            v11 = (void *)local_180;
            local_d0 = *(uint128_u *)v10;
            local_c0 = *(uint128_u *)((void *)v10 + 16);
            local_b0 = v10->f0x20_64;
            v12 = (struct s_1412a0d10_36 *)sub_141215590(local_170, "digest", v11, 0);
            local_a8 = *(uint128_u *)v12;
            local_98 = *(uint128_u *)((void *)v12 + 16);
            local_88 = v12->f0x20_64;
            v13 = (struct s_1412a0d10_37 *)sub_141215300(local_170);
            local_80 = *(uint128_u *)v13;
            local_70 = *(uint128_u *)((void *)v13 + 16);
            local_60 = v13->f0x20_64;
            v14 = (uint32_t)sub_14121ed50(v6) == 1;
            sub_14121eb10(v6);
            return (uint32_t)v14;
        }
    }
    return 0;
}
