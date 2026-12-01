/* sub_141291540 @ 0x141291540
 * 747 bytes, 20 blocks, 173 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14129154c __chkstk
 *   0x14129160d sub_140078900
 *   0x14129161a sub_1412dfcb0
 *   0x14129166a sub_140080400
 *   0x141291671 sub_140080470
 *   0x1412916a0 sub_140078900
 *   0x1412916ad sub_1412dfcb0
 *   0x1412916cd sub_1412dfdb0
 *   0x141291709 sub_140078900
 *   0x141291717 sub_1412dfdb0
 *   0x141291721 sub_1412dfdb0
 *   0x14129173b sub_140078900
 *   0x141291759 sub_1412dfdb0
 *   0x141291779 sub_1412dfdb0
 *   0x141291788 sub_14000b700
 *   0x1412917a4 sub_1412dfc00
 *   0x1412917ea __security_check_cookie
 *   0x141291809 sub_14000b770
 *   0x14129181f memset (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141291540: likely: the text leaves out a computation its likely facts hide: select at 0x1412917a0 from icmp at 0x1412917a0 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1412917a4
 * globals:
 *   0x141fa8c70 g_141fa8c70 arg
 * interface:
 *   signature: i32@rax sub_141291540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141290ad0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141291540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141291540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291540_0) == 120, "");

struct s_141291540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291540_32) == 208, "");

struct s_1412dfcb0_1; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_141291540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291540_33) == 20, "");

struct s_141291540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291540_34) == 20, "");

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_141291540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291540_35) == 20, "");

// 0x141291540 sub_141291540 (747 bytes)
// likely: the result (heuristic)
int32_t sub_141291540(struct s_141291540_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_141291540_32 *v1;
    uint64_t v2, v3, v5, v6, v9, v10, v11, v13, v14, v18;
    void *v4, *v7, *v15, *v17;
    struct s_141291540_34 *v8;
    struct s_14000b770_1 *v12;
    struct s_14000b770_0 *v16;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[288];

    __chkstk();
    v1 = (struct s_141291540_32 *)a1->f0x70_64;
    local_188 = (uint64_t)a1;
    v2 = v1->f0xc8_64;
    if (a4 == v2 + 16) {
        v3 = (uint64_t)local_178 + ((uint32_t)-(uint64_t)local_178 & 0xf);
        v1->f0x20_32 = 0;
        local_190 = v3;
        v4 = (void *)v1 + 208;
        local_198 = v3 + 48;
        v5 = v3 + 64;
        if (v2 > 192) {
            local_180 = 64;
            sub_140078900(v3, &g_141fa8c70, 64, v1, (void *)v1 + 32, /*out rdi*/ &v6);
            sub_1412dfcb0(v4, local_190, /*out rsi*/ &v7);
            v1->f0x20_32 = 1;
            v1->f0x70_32 = 0;
            sub_1412dfdb0(v4, (void *)v1 + 148, 16);
            v8 = (struct s_141291540_34 *)local_188;
            v1->f0xa8_64 = 13;
            v1->f0xb0_64 = v6;
            local_198 = v5;
            if (v8->f0x10_32 == 0) {
                sub_1412dfdb0(v4, v7, v6);
                sub_140078900(a2, v7, v6, v1, (void *)v1 + 32, /*out rdi*/ &v9, /*out rsi*/ &v10);
            } else {
                sub_140078900(a2, v7, v6, v1, (void *)v1 + 32, /*out rsi*/ &v10, /*out rdi*/ &v9);
                sub_1412dfdb0(v4, a2, v9);
            }
            sub_1412dfdb0(v4, &g_141fa8c70, (uint32_t)-v9 & 0xf);
            v11 = 0;
            a2 = a2 + v9;
            v12 = (struct s_14000b770_1 *)(v10 + v9);
        } else {
            v13 = (v2 + 127) & 0xffffffffffffffc0;
            local_180 = v13;
            sub_140078900(v3, &g_141fa8c70, v13, v1, (void *)v1 + 32, /*out rdi*/ &v14);
            sub_1412dfcb0(v4, local_190, /*out rsi*/ &v12);
            v15 = (void *)local_198;
            v1->f0x70_32 = 0;
            *(uint128_u *)v15 = *(uint128_u *)((void *)v1 + 148);
            v1->f0xa8_64 = 13;
            v1->f0xb0_64 = v14;
            if (v14 == 0) {
                v11 = 16;
            } else {
                if (*(uint32_u *)(local_188 + 16) == 0) {
                    v5 = sub_140080470(a2, v12, v5, v14);
                } else {
                    v5 = sub_140080400(a2, v12, v5, v14);
                }
                v11 = v5 - local_198;
                a2 = a2 + v14;
                v12 = (void *)v12 + v14;
            }
        }
        v16 = (struct s_14000b770_0 *)local_198;
        *(uint128_u *)v5 = *(uint128_u *)&v1->f0xa8_64;
        sub_1412dfdb0(v4, v16, v11 + 16);
        sub_14000b700(local_190, local_180);
        v17 = (void *)v1 + 132;
        v18 = local_188 + 16;
        sub_1412dfc00(v4, *(uint32_u *)v18 == 0 ? (uint64_t)v16 : (uint64_t)v17);
        v1->f0xc8_64 = 0xffffffffffffffff;
        if (*(uint32_u *)v18 == 0) {
            if ((uint32_t)sub_14000b770(v16, v12, 16) != 0) {
                memset(a2 - a4 + 16, 0, a4 - 16) /* likely */;
                return 0xffffffff;
            }
        } else {
            *(uint128_u *)a2 = *(uint128_u *)v17;
        }
        return a4;
    }
    return 0xffffffff;
}
