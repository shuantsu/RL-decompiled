/* sub_141229250 @ 0x141229250
 * 759 bytes, 36 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229267 __chkstk
 *   0x1412292c9 sub_140279080
 *   0x1412292ea sub_1411f3b30
 *   0x141229308 sub_1411f7d90
 *   0x14122931f sub_1411f7dd0
 *   0x14122933a sub_1411f7bf0
 *   0x141229364 memcpy (import)
 *   0x14122938a memset (import)
 *   0x141229411 sub_1411f7d90
 *   0x141229421 sub_1411f3b30
 *   0x141229431 sub_1411f7dd0
 *   0x1412294c1 sub_1411f7d90
 *   0x1412294cd sub_1411f3b30
 *   0x1412294dd sub_1411f7dd0
 *   0x1412294ee EVP_MD_CTX_copy_ex
 *   0x14122950d sub_14000b700
 *   0x14122951b sub_14000b700
 *   0x14122952e __security_check_cookie
 * structure: 21 ifs, 0 switches, 4 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141229250(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228f20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141229250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140279080_0 * */
    uint64_t f0x8_64; /* struct s_1411f7bf0_0 * */
    uint64_t f0x10_64; /* struct s_1411f7dd0_0 * */
    uint64_t f0x18_64; /* struct s_1411f7dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141229250_0) == 32, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_141228a30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141229250 sub_141229250 (759 bytes)
// likely: the result (heuristic)
int32_t sub_141229250(struct s_141229250_0 *a1, uint64_t a2, uint32_t a3, struct s_140279080_0 *a4, uint64_t a5)
{
    struct s_141228a30_0 *v1;
    struct s_140279080_0 *v2;
    uint64_t v3, v7, v9, v14, v16, v18, v22;
    uint32_t v4, v5, v13;
    int64_t v6, v12, v15, v21;
    uint128_t v8, v10, v11, v17, v19, v20;
    uint8_t local_1a8[32];
    uint32_t local_188;
    uint8_t local_178[144];
    uint8_t local_e8[64];
    uint8_t local_a8[80];

    __chkstk();
    v1 = (struct s_141228a30_0 *)a5;
    v2 = (struct s_140279080_0 *)a1->f0x0_64;
    v3 = (int32_t)a3;
    if (a4 == NULL) {
        if (v2 == NULL) {
            return 0;
        }
        a4 = v2;
    } else {
        if (a4 != v2 && (a2 == 0 || (int32_t)a3 < 0)) {
            return 0;
        }
        a1->f0x0_64 = (uint64_t)a4;
    }
    if (((uint8_t)sub_140279080(a4) & 2) != 0) {
        return 0;
    }
    if (a2 == 0) {
        v4 = 0;
    } else {
        v5 = (uint32_t)sub_1411f3b30(a4);
        if (v5 > 144) {
            return 0;
        }
        if ((int32_t)v5 >= (int32_t)a3) {
            if (a3 > 144) {
                return 0;
            }
            memcpy(local_178, a2, v3) /* likely */;
            local_188 = a3;
        } else {
            if ((uint32_t)sub_1411f7d90(a1->f0x8_64, a4, v1) == 0) {
                return 0;
            }
            if ((uint32_t)sub_1411f7dd0(a1->f0x8_64, a2, v3) == 0) {
                return 0;
            }
            if ((uint32_t)sub_1411f7bf0(a1->f0x8_64, local_178, &local_188) == 0) {
                return 0;
            }
            v3 = local_188;
        }
        if ((uint32_t)v3 != 144) {
            memset(local_178 + (uint32_t)v3, 0, 144 - (uint32_t)v3) /* likely */;
        }
        v6 = 0;
        do {
            v7 = (uint64_t)local_1a8 + v6;
            v8 = *(uint128_u *)(v7 + 64);
            v9 = (uint64_t)local_a8 + v6;
            *(uint128_u *)(v9 - 64) = *(uint128_u *)(v7 + 48) ^ u128(0x3636363636363636, 0x3636363636363636);
            v10 = *(uint128_u *)(v7 + 80);
            *(uint128_u *)(v9 - 48) = v8 ^ u128(0x3636363636363636, 0x3636363636363636);
            v11 = *(uint128_u *)(v7 + 96);
            *(uint128_u *)(v9 - 32) = v10 ^ u128(0x3636363636363636, 0x3636363636363636);
            *(uint128_u *)(v9 - 16) = v11 ^ u128(0x3636363636363636, 0x3636363636363636);
            v6 = v6 + 64;
        } while (v6 < 128);
        v12 = 128;
        do {
            *(uint8_t *)(local_a8 + v12 - 64) = *(uint8_t *)(local_1a8 + v12 + 48) ^ 0x36;
            v12 = v12 + 1;
        } while (v12 < 144);
        if ((uint32_t)sub_1411f7d90(a1->f0x10_64, a4, v1) == 0) {
            v13 = 0;
            goto L_b32;
        }
        v14 = sub_1411f3b30(a4);
        if ((uint32_t)sub_1411f7dd0(a1->f0x10_64, local_e8, (int64_t)(int32_t)v14) == 0) {
            v13 = 0;
            goto L_b32;
        }
        v15 = 0;
        do {
            v16 = (uint64_t)local_1a8 + v15;
            v17 = *(uint128_u *)(v16 + 64);
            v18 = (uint64_t)local_a8 + v15;
            *(uint128_u *)(v18 - 64) = *(uint128_u *)(v16 + 48) ^ u128(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c);
            v19 = *(uint128_u *)(v16 + 80);
            *(uint128_u *)(v18 - 48) = v17 ^ u128(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c);
            v20 = *(uint128_u *)(v16 + 96);
            *(uint128_u *)(v18 - 32) = v19 ^ u128(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c);
            *(uint128_u *)(v18 - 16) = v20 ^ u128(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c);
            v15 = v15 + 64;
        } while (v15 < 128);
        v21 = 128;
        do {
            *(uint8_t *)(local_a8 + v21 - 64) = *(uint8_t *)(local_1a8 + v21 + 48) ^ 0x5c;
            v21 = v21 + 1;
        } while (v21 < 144);
        if ((uint32_t)sub_1411f7d90(a1->f0x18_64, a4, v1) == 0) {
            v13 = 0;
            goto L_b32;
        }
        v22 = sub_1411f3b30(a4);
        if ((uint32_t)sub_1411f7dd0(a1->f0x18_64, local_e8, (int64_t)(int32_t)v22) == 0) {
            v13 = 0;
            goto L_b32;
        }
        v4 = 1;
    }
    v13 = (uint32_t)EVP_MD_CTX_copy_ex(a1->f0x8_64, a1->f0x10_64) != 0;
    if (v4 == 0) {
        return v13;
    }
L_b32:
    sub_14000b700(local_178, 144);
    sub_14000b700(local_e8, 144);
    return v13;
}
