/* sub_141296860 @ 0x141296860
 * 846 bytes, 44 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129686c __chkstk
 *   0x1412968ae sub_141215d50
 *   0x1412968cf sub_1412a1bc0
 *   0x1412968e3 sub_1412a1c50
 *   0x1412968fa sub_141215d50
 *   0x14129690c sub_141215d50
 *   0x14129691e sub_141215d50
 *   0x141296932 sub_141215600
 *   0x14129694b sub_141215600
 *   0x141296964 sub_141215600
 *   0x14129697b sub_141215d50
 *   0x14129698c sub_141215650
 *   0x1412969a9 sub_141215d50
 *   0x1412969ba sub_141215650
 *   0x1412969d7 sub_141215d50
 *   0x1412969e8 sub_141215600
 *   0x1412969ff sub_141215d50
 *   0x141296a10 sub_141215650
 *   0x141296a2d sub_141215d50
 *   0x141296a4c sub_1412964c0
 *   0x141296a63 sub_141215d50
 *   0x141296a74 sub_141215650
 *   0x141296a8d sub_141296110
 *   0x141296a9c sub_141215d50
 *   0x141296aad sub_141215650
 *   0x141296ac6 sub_141296110
 *   0x141296ad5 sub_141215d50
 *   0x141296ae6 sub_141215650
 *   0x141296afb sub_141296110
 *   0x141296b0a sub_141215d50
 *   0x141296b27 sub_141215d50
 *   0x141296b41 sub_141296850
 *   0x141296b4e sub_141214310
 *   0x141296b57 sub_141214310
 *   0x141296b60 sub_141214310
 *   0x141296b69 sub_141214310
 *   0x141296b81 sub_141296420
 *   0x141296b8d sub_1412963e0
 * structure: 33 ifs, 0 switches, 0 loops, 19 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f628b4 "seed"
 *   0x141f80e7c "group"
 *   0x141f85628 "gindex"
 *   0x141fb6618 "pcounter"
 *   0x141fb6624 "hindex"
 *   0x141fb6630 "validate-pq"
 *   0x141fb6640 "validate-g"
 *   0x141fb6650 "validate-legacy"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f5a278 g_141f5a278 arg
 *   0x141f8cd78 g_141f8cd78 arg
 *   0x141fb6610 g_141fb6610 arg
 * interface:
 *   signature: i32@rax sub_141296860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141295f20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141296860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296860_0) == 64, "");

struct s_141296860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296860_32) == 24, "");

struct s_1412a1c50_1; /* likely: accessed elsewhere (types.h) */

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141296860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296860_33) == 32, "");

struct s_141296860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296860_34) == 24, "");

struct s_141296860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296860_35) == 12, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141296860 sub_141296860 (846 bytes)
// likely: the result (heuristic)
int32_t sub_141296860(struct s_141296860_0 *a1, void *a2)
{
    struct s_141296860_32 *v1;
    struct s_1412a1c50_1 *v2;
    struct s_141215600_0 *v3;
    struct s_141215600_0 *v4;
    struct s_141215600_0 *v5;
    struct s_141215670_0 *v6;
    struct s_141215670_0 *v7;
    struct s_141215600_0 *v8;
    struct s_141215670_0 *v9;
    struct s_141296860_33 *v10;
    struct s_141215670_0 *v11;
    struct s_141215670_0 *v12;
    struct s_141215670_0 *v13;
    struct s_141296860_34 *v14;
    struct s_141296860_35 *v15;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_38 = 0;
    shadow_3 = 0;
    shadow_2 = 0;
    local_30 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141296860_32 *)sub_141215d50(a2, "group");
    if (v1 != NULL) {
        if (v1->f0x8_32 != 4) goto L_b40;
        if (v1->f0x10_64 == 0) goto L_b40;
        v2 = (struct s_1412a1c50_1 *)sub_1412a1bc0();
        if (v2 == NULL) goto L_b40;
        if ((uint32_t)sub_1412a1c50(a1, v2) == 0) goto L_b40;
    }
    v3 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f5a274);
    v4 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f5a278);
    v5 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141f8cd78);
    if (v3 != NULL) {
        if ((uint32_t)sub_141215600(v3, &local_38) == 0) goto L_b40;
    }
    if (v5 != NULL) {
        if ((uint32_t)sub_141215600(v5, &shadow_3) == 0) goto L_b40;
    }
    if (v4 != NULL) {
        if ((uint32_t)sub_141215600(v4, &shadow_2) == 0) goto L_b40;
    }
    v6 = (struct s_141215670_0 *)sub_141215d50(a2, "gindex");
    if (v6 != NULL) {
        if ((uint32_t)sub_141215650(v6, &shadow_0) == 0) goto L_b40;
        a1->f0x38_32 = shadow_0;
    }
    v7 = (struct s_141215670_0 *)sub_141215d50(a2, "pcounter");
    if (v7 != NULL) {
        if ((uint32_t)sub_141215650(v7, &shadow_0) == 0) goto L_b40;
        a1->f0x30_32 = shadow_0;
    }
    v8 = (struct s_141215600_0 *)sub_141215d50(a2, &g_141fb6610);
    if (v8 != NULL) {
        if ((uint32_t)sub_141215600(v8, &local_30) == 0) goto L_b40;
    }
    v9 = (struct s_141215670_0 *)sub_141215d50(a2, "hindex");
    if (v9 != NULL) {
        if ((uint32_t)sub_141215650(v9, &shadow_0) == 0) goto L_b40;
        a1->f0x3c_32 = shadow_0;
    }
    v10 = (struct s_141296860_33 *)sub_141215d50(a2, "seed");
    if (v10 != NULL) {
        if (v10->f0x8_32 != 5) goto L_b40;
        if ((uint32_t)sub_1412964c0(a1, v10->f0x10_64, v10->f0x18_64) == 0) goto L_b40;
    }
    v11 = (struct s_141215670_0 *)sub_141215d50(a2, "validate-pq");
    if (v11 != NULL) {
        if ((uint32_t)sub_141215650(v11, &shadow_0) == 0) goto L_b40;
        sub_141296110(a1, 1, shadow_0);
    }
    v12 = (struct s_141215670_0 *)sub_141215d50(a2, "validate-g");
    if (v12 != NULL) {
        if ((uint32_t)sub_141215650(v12, &shadow_0) == 0) goto L_b40;
        sub_141296110(a1, 2, shadow_0);
    }
    v13 = (struct s_141215670_0 *)sub_141215d50(a2, "validate-legacy");
    if (v13 != NULL) {
        if ((uint32_t)sub_141215650(v13, &shadow_0) == 0) goto L_b40;
        sub_141296110(a1, 4, shadow_0);
    }
    v14 = (struct s_141296860_34 *)sub_141215d50(a2, "digest");
    if (v14 != NULL) {
        if (v14->f0x8_32 != 4) goto L_b40;
        v15 = (struct s_141296860_35 *)sub_141215d50(a2, "properties");
        if (v15 != NULL && v15->f0x8_32 != 4) goto L_b40;
        if ((uint32_t)sub_141296850(a1, v14->f0x10_64, 0) == 0) goto L_b40;
    }
    sub_141296420(a1, local_38, shadow_3, shadow_2);
    sub_1412963e0(a1, local_30);
    return 1;
L_b40:
    sub_141214310(local_30);
    sub_141214310(local_38);
    sub_141214310(shadow_3);
    sub_141214310(shadow_2);
    return 0;
}
