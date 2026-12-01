/* sub_1418119c0 @ 0x1418119c0
 * 898 bytes, 22 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141811a14 memset (import)
 *   0x141811a27 (indirect)
 *   0x141811b02 (indirect)
 *   0x141811b22 (indirect)
 *   0x141811b3e (indirect)
 *   0x141811b52 (indirect)
 *   0x141811b6b (indirect)
 *   0x141811b7f (indirect)
 *   0x141811b94 memset (import)
 *   0x141811caa (indirect)
 *   0x141811cc2 sub_141811d50
 *   0x141811ce2 (indirect)
 *   0x141811cf7 (indirect)
 *   0x141811d0e (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: i64@rax sub_1418119c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1418119c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418119c0_2) == 20, "");

struct s_1418119c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct class_4591 * */
    uint64_t f0x68_64;
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418119c0_0) == 200, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

struct s_1418119c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418119c0_32) == 12, "");

struct s_1418119c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418119c0_33) == 24, "");

struct s_1418119c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418119c0_34) == 20, "");

struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

struct s_1418119c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418119c0_35) == 20, "");

// 0x1418119c0 sub_1418119c0 (898 bytes)
// likely: the result (heuristic)
void *sub_1418119c0(struct s_1418119c0_0 *a1, uint32_t a2, struct s_1418119c0_2 *a3)
{
    void *v1, *v11, *v15, *v27, *v28;
    struct s_1418119c0_32 *v2;
    struct class_14207a490 *v3, *v10, *v12, *v14, *v16, *v18;
    uint32_t v4, v5, v6, v7, v9, v24, v25;
    uint8_t v8;
    uint64_t v13, v17, v19, v22, v23, v30;
    struct s_1418119c0_33 *v20;
    struct s_1418119c0_34 *v21;
    struct class_142075960 *v26;
    uint16_t v29;
    uint32_t local_338;
    uint64_t local_334;
    uint128_t local_328;
    uint128_t local_318;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint64_t local_2e4;
    uint8_t local_2d8[16];
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint64_t local_2ac;
    uint64_t local_2a4;
    uint64_t local_29c;
    uint32_t local_294;
    uint64_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint8_t local_280[8];
    uint32_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint8_t local_228[16];
    uint32_t local_218;
    uint32_t local_214;
    uint128_t local_210;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint64_t local_188;
    uint64_t local_178;
    uint8_t local_158[16];
    uint8_t local_148[104];
    uint64_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = *(ptr_u *)(a1->f0x60_64 + 1576);
    memset(local_148, 0, 224) /* likely */;
    v2 = (struct s_1418119c0_32 *)VCALL(v1, 12)(v1, local_158) /* likely */;
    v3 = (struct class_14207a490 *)a1->f0x60_64;
    v4 = v2->f0x0_32;
    v5 = v2->f0x4_32;
    v6 = v2->f0x8_32;
    local_328 = 0;
    local_2e8 = 0x3c888889;
    *(uint128_u *)local_2d8 = 0;
    local_334 = 0;
    local_338 = 0;
    local_318 = 0;
    local_300 = 0;
    local_2f8 = 0;
    local_308 = 0;
    local_2f0 = 0;
    local_2e4 = 8;
    local_2c8 = 0;
    local_2c0 = 0;
    local_270 = 0;
    local_2bc = 68;
    local_288 = 0;
    local_284 = 5;
    *(uint64_u *)local_280 = 4;
    local_278 = 100;
    local_2a4 = 0;
    local_294 = 0;
    local_2b8 = 0;
    local_2b0 = 0;
    local_2ac = 2;
    local_29c = 2;
    local_290 = 2;
    local_268 = 0;
    local_260 = 0;
    local_25c = 32;
    v3->vt->vf1(v3, &local_338) /* likely */;
    v7 = local_2bc;
    v8 = a3->f0x10_32;
    if ((v8 & 8) != 0) {
        v9 = v7;
    } else if ((v8 & 4) == 0) {
        v9 = v7 & 0xffffffdf;
    } else {
        v9 = v7 | 0x20;
    }
    v10 = (struct class_14207a490 *)a1->f0x60_64;
    if (v10->vt->vf102(v10) /* likely */ != 0) {
        v11 = (void *)a1 + 168;
    } else {
        v11 = NULL;
    }
    v12 = (struct class_14207a490 *)a1->f0x60_64;
    v13 = v12->vt->vf102(v12) /* likely */;
    v14 = (struct class_14207a490 *)a1->f0x60_64;
    a1->f0xb0_64 = v13;
    if (v14->vt->vf104(v14) /* likely */ == 0) {
        v15 = NULL;
    } else {
        v15 = (void *)a1 + 184;
    }
    v16 = (struct class_14207a490 *)a1->f0x60_64;
    v17 = v16->vt->vf104(v16) /* likely */;
    v18 = (struct class_14207a490 *)a1->f0x60_64;
    a1->f0xc0_64 = v17;
    v19 = v18->vt->vf106(v18) /* likely */;
    memset(&local_258, 0, 248) /* likely */;
    v20 = *(ptr_u *)local_2d8;
    local_258 = v4;
    local_254 = v5;
    local_250 = v6;
    local_248 = (uint64_t)v11;
    local_240 = (uint64_t)v15;
    local_238 = v19;
    if (v20 == NULL) {
        *(uint64_u *)local_228 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_228[8] = 0xff7fffff7f7fffff;
        local_218 = 0xff7fffff;
        local_214 = 0xff7fffff;
    } else {
        *(uint32_u *)local_228 = v20->f0x0_32;
        *(uint32_u *)&local_228[4] = v20->f0x4_32;
        *(uint32_u *)&local_228[8] = v20->f0x8_32;
        *(uint32_u *)&local_228[12] = v20->f0xc_32;
        local_218 = v20->f0x10_32;
        local_214 = v20->f0x14_32;
    }
    v21 = (struct s_1418119c0_34 *)local_e0;
    if (v21 != NULL) {
        local_210 = *(uint128_u *)v21;
        local_200 = v21->f0x10_32;
    }
    v22 = a1->f0x60_64;
    local_178 = a1->f0x68_64;
    v23 = local_2b8;
    local_1d8 = v22;
    local_1d0 = 0;
    local_1cc = v9;
    if (v23 == 0) {
        v23 = v22 + 1640;
    }
    v24 = local_25c;
    local_188 = v23;
    local_1f4 = *(uint32_u *)&local_280[4];
    local_1fc = local_288;
    v25 = local_284;
    local_1dc = v24;
    v26 = *(ptr_u *)&g_14255ab80;
    local_1f8 = v25;
    local_1ec = local_278;
    local_1f0 = 4;
    v27 = (void *)v26->f0xf8_64;
    v28 = (void *)VCALL(v27, 4)(v27, &local_258, 0, a2) /* likely */;
    if (v28 == NULL) {
        return v28;
    }
    if (a2 == 1) {
        sub_141811d50(a1, v28);
    }
    v29 = *(uint32_u *)(shadow_2 + 16);
    if (((uint8_t)v29 & 8) == 0) {
        VCALL(v28, 149)(v28, (uint8_t)(v29 >> 1) & 1) /* likely */;
    }
    v30 = VCALL(v1, 92)(v1, &shadow_0) /* likely */;
    VCALL(v28, 93)(v28, v30, shadow_0) /* likely */;
    return v28;
}
