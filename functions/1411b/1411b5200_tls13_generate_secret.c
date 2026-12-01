/* tls13_generate_secret @ 0x1411b5200
 * name: tls13_generate_secret (string, likely)
 * source (likely, from 3 reporter calls): ssl\tls13_enc.c:183-217
 * name from strings (likely, unique): "tls13_generate_secret" in ssl\tls13_enc.c:183-217
 * 813 bytes, 12 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b5212 __chkstk
 *   0x1411b5258 sub_1411f3af0
 *   0x1411b5278 sub_14121e620
 *   0x1411b5283 sub_14121ec30
 *   0x1411b528e sub_14121e670
 *   0x1411b5298 sub_1411f1920
 *   0x1411b52b0 sub_1411f1a40
 *   0x1411b52c4 sub_1411a0480
 *   0x1411b52d3 sub_1411f3b90
 *   0x1411b52dc sub_1411f1920
 *   0x1411b52f4 sub_1411f1a40
 *   0x1411b5309 sub_1411a0480
 *   0x1411b5311 sub_14121eb10
 *   0x1411b5331 sub_141215320
 *   0x1411b5367 sub_141215590
 *   0x1411b53b0 sub_1412153d0
 *   0x1411b53f9 sub_1412153d0
 *   0x1411b5433 sub_1412153d0
 *   0x1411b5469 sub_1412153d0
 *   0x1411b548c sub_141215300
 *   0x1411b54ba sub_14121ed50
 *   0x1411b54ca sub_1411f1920
 *   0x1411b54e2 sub_1411f1a40
 *   0x1411b54f7 sub_1411a0480
 *   0x1411b54ff sub_14121eb10
 *   0x1411b5514 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5a8b8 "tls13 "
 *   0x141f5a8d8 "derived"
 *   0x141f5a990 "TLS13-KDF"
 *   0x141f5a9b8 "ssl\\tls13_enc.c"
 *   0x141f5a9c8 "mode"
 *   0x141f5a9d0 "key"
 *   0x141f5a9d4 "prefix"
 *   0x141f5a9dc "label"
 *   0x141f5a9f0 "tls13_generate_secret"
 *   0x141f5aa08 "salt"
 * interface:
 *   signature: i32@rax tls13_generate_secret(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b5200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411b5200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_0) == 2472, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b5200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_32) == 1072, "");

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b5200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_33) == 40, "");

struct s_1411b5200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_34) == 40, "");

struct s_1411b5200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_35) == 40, "");

struct s_1411b5200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_36) == 40, "");

struct s_1411b5200_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_37) == 40, "");

struct s_1411b5200_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_38) == 40, "");

struct s_1411b5200_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5200_39) == 40, "");

// 0x1411b5200 tls13_generate_secret (813 bytes)
// likely: the result (heuristic)
int32_t tls13_generate_secret(struct s_1411b5200_0 *a1, struct s_1411f3af0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v9;
    void *v2;
    struct s_1411b5200_32 *v3;
    struct s_14121e6d0_0 *v4;
    struct s_14121eb10_0 *v5;
    int32_t v6, v15;
    struct s_1411b5200_33 *v7;
    struct s_1411b5200_34 *v8;
    struct s_1411b5200_35 *v10;
    struct s_1411b5200_36 *v11;
    struct s_1411b5200_37 *v12;
    struct s_1411b5200_38 *v13;
    struct s_1411b5200_39 *v14;
    uint32_t v16;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint128_t local_150;
    uint128_t local_140;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_100[168];

    __chkstk();
    v1 = a5;
    local_1b0 = a6;
    local_1b8 = 1;
    v2 = (void *)sub_1411f3af0(a2);
    v3 = (struct s_1411b5200_32 *)a1->f0x9a0_64;
    v4 = (struct s_14121e6d0_0 *)sub_14121e620(v3->f0x0_64, "TLS13-KDF", v3->f0x428_64);
    v5 = (struct s_14121eb10_0 *)sub_14121ec30(v4);
    sub_14121e670(v4);
    if (v5 != NULL) {
        v6 = (uint32_t)sub_1411f3b90(a2);
        if (v6 > -1) {
            v7 = (struct s_1411b5200_33 *)sub_141215320(local_1a8, "mode", &local_1b8);
            local_178 = *(uint128_u *)v7;
            local_168 = *(uint128_u *)((void *)v7 + 16);
            local_158 = v7->f0x20_64;
            v8 = (struct s_1411b5200_34 *)sub_141215590(local_1a8, "digest", v2, 0);
            local_150 = *(uint128_u *)v8;
            local_140 = *(uint128_u *)((void *)v8 + 16);
            local_130 = v8->f0x20_64;
            if (a4 == NULL) {
                v9 = (uint64_t)&local_128;
            } else {
                v10 = (struct s_1411b5200_35 *)sub_1412153d0(local_1a8, "key", a4, v1);
                local_128 = *(uint128_u *)v10;
                local_118 = *(uint128_u *)((void *)v10 + 16);
                local_108 = v10->f0x20_64;
                v9 = (uint64_t)local_100;
            }
            if (a3 != NULL) {
                v11 = (struct s_1411b5200_36 *)sub_1412153d0(local_1a8, "salt", a3, (int64_t)v6);
                *(uint128_u *)v9 = *(uint128_u *)v11;
                *(uint128_u *)(v9 + 16) = *(uint128_u *)((void *)v11 + 16);
                *(uint64_u *)(v9 + 32) = v11->f0x20_64;
                v9 = v9 + 40;
            }
            v12 = (struct s_1411b5200_37 *)sub_1412153d0(local_1a8, "prefix", "tls13 ", 6);
            *(uint128_u *)v9 = *(uint128_u *)v12;
            *(uint128_u *)(v9 + 16) = *(uint128_u *)((void *)v12 + 16);
            *(uint64_u *)(v9 + 32) = v12->f0x20_64;
            v13 = (struct s_1411b5200_38 *)sub_1412153d0(local_1a8, "label", "derived", 7);
            *(uint128_u *)(v9 + 40) = *(uint128_u *)v13;
            *(uint128_u *)(v9 + 56) = *(uint128_u *)((void *)v13 + 16);
            *(uint64_u *)(v9 + 72) = v13->f0x20_64;
            v14 = (struct s_1411b5200_39 *)sub_141215300(local_1a8);
            *(uint128_u *)(v9 + 80) = *(uint128_u *)v14;
            *(uint128_u *)(v9 + 96) = *(uint128_u *)((void *)v14 + 16);
            *(uint64_u *)(v9 + 112) = v14->f0x20_64;
            v15 = (uint32_t)sub_14121ed50(v5);
            if (v15 <= 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\tls13_enc.c", 217, "tls13_generate_secret");
                sub_1411a0480(a1, 80, 0xc0103, 0);
            }
            sub_14121eb10(v5);
            v16 = (uint32_t)(v15 < 1) ^ 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\tls13_enc.c", 190, "tls13_generate_secret");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            sub_14121eb10(v5);
            v16 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\tls13_enc.c", 183, "tls13_generate_secret");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v5 + 80), 0xc0103, 0);
        v16 = 0;
    }
    return v16;
}
