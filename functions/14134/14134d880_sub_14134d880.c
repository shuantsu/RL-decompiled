/* sub_14134d880 @ 0x14134d880
 * 629 bytes, 16 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d892 __chkstk
 *   0x14134d8f1 sub_1411f5350
 *   0x14134d8fa sub_141216f80
 *   0x14134d903 sub_141216af0
 *   0x14134d932 sub_1411f3460
 *   0x14134d949 sub_141215590
 *   0x14134d97f sub_1412153d0
 *   0x14134d9ae sub_141215300
 *   0x14134d9d8 sub_1411f53d0
 *   0x14134d9f7 sub_141216aa0
 *   0x14134da0c sub_141216ff0
 *   0x14134da26 sub_1412170c0
 *   0x14134da42 sub_1411f6640
 *   0x14134da4f EVP_MAC_CTX_dup
 *   0x14134da6c sub_141217180
 *   0x14134da86 sub_141217100
 *   0x14134da92 sub_141216f80
 *   0x14134dab0 sub_1411f5350
 *   0x14134dab9 sub_141216f80
 *   0x14134dac1 sub_141216f80
 *   0x14134daca sub_141216af0
 *   0x14134dadc __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f62584 "cipher"
 *   0x141f7dfe0 "CMAC"
 * globals:
 *   0x141ffe590 g_141ffe590 arg
 * interface:
 *   signature: i32@rax sub_14134d880(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3460_0; /* likely: accessed elsewhere (types.h) */

struct s_14134d880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x28_64; /* struct s_141216b50_0 * */
    uint64_t f0x30_64; /* struct s_141216e60_0 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d880_0) == 64, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_141216b50_0; /* likely: accessed elsewhere (types.h) */

struct s_14134d880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d880_32) == 40, "");

struct s_14134d880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d880_33) == 40, "");

struct s_14134d880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d880_34) == 40, "");

struct s_141216e60_16; /* likely: accessed elsewhere (types.h) */

// 0x14134d880 sub_14134d880 (629 bytes)
// likely: the result (heuristic)
int32_t sub_14134d880(struct s_14134d880_0 *a1, uint64_t a2, int32_t a3, struct s_1411f3460_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint64_t v2, v3, v4, v8;
    struct s_14134d880_32 *v5;
    struct s_14134d880_33 *v6;
    struct s_14134d880_34 *v7;
    struct s_141216e60_16 *v9;
    struct s_141216b50_0 *v10;
    struct s_141216e60_0 *v11;
    uint64_t local_108;
    uint8_t local_100[40];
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
    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a3;
    local_108 = 16;
    if (a1 == NULL) {
        return 0;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_1411f5350(a1->f0x20_64);
    sub_141216f80(a1->f0x30_64);
    sub_141216af0(a1->f0x28_64);
    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    if (a2 == 0 || a4 == NULL || v1 == NULL) {
        return 0;
    }
    v5 = (struct s_14134d880_32 *)sub_141215590(local_100, "cipher", sub_1411f3460(a4), 0);
    local_d8 = *(uint128_u *)v5;
    local_c8 = *(uint128_u *)((void *)v5 + 16);
    local_b8 = v5->f0x20_64;
    v6 = (struct s_14134d880_33 *)sub_1412153d0(local_100, "key", a2, v4);
    local_b0 = *(uint128_u *)v6;
    local_a0 = *(uint128_u *)((void *)v6 + 16);
    local_90 = v6->f0x20_64;
    v7 = (struct s_14134d880_34 *)sub_141215300(local_100);
    local_88 = *(uint128_u *)v7;
    local_78 = *(uint128_u *)((void *)v7 + 16);
    local_68 = v7->f0x20_64;
    v8 = sub_1411f53d0();
    a1->f0x20_64 = v8;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v10 = (struct s_141216b50_0 *)sub_141216aa0(v2, "CMAC", v3);
        a1->f0x28_64 = (uint64_t)v10;
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = (struct s_141216e60_0 *)sub_141216ff0(v10);
            a1->f0x30_64 = (uint64_t)v11;
            if (v11 == NULL) {
                v9 = NULL;
            } else if ((uint32_t)sub_1412170c0(v11) == 0) {
                v9 = NULL;
            } else if ((uint32_t)sub_1411f6640(a1->f0x20_64, v1, 0, a2 + v4, 0) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(a1->f0x30_64);
                if (v9 != NULL) {
                    if ((uint32_t)sub_141217180(v9) != 0) {
                        if ((uint32_t)sub_141217100(v9, a1, &local_108, 16) != 0) {
                            sub_141216f80(v9);
                            a1->f0x38_32 = 0xffffffff;
                            a1->f0x3c_32 = 1;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    sub_1411f5350(a1->f0x20_64);
    sub_141216f80(a1->f0x30_64);
    sub_141216f80(v9);
    sub_141216af0(a1->f0x28_64);
    return 0;
}
