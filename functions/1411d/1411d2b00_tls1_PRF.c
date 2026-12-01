/* tls1_PRF @ 0x1411d2b00
 * name: tls1_PRF (string, likely)
 * source (likely, from 4 reporter calls): ssl\t1_enc.c:45-81
 * name from strings (likely, unique): "tls1_PRF" in ssl\t1_enc.c:45-81
 * 971 bytes, 15 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d2b19 __chkstk
 *   0x1411d2bb6 sub_1411a5770
 *   0x1411d2bc5 sub_1411f1920
 *   0x1411d2be3 sub_1411f1a40
 *   0x1411d2bf7 sub_1411a0480
 *   0x1411d2c08 sub_1411f1a40
 *   0x1411d2c19 sub_1411f1b40
 *   0x1411d2c45 sub_14121e620
 *   0x1411d2c59 sub_14121ec30
 *   0x1411d2c64 sub_14121e670
 *   0x1411d2c75 sub_1411f3af0
 *   0x1411d2c8c sub_141215590
 *   0x1411d2cc0 sub_1412153d0
 *   0x1411d2cf0 sub_1412153d0
 *   0x1411d2d22 sub_1412153d0
 *   0x1411d2d56 sub_1412153d0
 *   0x1411d2d8a sub_1412153d0
 *   0x1411d2dc1 sub_1412153d0
 *   0x1411d2ded sub_141215300
 *   0x1411d2e27 sub_14121ed50
 *   0x1411d2e33 sub_14121eb10
 *   0x1411d2e3f sub_1411f1920
 *   0x1411d2e60 sub_1411f1a40
 *   0x1411d2e75 sub_1411a0480
 *   0x1411d2e81 sub_1411f1a40
 *   0x1411d2e92 sub_1411f1b40
 *   0x1411d2e9a sub_14121eb10
 *   0x1411d2eb3 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f62880 "tls1_PRF"
 *   0x141f62890 "ssl\\t1_enc.c"
 *   0x141f628a0 "TLS1-PRF"
 *   0x141f628ac "secret"
 *   0x141f628b4 "seed"
 * interface:
 *   signature: i32@rax tls1_PRF(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78, i32 a15@stack+0x80)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 92 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d2b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411d2b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_0) == 2472, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d2b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_32) == 1072, "");

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d2b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_33) == 40, "");

struct s_1411d2b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_34) == 40, "");

struct s_1411d2b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_35) == 40, "");

struct s_1411d2b00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_36) == 40, "");

struct s_1411d2b00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_37) == 40, "");

struct s_1411d2b00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_38) == 40, "");

struct s_1411d2b00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_39) == 40, "");

struct s_1411d2b00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d2b00_40) == 40, "");

// 0x1411d2b00 tls1_PRF (971 bytes)
// likely: the result (heuristic)
int32_t tls1_PRF(struct s_1411d2b00_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint32_t a16)
{
    struct s_1411f3af0_0 *v1;
    struct s_1411d2b00_32 *v2;
    struct s_14121e6d0_0 *v3;
    struct s_14121eb10_0 *v4;
    struct s_1411d2b00_33 *v5;
    uint64_t v6, v7, v10, v12, v13, v15, v16, v18, v19;
    struct s_1411d2b00_34 *v8;
    struct s_1411d2b00_35 *v9;
    struct s_1411d2b00_36 *v11;
    struct s_1411d2b00_37 *v14;
    struct s_1411d2b00_38 *v17;
    struct s_1411d2b00_39 *v20;
    struct s_1411d2b00_40 *v21;
    uint32_t v22;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[48];
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint128_t local_170;
    uint128_t local_160;
    uint64_t local_150;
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
    local_208 = a5;
    local_1f8 = a6;
    local_200 = a7;
    local_1e8 = a8;
    local_1f0 = a9;
    local_1d8 = a10;
    local_1e0 = a11;
    local_210 = a12;
    local_218 = a13;
    local_1d0 = a14;
    v1 = (struct s_1411f3af0_0 *)sub_1411a5770(a1);
    if (v1 != NULL) {
        v2 = (struct s_1411d2b00_32 *)a1->f0x9a0_64;
        v3 = (struct s_14121e6d0_0 *)sub_14121e620(v2->f0x0_64, "TLS1-PRF", v2->f0x428_64);
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_14121eb10_0 *)sub_14121ec30(v3);
            sub_14121e670(v3);
            if (v4 != NULL) {
                v5 = (struct s_1411d2b00_33 *)sub_141215590(local_1c8, "digest", sub_1411f3af0(v1), 0);
                v6 = local_218;
                v7 = local_210;
                local_198 = *(uint128_u *)v5;
                local_188 = *(uint128_u *)((void *)v5 + 16);
                local_178 = v5->f0x20_64;
                v8 = (struct s_1411d2b00_34 *)sub_1412153d0(local_1c8, "secret", v7, v6);
                local_170 = *(uint128_u *)v8;
                local_160 = *(uint128_u *)((void *)v8 + 16);
                local_150 = v8->f0x20_64;
                v9 = (struct s_1411d2b00_35 *)sub_1412153d0(local_1c8, "seed", a2, a3);
                v10 = local_208;
                local_148 = *(uint128_u *)v9;
                local_138 = *(uint128_u *)((void *)v9 + 16);
                local_128 = v9->f0x20_64;
                v11 = (struct s_1411d2b00_36 *)sub_1412153d0(local_1c8, "seed", a4, v10);
                v12 = local_200;
                v13 = local_1f8;
                local_120 = *(uint128_u *)v11;
                local_110 = *(uint128_u *)((void *)v11 + 16);
                local_100 = v11->f0x20_64;
                v14 = (struct s_1411d2b00_37 *)sub_1412153d0(local_1c8, "seed", v13, v12);
                v15 = local_1f0;
                v16 = local_1e8;
                local_f8 = *(uint128_u *)v14;
                local_e8 = *(uint128_u *)((void *)v14 + 16);
                local_d8 = v14->f0x20_64;
                v17 = (struct s_1411d2b00_38 *)sub_1412153d0(local_1c8, "seed", v16, v15);
                v18 = local_1e0;
                v19 = local_1d8;
                local_d0 = *(uint128_u *)v17;
                local_c0 = *(uint128_u *)((void *)v17 + 16);
                local_b0 = v17->f0x20_64;
                v20 = (struct s_1411d2b00_39 *)sub_1412153d0(local_1c8, "seed", v19, v18);
                local_a8 = *(uint128_u *)v20;
                local_98 = *(uint128_u *)((void *)v20 + 16);
                local_88 = v20->f0x20_64;
                v21 = (struct s_1411d2b00_40 *)sub_141215300(local_1c8);
                local_80 = *(uint128_u *)v21;
                local_70 = *(uint128_u *)((void *)v21 + 16);
                local_60 = v21->f0x20_64;
                if ((uint32_t)sub_14121ed50(v4) != 0) {
                    sub_14121eb10(v4);
                    return 1;
                }
            }
        }
        sub_1411f1920();
        if (a16 == 0) {
            sub_1411f1a40("ssl\\t1_enc.c", 81, "tls1_PRF");
            sub_1411f1b40(20, 0xc0103, 0) /* likely */;
        } else {
            sub_1411f1a40("ssl\\t1_enc.c", 79, "tls1_PRF");
            sub_1411a0480(a1, 80, 0xc0103, 0);
        }
        sub_14121eb10(v4);
        return 0;
    }
    sub_1411f1920();
    if (a16 == 0) {
        sub_1411f1a40("ssl\\t1_enc.c", 45, "tls1_PRF");
        sub_1411f1b40(20, 0xc0103, 0) /* likely */;
        v22 = 0;
    } else {
        sub_1411f1a40("ssl\\t1_enc.c", 43, "tls1_PRF");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        v22 = 0;
    }
    return v22;
}
