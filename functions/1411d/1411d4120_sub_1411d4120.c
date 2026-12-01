/* sub_1411d4120 @ 0x1411d4120
 * source (likely, from 1 reporter call): ssl\t1_enc.c:167
 * contains code of (likely; no name: none is this function's alone): tls_provider_set_tls_params (ssl\t1_enc.c:167)
 * 349 bytes, 8 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d4129 __chkstk
 *   0x1411d4158 sub_1403e9b40
 *   0x1411d416f sub_1411f3b90
 *   0x1411d418e sub_141215320
 *   0x1411d41c0 sub_141215420
 *   0x1411d41ec sub_141215300
 *   0x1411d421e sub_1411f5820
 *   0x1411d4227 sub_1411f1920
 *   0x1411d423f sub_1411f1a40
 *   0x1411d4254 sub_1411a0480
 *   0x1411d426d __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f62890 "ssl\\t1_enc.c"
 *   0x141f628d0 "tls-version"
 *   0x141f628e0 "tls-mac-size"
 *   0x141f628f0 "tls_provider_set_tls_params"
 * interface:
 *   signature: i32@rax sub_1411d4120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d4120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2852];
    uint32_t f0xb24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4120_0) == 2856, "");

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f5820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d4120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4120_32) == 40, "");

struct s_1411d4120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4120_33) == 40, "");

struct s_1411d4120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4120_34) == 40, "");

// 0x1411d4120 sub_1411d4120 (349 bytes)
// likely: the result (heuristic)
int32_t sub_1411d4120(struct s_1411d4120_0 *a1, struct s_1411f5820_0 *a2, struct s_1403e9b40_0 *a3, struct s_1411f3b90_0 *a4)
{
    int32_t v1;
    struct s_1411d4120_32 *v2;
    struct s_1411d4120_33 *v3;
    struct s_1411d4120_34 *v4;
    uint32_t v5;
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;

    __chkstk();
    local_d8 = 0;
    if (!((sub_1403e9b40(a3) >> 21) & 1)) {
        if (a1->f0xb24_32 == 0) {
            v1 = (uint32_t)sub_1411f3b90(a4);
            if (v1 >= 0) {
                local_d8 = v1;
            }
        }
    }
    v2 = (struct s_1411d4120_32 *)sub_141215320(local_d0, "tls-version", a1);
    local_a8 = *(uint128_u *)v2;
    local_98 = *(uint128_u *)((void *)v2 + 16);
    local_88 = v2->f0x20_64;
    v3 = (struct s_1411d4120_33 *)sub_141215420(local_d0, "tls-mac-size", &local_d8);
    local_80 = *(uint128_u *)v3;
    local_70 = *(uint128_u *)((void *)v3 + 16);
    local_60 = v3->f0x20_64;
    v4 = (struct s_1411d4120_34 *)sub_141215300(local_d0);
    local_58 = *(uint128_u *)v4;
    local_48 = *(uint128_u *)((void *)v4 + 16);
    local_38 = v4->f0x20_64;
    if ((uint32_t)sub_1411f5820(a2) != 0) {
        v5 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\t1_enc.c", 167, "tls_provider_set_tls_params");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        v5 = 0;
    }
    return v5;
}
