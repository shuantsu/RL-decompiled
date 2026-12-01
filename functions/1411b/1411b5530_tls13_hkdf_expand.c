/* tls13_hkdf_expand @ 0x1411b5530
 * name: tls13_hkdf_expand (string, likely)
 * source (likely, from 6 reporter calls): ssl\tls13_enc.c:55-100
 * name from strings (likely, unique): "tls13_hkdf_expand" in ssl\tls13_enc.c:55-100
 * 940 bytes, 19 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b554a __chkstk
 *   0x1411b55ac sub_14121e620
 *   0x1411b55bf sub_1411f3af0
 *   0x1411b55cc sub_14121ec30
 *   0x1411b55d7 sub_14121e670
 *   0x1411b55ee sub_1411f1920
 *   0x1411b560f sub_1411f1a40
 *   0x1411b5624 sub_1411a0480
 *   0x1411b5630 sub_1411f1a40
 *   0x1411b5641 sub_1411f1b40
 *   0x1411b5649 sub_14121eb10
 *   0x1411b565a __security_check_cookie
 *   0x1411b5676 sub_1411f3b90
 *   0x1411b5685 sub_14121eb10
 *   0x1411b568a sub_1411f1920
 *   0x1411b56ab sub_1411f1a40
 *   0x1411b56c0 sub_1411a0480
 *   0x1411b56cc sub_1411f1a40
 *   0x1411b56dd sub_1411f1b40
 *   0x1411b56f8 sub_141215320
 *   0x1411b572b sub_141215590
 *   0x1411b575d sub_1412153d0
 *   0x1411b5794 sub_1412153d0
 *   0x1411b57c6 sub_1412153d0
 *   0x1411b57ff sub_1412153d0
 *   0x1411b5826 sub_141215300
 *   0x1411b5857 sub_14121ed50
 *   0x1411b5869 sub_14121eb10
 *   0x1411b5872 sub_1411f1920
 *   0x1411b5893 sub_1411f1a40
 *   0x1411b58a8 sub_1411a0480
 *   0x1411b58bc sub_1411f1a40
 *   0x1411b58cd sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5a8b8 "tls13 "
 *   0x141f5a990 "TLS13-KDF"
 *   0x141f5a9a0 "tls13_hkdf_expand"
 *   0x141f5a9b8 "ssl\\tls13_enc.c"
 *   0x141f5a9c8 "mode"
 *   0x141f5a9d0 "key"
 *   0x141f5a9d4 "prefix"
 *   0x141f5a9dc "label"
 *   0x141f5a9e4 "data"
 * interface:
 *   signature: i32@rax tls13_hkdf_expand(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b5530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411b5530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_0) == 2472, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b5530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_32) == 1072, "");

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b5530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_33) == 40, "");

struct s_1411b5530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_34) == 40, "");

struct s_1411b5530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_35) == 40, "");

struct s_1411b5530_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_36) == 40, "");

struct s_1411b5530_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_37) == 40, "");

struct s_1411b5530_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_38) == 40, "");

struct s_1411b5530_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5530_39) == 40, "");

// 0x1411b5530 tls13_hkdf_expand (940 bytes)
// likely: the result (heuristic)
int32_t tls13_hkdf_expand(struct s_1411b5530_0 *a1, struct s_1411f3af0_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t v1, v3, v4, v5, v6, v7, v14, v17, v19;
    struct s_1411b5530_32 *v2;
    struct s_14121e6d0_0 *v8;
    struct s_14121eb10_0 *v9;
    int32_t v10, v22;
    struct s_1411b5530_33 *v11;
    void *v12;
    struct s_1411b5530_34 *v13;
    struct s_1411b5530_35 *v15;
    struct s_1411b5530_36 *v16;
    struct s_1411b5530_37 *v18;
    struct s_1411b5530_38 *v20;
    struct s_1411b5530_39 *v21;
    bool v23;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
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
    uint8_t local_88[48];

    __chkstk();
    v1 = a8;
    v2 = (struct s_1411b5530_32 *)a1->f0x9a0_64;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    local_1b8 = (uint64_t)a3;
    v6 = v2->f0x428_64;
    v7 = v2->f0x0_64;
    local_1b0 = a4;
    local_1a8 = v1;
    v8 = (struct s_14121e6d0_0 *)sub_14121e620(v7, "TLS13-KDF", v6);
    local_1c8 = 2;
    local_1c0 = sub_1411f3af0(a2);
    v9 = (struct s_14121eb10_0 *)sub_14121ec30(v8);
    sub_14121e670(v8);
    if (v9 == NULL) {
        return 0;
    }
    if (v3 < 250) {
        v10 = (uint32_t)sub_1411f3b90(a2);
        if (v10 > 0) {
            v11 = (struct s_1411b5530_33 *)sub_141215320(local_1a0, "mode", &local_1c8);
            v12 = (void *)local_1c0;
            local_178 = *(uint128_u *)v11;
            local_168 = *(uint128_u *)((void *)v11 + 16);
            local_158 = v11->f0x20_64;
            v13 = (struct s_1411b5530_34 *)sub_141215590(local_1a0, "digest", v12, 0);
            v14 = local_1b8;
            local_150 = *(uint128_u *)v13;
            local_140 = *(uint128_u *)((void *)v13 + 16);
            local_130 = v13->f0x20_64;
            v15 = (struct s_1411b5530_35 *)sub_1412153d0(local_1a0, "key", v14, (int64_t)v10);
            local_128 = *(uint128_u *)v15;
            local_118 = *(uint128_u *)((void *)v15 + 16);
            local_108 = v15->f0x20_64;
            v16 = (struct s_1411b5530_36 *)sub_1412153d0(local_1a0, "prefix", "tls13 ", 6);
            v17 = local_1b0;
            local_100 = *(uint128_u *)v16;
            local_f0 = *(uint128_u *)((void *)v16 + 16);
            local_e0 = v16->f0x20_64;
            v18 = (struct s_1411b5530_37 *)sub_1412153d0(local_1a0, "label", v17, v3);
            local_d8 = *(uint128_u *)v18;
            local_c8 = *(uint128_u *)((void *)v18 + 16);
            local_b8 = v18->f0x20_64;
            if (v4 == 0) {
                v19 = (uint64_t)&local_b0;
            } else {
                v20 = (struct s_1411b5530_38 *)sub_1412153d0(local_1a0, "data", v4, v5);
                local_b0 = *(uint128_u *)v20;
                local_a0 = *(uint128_u *)((void *)v20 + 16);
                local_90 = v20->f0x20_64;
                v19 = (uint64_t)local_88;
            }
            v21 = (struct s_1411b5530_39 *)sub_141215300(local_1a0);
            *(uint128_u *)v19 = *(uint128_u *)v21;
            *(uint128_u *)(v19 + 16) = *(uint128_u *)((void *)v21 + 16);
            *(uint64_u *)(v19 + 32) = v21->f0x20_64;
            v22 = (uint32_t)sub_14121ed50(v9);
            v23 = v22 < 1;
            sub_14121eb10(v9);
            if (v22 <= 0) {
                sub_1411f1920();
                if (a10 != 0) {
                    sub_1411f1a40("ssl\\tls13_enc.c", 98, "tls13_hkdf_expand");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return (uint32_t)v23 ^ 1;
                }
                sub_1411f1a40("ssl\\tls13_enc.c", 100, "tls13_hkdf_expand");
                sub_1411f1b40(20, 0xc0103, 0) /* likely */;
            }
            return (uint32_t)v23 ^ 1;
        }
        sub_14121eb10(v9);
        sub_1411f1920();
        if (a10 == 0) {
            sub_1411f1a40("ssl\\tls13_enc.c", 72, "tls13_hkdf_expand");
            sub_1411f1b40(20, 0xc0103, 0) /* likely */;
        } else {
            sub_1411f1a40("ssl\\tls13_enc.c", 70, "tls13_hkdf_expand");
            sub_1411a0480(a1, 80, 0xc0103, 0);
        }
    } else {
        sub_1411f1920();
        if (a10 == 0) {
            sub_1411f1a40("ssl\\tls13_enc.c", 61, "tls13_hkdf_expand");
            sub_1411f1b40(20, 367, 0) /* likely */;
        } else {
            sub_1411f1a40("ssl\\tls13_enc.c", 55, "tls13_hkdf_expand");
            sub_1411a0480(a1, 80, 0xc0103, 0);
        }
        sub_14121eb10(v9);
    }
    return 0;
}
