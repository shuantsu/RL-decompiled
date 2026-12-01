/* rand_new_drbg @ 0x141204830
 * name: rand_new_drbg (string, likely)
 * source (likely, from 3 reporter calls): crypto\rand\rand_lib.c:570-600
 * name from strings (likely, unique): "rand_new_drbg" in crypto\rand\rand_lib.c:570-600
 * 767 bytes, 14 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204839 __chkstk
 *   0x14120486f sub_14120d220
 *   0x141204895 sub_141258c50
 *   0x1412048a2 sub_1411f1920
 *   0x1412048ba sub_1411f1a40
 *   0x1412048ca sub_1411f1b40
 *   0x1412048dc EVP_RAND_CTX_new
 *   0x1412048e7 sub_141258ca0
 *   0x1412048f1 sub_1411f1920
 *   0x141204909 sub_1411f1a40
 *   0x141204919 sub_1411f1b40
 *   0x141204946 sub_141215590
 *   0x14120498d sub_141215590
 *   0x1412049d7 sub_141215590
 *   0x141204a0e sub_141215590
 *   0x141204a3c sub_1412154e0
 *   0x141204a6b sub_141215480
 *   0x141204a8e sub_141215300
 *   0x141204ad0 sub_141258e40
 *   0x141204ad9 sub_1411f1920
 *   0x141204af1 sub_1411f1a40
 *   0x141204b00 sub_1411f1b40
 *   0x141204b08 sub_1412589b0
 *   0x141204b1f __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f62584 "cipher"
 *   0x141f7e138 "AES-256-CTR"
 *   0x141f81ec0 "crypto\\rand\\rand_lib.c"
 *   0x141f81f20 "CTR-DRBG"
 *   0x141f81f30 "rand_new_drbg"
 *   0x141f81f40 "mac"
 *   0x141f81f48 "reseed_requests"
 *   0x141f81f58 "reseed_time_interval"
 * globals:
 *   0x141f81ea8 g_141f81ea8 arg
 * interface:
 *   signature: i64@rax rand_new_drbg(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141258a40_1; /* likely: accessed elsewhere (types.h) */

struct s_141204830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204830_32) == 64, "");

struct s_141258a40_0; /* likely: accessed elsewhere (types.h) */

struct s_1412589b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141204830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204830_33) == 40, "");

struct s_141204830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204830_34) == 40, "");

struct s_141204830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204830_35) == 40, "");

struct s_141204830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204830_36) == 40, "");

struct s_141204830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204830_37) == 40, "");

struct s_141204830_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204830_38) == 40, "");

struct s_141204830_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204830_39) == 40, "");

// 0x141204830 rand_new_drbg (767 bytes)
// likely: the result (heuristic)
void *rand_new_drbg(void *a1, struct s_141258a40_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_141204830_32 *v1;
    uint64_t v2, v5, v8;
    struct s_141258a40_0 *v3;
    struct s_1412589b0_0 *v4;
    struct s_141204830_33 *v6;
    void *v7, *v10;
    struct s_141204830_34 *v9;
    struct s_141204830_35 *v11;
    struct s_141204830_36 *v12;
    struct s_141204830_37 *v13;
    struct s_141204830_38 *v14;
    struct s_141204830_39 *v15;
    uint32_t local_188;
    uint64_t local_180;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint128_t local_120;
    uint128_t local_110;
    uint64_t local_100;
    uint8_t local_f8[208];

    __chkstk();
    local_188 = a3;
    local_180 = a4;
    v1 = (struct s_141204830_32 *)sub_14120d220(a1, 5, &g_141f81ea8);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x20_64;
    v3 = (struct s_141258a40_0 *)sub_141258c50(a1, v2 != 0 ? v2 : (uint64_t)"CTR-DRBG", v1->f0x38_64);
    if (v3 != NULL) {
        v4 = (struct s_1412589b0_0 *)EVP_RAND_CTX_new(v3, a2);
        sub_141258ca0(v3);
        if (v4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rand\\rand_lib.c", 576, "rand_new_drbg");
            sub_1411f1b40((uint32_t)((uint64_t)v4 + 36), 143, 0) /* likely */;
            return NULL;
        }
        v5 = v1->f0x28_64;
        v6 = (struct s_141204830_33 *)sub_141215590(local_178, "cipher", v5 != 0 ? v5 : (uint64_t)"AES-256-CTR", 0);
        local_148 = *(uint128_u *)v6;
        local_138 = *(uint128_u *)((void *)v6 + 16);
        local_128 = v6->f0x20_64;
        v7 = (void *)v1->f0x30_64;
        if (v7 == NULL) {
            v8 = (uint64_t)&local_120;
        } else {
            v9 = (struct s_141204830_34 *)sub_141215590(local_178, "digest", v7, 0);
            local_120 = *(uint128_u *)v9;
            local_110 = *(uint128_u *)((void *)v9 + 16);
            local_100 = v9->f0x20_64;
            v8 = (uint64_t)local_f8;
        }
        v10 = (void *)v1->f0x38_64;
        if (v10 != NULL) {
            v11 = (struct s_141204830_35 *)sub_141215590(local_178, "properties", v10, 0);
            *(uint128_u *)v8 = *(uint128_u *)v11;
            *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v11 + 16);
            *(uint64_u *)(v8 + 32) = v11->f0x20_64;
            v8 = v8 + 40;
        }
        v12 = (struct s_141204830_36 *)sub_141215590(local_178, "mac", "HMAC", 0);
        *(uint128_u *)v8 = *(uint128_u *)v12;
        *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v12 + 16);
        *(uint64_u *)(v8 + 32) = v12->f0x20_64;
        v13 = (struct s_141204830_37 *)sub_1412154e0(local_178, "reseed_requests", &local_188);
        *(uint128_u *)(v8 + 40) = *(uint128_u *)v13;
        *(uint128_u *)(v8 + 56) = *(uint128_u *)((void *)v13 + 16);
        *(uint64_u *)(v8 + 72) = v13->f0x20_64;
        v14 = (struct s_141204830_38 *)sub_141215480(local_178, "reseed_time_interval", &local_180);
        *(uint128_u *)(v8 + 80) = *(uint128_u *)v14;
        *(uint128_u *)(v8 + 96) = *(uint128_u *)((void *)v14 + 16);
        *(uint64_u *)(v8 + 112) = v14->f0x20_64;
        v15 = (struct s_141204830_39 *)sub_141215300(local_178);
        *(uint128_u *)(v8 + 120) = *(uint128_u *)v15;
        *(uint128_u *)(v8 + 136) = *(uint128_u *)((void *)v15 + 16);
        *(uint64_u *)(v8 + 152) = v15->f0x20_64;
        if ((uint32_t)sub_141258e40(v4, 0, 0, 0, 0, &local_148) /* likely */ != 0) {
            return (void *)v4;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\rand_lib.c", 600, "rand_new_drbg");
        sub_1411f1b40(36, 108, 0) /* likely */;
        sub_1412589b0(v4);
        return NULL;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rand\\rand_lib.c", 570, "rand_new_drbg");
    sub_1411f1b40((uint32_t)((uint64_t)v3 + 36), 144, 0) /* likely */;
    return NULL;
}
