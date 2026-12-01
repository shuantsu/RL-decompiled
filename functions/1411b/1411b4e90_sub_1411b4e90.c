/* sub_1411b4e90 @ 0x1411b4e90
 * source (likely, from 1 reporter call): ssl\tls13_enc.c:295
 * contains code of (likely; no name: none is this function's alone): tls13_final_finish_mac (ssl\tls13_enc.c:295)
 * 622 bytes, 13 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b4ea3 __chkstk
 *   0x1411b4ec6 sub_1411a51e0
 *   0x1411b4ece sub_1411f3af0
 *   0x1411b4f09 sub_141215590
 *   0x1411b4f40 sub_141215300
 *   0x1411b4f73 sub_14119e4c0
 *   0x1411b4fb9 sub_1411a51e0
 *   0x1411b5007 tls13_hkdf_expand
 *   0x1411b5083 EVP_Q_mac
 *   0x1411b508d sub_1411f1920
 *   0x1411b50a5 sub_1411f1a40
 *   0x1411b50ba sub_1411a0480
 *   0x1411b50cc sub_14000b700
 *   0x1411b50e1 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141f5a8c8 "finished"
 *   0x141f5a9b8 "ssl\\tls13_enc.c"
 *   0x141f5aa10 "properties"
 *   0x141f5aa20 "tls13_final_finish_mac"
 * interface:
 *   signature: i64@rax sub_1411b4e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b4e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b4e90_35 * */
    uint8_t _pad_0x10[560];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[1744];
    uint64_t f0x9a0_64; /* struct s_1411b4e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4e90_0) == 2472, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b4e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4e90_32) == 1072, "");

struct s_1411b4e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4e90_33) == 40, "");

struct s_1411b4e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4e90_34) == 40, "");

struct s_1411b4e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b4e90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4e90_35) == 200, "");

struct s_1411b4e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4e90_36) == 72, "");

// 0x1411b4e90 sub_1411b4e90 (622 bytes)
// likely: the result (heuristic)
uint64_t sub_1411b4e90(struct s_1411b4e90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    struct s_1411b4e90_32 *v2, *v9;
    uint64_t v4, v7, v8, v10;
    struct s_1411b4e90_33 *v5;
    struct s_1411b4e90_34 *v6;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_100[40];
    uint8_t local_d8[48];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    __chkstk();
    v1 = (void *)sub_1411f3af0(sub_1411a51e0(a1));
    v2 = (struct s_1411b4e90_32 *)a1->f0x9a0_64;
    local_130 = 0;
    v3 = (void *)v2->f0x428_64;
    if (v3 == NULL) {
        v4 = (uint64_t)&local_128;
    } else {
        v5 = (struct s_1411b4e90_33 *)sub_141215590(local_d8, "properties", v3, 0);
        local_128 = *(uint128_u *)v5;
        local_118 = *(uint128_u *)((void *)v5 + 16);
        local_108 = v5->f0x20_64;
        v4 = (uint64_t)local_100;
    }
    v6 = (struct s_1411b4e90_34 *)sub_141215300(local_d8);
    *(uint128_u *)v4 = *(uint128_u *)v6;
    *(uint128_u *)(v4 + 16) = *(uint128_u *)((void *)v6 + 16);
    *(uint64_u *)(v4 + 32) = v6->f0x20_64;
    if ((uint32_t)sub_14119e4c0(a1, local_68, 64, &local_138) == 0) {
        sub_14000b700(local_a8, 64);
        return local_130;
    }
    if (a2 != *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 64)) {
        if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
            v7 = (uint64_t)a1 + 1596;
        } else {
            v8 = local_138;
            if ((uint32_t)tls13_hkdf_expand(a1, sub_1411a51e0(a1), (void *)a1 + 1852, "finished", 8, 0, 0, local_a8, v8, 1) == 0) {
                sub_14000b700(local_a8, 64);
                return local_130;
            }
            v7 = (uint64_t)local_a8;
        }
    } else {
        v7 = (uint64_t)a1 + 1660;
    }
    v9 = (struct s_1411b4e90_32 *)a1->f0x9a0_64;
    v10 = local_138;
    if (EVP_Q_mac(v9->f0x0_64, "HMAC", v9->f0x428_64, v1, &local_128, v7, v10, local_68, v10, a4, 128, &local_130) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\tls13_enc.c", 295, "tls13_final_finish_mac");
        sub_1411a0480(a1, 80, 0xc0103, 0);
    }
    sub_14000b700(local_a8, 64);
    return local_130;
}
