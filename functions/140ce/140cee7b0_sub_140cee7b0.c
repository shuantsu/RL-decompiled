/* sub_140cee7b0 @ 0x140cee7b0
 * 438 bytes, 29 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cee7ef sub_1403a6150
 *   0x140cee7f9 sub_140ce8af0
 *   0x140cee83b sub_1406dd2c0
 *   0x140cee86e (indirect)
 *   0x140cee8b1 sub_1406dd2c0
 *   0x140cee8f9 sub_1406dd2c0
 *   0x140cee94d (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140cee7b0(i64 a0@rcx, i32 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cee7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[188];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee7b0_0) == 252, "");

struct s_140cee7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140cee7b0_33 * */
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee7b0_32) == 156, "");

struct s_140cee7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1406dd2c0_0 * */
    uint8_t _pad_0x78[176];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee7b0_33) == 300, "");

struct s_1406dd2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cee7b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140cee7b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee7b0_34) == 128, "");

struct s_140cee7b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1406dd2c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee7b0_35) == 112, "");

// 0x140cee7b0 sub_140cee7b0 (438 bytes)
// likely: the result (heuristic)
int32_t sub_140cee7b0(struct s_140cee7b0_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_140cee7b0_32 *v1;
    struct s_140cee7b0_33 *v2;
    uint16_t v3;
    struct s_1406dd2c0_0 *v4;
    uint32_t v5, v14;
    void *v6, *v7, *v13, *v18;
    int32_t v8, v12, v17;
    struct s_140cee7b0_34 *v9;
    struct s_140cee7b0_35 *v10, *v15;
    struct s_1406dd2c0_0 *v11, *v16;
    uint32_t local_38;
    uint8_t local_34;
    uint32_t local_30;
    uint8_t local_2c;
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_2_2; // in the caller's frame: entry sp + 26
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_2_2 = 0;
    sub_1403a6150(&shadow_3, &shadow_2, 1);
    v1 = (struct s_140cee7b0_32 *)sub_140ce8af0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x98_32 == 0) {
        return 0;
    }
    v1->f0x98_32 = 0;
    v2 = (struct s_140cee7b0_33 *)v1->f0x78_64;
    v3 = v2->f0x128_32;
    if (v1->f0x6c_32 != 0) {
        v4 = (struct s_1406dd2c0_0 *)v2->f0x70_64;
        if (v4 != NULL) {
            v5 = shadow_3;
            if ((uint32_t)sub_1406dd2c0(v4, v5) != 0) goto L_b7;
        }
        v6 = (void *)v1->f0x40_64;
        local_34 = 0;
        local_38 = 26;
        local_30 = a3;
        local_2c = 0;
        VCALL(v6, 35)(v6, &local_38) /* likely */;
        if ((v3 >> 15) & 1) {
            return 1;
        }
    }
    v5 = shadow_3;
L_b7:
    if ((int32_t)a1->f0x30_32 >= 1) {
        v7 = (void *)a1->f0x28_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)v7;
            if (v9->f0x5c_32 == 0 || v9->f0x6c_32 == 0) goto continue_140cee8ba;
            v10 = (struct s_140cee7b0_35 *)v9->f0x78_64;
            if (v10 == NULL) goto continue_140cee8ba;
            v11 = (struct s_1406dd2c0_0 *)v10->f0x68_64;
            if (v11 == NULL) goto continue_140cee8ba;
            if ((uint32_t)sub_1406dd2c0(v11, v5) != 0) {
                local_34 = 0;
                local_2c = 0;
                goto L_b26;
            }
        continue_140cee8ba:
            v12 = v8 + 1;
            v7 = v7 + 8;
            v8 = v12;
        } while (v8 < (int32_t)a1->f0x30_32);
    }
    if ((int32_t)a1->f0xf8_32 < 1) {
        return 0;
    }
    v13 = (void *)a1->f0xf0_64;
    v14 = 0;
    for (;;) {
        v9 = *(ptr_u *)v13;
        if (v9->f0x5c_32 == 0 || v9->f0x6c_32 == 0) goto continue_140cee902;
        v15 = (struct s_140cee7b0_35 *)v9->f0x78_64;
        if (v15 == NULL) goto continue_140cee902;
        v16 = (struct s_1406dd2c0_0 *)v15->f0x68_64;
        if (v16 == NULL) goto continue_140cee902;
        if ((uint32_t)sub_1406dd2c0(v16, v5) != 0) break;
    continue_140cee902:
        v17 = v14 + 1;
        if (v17 >= (int32_t)a1->f0xf8_32) {
            return 0;
        }
        v13 = v13 + 8;
        v14 = v17;
    }
    local_34 = 0;
    local_2c = 0;
L_b26:
    v18 = (void *)v9->f0x40_64;
    local_30 = a3;
    local_38 = 26;
    VCALL(v18, 35)(v18, &local_38) /* likely */;
    return 1;
}
