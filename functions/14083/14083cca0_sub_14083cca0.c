/* sub_14083cca0 @ 0x14083cca0
 * 564 bytes, 11 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083cccf sub_1405b61e0
 *   0x14083ccdb sub_1405ba710
 *   0x14083cd56 sub_14036c520
 *   0x14083ce88 sub_1403886e0
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: void sub_14083cca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083cca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14083cca0_32 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cca0_0) == 168, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14083cca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14083cca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cca0_32) == 136, "");

struct s_14083cca0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cca0_33) == 12, "");

// 0x14083cca0 sub_14083cca0 (564 bytes)
// likely: that there is no result (heuristic)
void sub_14083cca0(struct s_14083cca0_0 *a1, void *a2)
{
    void *v1;
    struct s_14083cca0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_14083cca0_33 *v12;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f7ea8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v1 = *(ptr_u *)&g_1424f7ea8;
        if (v1 == NULL) goto L_14083cd22;
    }
    v2 = (struct s_14083cca0_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_14083cca0_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_14083cd22:
    sub_14036c520(&local_b8, (void *)a1 + 156, (void *)a1 + 144);
    v3 = local_b8;
    v4 = *(uint128_u *)(a2 + 16);
    v5 = *(uint128_u *)a2;
    v6 = *(uint128_u *)(a2 + 32);
    v7 = *(uint128_u *)(a2 + 48);
    v8 = local_a8;
    local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v5), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v4)), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v7));
    v9 = local_98;
    local_68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v5), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v4)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v7));
    v10 = local_88;
    local_58 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v5), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v4)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v7));
    v11 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v5), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v4)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v7));
    local_48 = v11;
    a1->f0x90_32 = v11;
    a1->f0x94_32 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    a1->f0x98_32 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v12 = (struct s_14083cca0_33 *)sub_1403886e0(&local_78, local_c8);
    a1->f0x9c_64 = v12->f0x0_64;
    a1->f0xa4_32 = v12->f0x8_32;
    return;
}
