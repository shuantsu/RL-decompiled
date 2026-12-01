/* sub_1411c6bc0 @ 0x1411c6bc0
 * 581 bytes, 27 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c6bd1 __chkstk
 *   0x1411c6c37 sub_1411d6f30
 *   0x1411c6c9e sub_1411c6ec0
 *   0x1411c6cc9 dtls1_hm_fragment_new
 *   0x1411c6d35 (indirect)
 *   0x1411c6d4b sub_1411d6ea0
 *   0x1411c6d66 sub_1411d6fb0
 *   0x1411c6d77 sub_1411c6860
 *   0x1411c6d89 __security_check_cookie
 *   0x1411c6de1 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411c6bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c6bc0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6bc0_1) == 88, "");

struct s_1411c6bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[1192];
    uint64_t f0x4b8_64; /* struct s_1411c6bc0_32 * */
    uint8_t _pad_0x4c0[1336];
    uint64_t f0x9f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6bc0_0) == 2560, "");

struct s_1411c6bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint16_t f0x110_16;
    uint8_t _pad_0x112[6];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6bc0_32) == 288, "");

struct s_1411d6f30_16; /* likely: accessed elsewhere (types.h) */

struct s_1411c6bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6bc0_33) == 96, "");

struct s_1411d6ea0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411c6bc0 sub_1411c6bc0 (581 bytes)
// likely: the result (heuristic)
int32_t sub_1411c6bc0(struct s_1411c6bc0_0 *a1, struct s_1411c6bc0_1 *a2)
{
    uint64_t v1, v8, v9, v10;
    struct s_1411c6bc0_33 *v2;
    uint16_t v3, v6, v7;
    struct s_1411c6bc0_32 *v4;
    struct s_1411d6f30_16 *v5;
    struct s_1411d6ea0_16 *v11;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[256];

    __chkstk();
    v1 = a2->f0x20_64;
    if (a2->f0x18_64 + v1 > a2->f0x8_64) {
        v2 = NULL;
    L_b17:
        sub_1411c6860(v2);
        return 0;
    }
    v3 = a2->f0x10_16;
    *(uint64_u *)local_140 = 0;
    *(uint8_t *)&local_140[7] = v3;
    v4 = (struct s_1411c6bc0_32 *)a1->f0x4b8_64;
    *(uint8_t *)&local_140[6] = (uint8_t)(v3 >> 8);
    v5 = (struct s_1411d6f30_16 *)sub_1411d6f30(v4->f0x118_64, local_140);
    if (v5 != NULL) {
        v5 = v1 != a2->f0x8_64 ? NULL : v5;
    }
    v6 = a2->f0x10_16;
    v7 = *(uint16_u *)(a1->f0x4b8_64 + 272);
    if (v6 <= v7 || v6 > (uint32_t)v7 + 10 || v5 != NULL || (v7 == 0 && a2->f0x0_8 == 20)) {
        if (v1 == 0) {
            return 0xfffffffd;
        }
        for (;;) {
            if ((int32_t)VCALL(&a1->f0x8_64, 13)(a1, 22, 0, local_138, v1 > 256 ? 256 : v1, 0, &local_148) /* likely */ < 1) break;
            v8 = local_148;
            if (v1 == v8) {
                return 0xfffffffd;
            }
            v1 = v1 - v8;
        }
        if (v5 != NULL) {
            return 0;
        }
        v2 = NULL;
        sub_1411c6860(v2);
        return 0;
    }
    if (v1 != a2->f0x8_64) {
        v9 = sub_1411c6ec0(a1, a2);
        return v9;
    }
    v10 = a1->f0x9f8_64;
    if (v1 > (v10 > 0x454c ? v10 : 0x454c)) {
        v2 = NULL;
        sub_1411c6860(v2);
        return 0;
    }
    v2 = (struct s_1411c6bc0_33 *)dtls1_hm_fragment_new(v1, 0);
    if (v2 == NULL) {
        sub_1411c6860(v2);
        return 0;
    }
    *(uint128_u *)v2 = *(uint128_u *)a2;
    *(uint128_u *)((void *)v2 + 16) = *(uint128_u *)&a2->f0x10_16;
    *(uint128_u *)((void *)v2 + 32) = *(uint128_u *)&a2->f0x20_64;
    *(uint128_u *)((void *)v2 + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)v2 + 64) = *(uint128_u *)((void *)a2 + 64);
    v2->f0x50_64 = a2->f0x50_64;
    if (v1 != 0) {
        if ((int32_t)VCALL(&a1->f0x8_64, 13)(a1, 22, 0, v2->f0x58_64, v1, 0, &local_148) /* likely */ < 1 || local_148 != v1) {
            sub_1411c6860(v2);
            return 0;
        }
    }
    v11 = (struct s_1411d6ea0_16 *)sub_1411d6ea0(local_140, v2);
    if (v11 == NULL) {
        sub_1411c6860(v2);
        return 0;
    }
    if (sub_1411d6fb0(*(uint64_u *)(a1->f0x4b8_64 + 280), v11) == 0) goto L_b17;
    return 0xfffffffd;
}
