/* sub_1412f1870 @ 0x1412f1870
 * source (likely, from 1 reporter call): crypto\evp\pbe_scrypt.c:50
 * contains code of (likely; no name: none is this function's alone): EVP_PBE_scrypt_ex (crypto\evp\pbe_scrypt.c:50)
 * 774 bytes, 9 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f1881 __chkstk
 *   0x1412f1958 sub_14121e620
 *   0x1412f1963 sub_14121ec30
 *   0x1412f196e sub_14121e670
 *   0x1412f19b1 __security_check_cookie
 *   0x1412f19d3 sub_1412153d0
 *   0x1412f1a06 sub_1412153d0
 *   0x1412f1a38 sub_141215420
 *   0x1412f1a69 sub_141215420
 *   0x1412f1a9a sub_141215420
 *   0x1412f1acb sub_141215420
 *   0x1412f1aee sub_141215300
 *   0x1412f1b20 sub_14121ed50
 *   0x1412f1b34 sub_14121eb10
 *   0x1412f1b41 sub_1411f1920
 *   0x1412f1b59 sub_1411f1a40
 *   0x1412f1b6a sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5aa08 "salt"
 *   0x141f847a0 "pass"
 *   0x141f847a8 "maxmem_bytes"
 *   0x141fd37c0 "EVP_PBE_scrypt_ex"
 *   0x141fd37d8 "crypto\\evp\\pbe_scrypt.c"
 *   0x141fd37f0 "SCRYPT"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f65a98 g_141f65a98 arg
 *   0x141f81620 g_141f81620 arg
 * interface:
 *   signature: i32@rax sub_1412f1870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f1870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1870_32) == 40, "");

struct s_1412f1870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1870_33) == 40, "");

struct s_1412f1870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1870_34) == 40, "");

struct s_1412f1870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1870_35) == 40, "");

struct s_1412f1870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1870_36) == 40, "");

struct s_1412f1870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1870_37) == 40, "");

struct s_1412f1870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1870_38) == 40, "");

// 0x1412f1870 sub_1412f1870 (774 bytes)
// likely: the result (heuristic)
int32_t sub_1412f1870(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v2, v4;
    bool v3, v5, v15;
    struct s_14121e6d0_0 *v6;
    struct s_14121eb10_0 *v7;
    struct s_1412f1870_32 *v8;
    struct s_1412f1870_33 *v9;
    struct s_1412f1870_34 *v10;
    struct s_1412f1870_35 *v11;
    struct s_1412f1870_36 *v12;
    struct s_1412f1870_37 *v13;
    struct s_1412f1870_38 *v14;
    uint32_t v16;
    uint64_t local_1a8;
    uint8_t local_1a0[40];
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint128_t local_150;
    uint128_t local_140;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint128_t local_100;
    uint128_t local_f0;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    __chkstk();
    v1 = a11;
    v2 = a12;
    local_1a8 = a9;
    if (a6 <= 0xffffffff) {
        if (a7 <= 0xffffffff) {
            v3 = a1 != 0;
            v4 = a8;
            v5 = a3 != 0;
            a8 = v4 == 0 ? 0x2000000 : v4;
            v6 = (struct s_14121e6d0_0 *)sub_14121e620(v1, "SCRYPT", v2);
            v7 = (struct s_14121eb10_0 *)sub_14121ec30(v6);
            sub_14121e670(v6);
            if (v7 != NULL) {
                v8 = (struct s_1412f1870_32 *)sub_1412153d0(local_1a0, "pass", v3 ? a1 : (uint64_t)&g_141d8c2b8, v3 ? a2 : 0);
                local_178 = *(uint128_u *)v8;
                local_168 = *(uint128_u *)((void *)v8 + 16);
                local_158 = v8->f0x20_64;
                v9 = (struct s_1412f1870_33 *)sub_1412153d0(local_1a0, "salt", v5 ? a3 : (uint64_t)&g_141d8c2b8, v5 ? a4 : 0);
                local_150 = *(uint128_u *)v9;
                local_140 = *(uint128_u *)((void *)v9 + 16);
                local_130 = v9->f0x20_64;
                v10 = (struct s_1412f1870_34 *)sub_141215420(local_1a0, &g_141f65a98, &a5);
                local_128 = *(uint128_u *)v10;
                local_118 = *(uint128_u *)((void *)v10 + 16);
                local_108 = v10->f0x20_64;
                v11 = (struct s_1412f1870_35 *)sub_141215420(local_1a0, &g_141f81620, &a6);
                local_100 = *(uint128_u *)v11;
                local_f0 = *(uint128_u *)((void *)v11 + 16);
                local_e0 = v11->f0x20_64;
                v12 = (struct s_1412f1870_36 *)sub_141215420(local_1a0, &g_141f5a274, &a7);
                local_d8 = *(uint128_u *)v12;
                local_c8 = *(uint128_u *)((void *)v12 + 16);
                local_b8 = v12->f0x20_64;
                v13 = (struct s_1412f1870_37 *)sub_141215420(local_1a0, "maxmem_bytes", &a8);
                local_b0 = *(uint128_u *)v13;
                local_a0 = *(uint128_u *)((void *)v13 + 16);
                local_90 = v13->f0x20_64;
                v14 = (struct s_1412f1870_38 *)sub_141215300(local_1a0);
                local_88 = *(uint128_u *)v14;
                local_78 = *(uint128_u *)((void *)v14 + 16);
                local_68 = v14->f0x20_64;
                v15 = (uint32_t)sub_14121ed50(v7) == 1;
                sub_14121eb10(v7);
                v16 = v15;
            } else {
                v16 = 0;
            }
            return v16;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pbe_scrypt.c", 50, "EVP_PBE_scrypt_ex");
    sub_1411f1b40(6, 187, 0) /* likely */;
    return 0;
}
