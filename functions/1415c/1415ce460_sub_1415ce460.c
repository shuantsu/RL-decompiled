/* sub_1415ce460 @ 0x1415ce460
 * 654 bytes, 33 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ce4e3 (indirect)
 *   0x1415ce596 sub_141650600
 *   0x1415ce59d sub_141650390
 *   0x1415ce5e7 sub_14165d0e0
 *   0x1415ce659 sub_141543270
 *   0x1415ce68e sub_141650600
 *   0x1415ce695 sub_141650390
 *   0x1415ce6cd sub_141543270
 *   0x1415ce6dc __security_check_cookie
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415ce460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ce460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ce460_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce460_0) == 72, "");

struct s_1415ce460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ce460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce460_32) == 136, "");

struct s_1415ce460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce460_33) == 768, "");

struct s_1415ce460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce460_34) == 200, "");

struct s_1415ce460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce460_35) == 36, "");

struct s_1415ce460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce460_36) == 36, "");

// 0x1415ce460 sub_1415ce460 (654 bytes)
// likely: that there is no result (heuristic)
void sub_1415ce460(struct s_1415ce460_0 *a1, void *a2)
{
    void *v1;
    struct s_1415ce460_33 *v2;
    uint64_t v3, v4, v5, v6, v10, v17, v18;
    uint128_t v7, v8, v9;
    int64_t v11;
    uint32_t v12, v13, v16, v19, v21;
    struct s_1415ce460_35 *v14, *v15;
    struct s_1415ce460_36 *v20;
    uint8_t local_2c8[48];
    uint64_t local_298;
    uint8_t local_290[16];
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint128_t local_248;
    uint8_t local_238[512];
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2c8;
    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        __security_check_cookie(local_38 ^ (uint64_t)local_2c8) /* likely */;
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    local_298 = 0;
    v3 = (uint64_t)local_238;
    v4 = 16;
    for (;;) {
        *(uint32_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0;
        v5 = v4 - 1;
        if (v4 != 1) {
            v3 = v3 + 32;
            v4 = v5;
        } else {
            break;
        }
    }
    v6 = VCALL(v1, 4)(v1, v5) /* likely */;
    v7 = *(uint128_u *)(v6 + 16);
    v8 = *(uint128_u *)(v6 + 32);
    v9 = *(uint128_u *)v6;
    local_268 = v7;
    local_258 = v8;
    local_274 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
    local_270 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    local_264 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    local_260 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
    local_278 = v9;
    local_254 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    local_24c = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    local_26c = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
    local_25c = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    local_250 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    local_248 = u128(0x3f80000000000000, 0x0);
    v10 = (uint64_t)local_238;
    v11 = 0;
    do {
        v12 = *(uint32_u *)v10;
        if ((uint8_t)(v12 & 0x1f) < 10) goto continue_b8;
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(v10);
        } else {
            sub_141650600(v10);
        }
    continue_b8:
        *(uint32_u *)v10 = *(uint32_u *)v10 & 0xffffffe4;
        v13 = *(uint32_u *)(local_2c8 + (v11 << 2) + 80);
        v11 = v11 + 1;
        *(uint32_u *)v10 = *(uint32_u *)v10 | 4;
        *(uint64_u *)local_290 = v_fconvert32to64x2((uint64_t)v13);
        *(uint128_u *)(v10 + 16) = *(uint128_u *)local_290;
        v10 = v10 + 32;
    } while (v11 < 16);
    if ((uint8_t)sub_14165d0e0(v2, &local_298, v2->f0x2f8_64, 16, local_238) /* likely */ != 0) {
        *(uint64_u *)(local_298 + 192) = a1->f0x40_64;
    }
    if ((void *)&local_298 != a2) {
        v14 = (struct s_1415ce460_35 *)local_298;
        if (v14 != NULL) {
            v14->f0x20_32 = v14->f0x20_32 + 1;
            v14->f0x20_32 = v14->f0x20_32 & 0x8fbfffff;
            v14 = (struct s_1415ce460_35 *)local_298;
        }
        v15 = *(ptr_u *)a2;
        if (v15 != NULL) {
            if (((uint8_t)(uint64_t)v15 & 1) == 0) {
                v16 = v15->f0x20_32;
                if ((v16 & 0x3fffff) != 0) {
                    v15->f0x20_32 = v16 - 1;
                    sub_141543270(v15);
                    v14 = (struct s_1415ce460_35 *)local_298;
                }
            } else {
                *(ptr_u *)a2 = (void *)v15 - 1;
            }
        }
        *(ptr_u *)a2 = v14;
    }
    v17 = (uint64_t)&local_38;
    v18 = 16;
    do {
        v17 = v17 - 32;
        v19 = *(uint32_u *)v17;
        if ((uint8_t)(v19 & 0x1f) < 10) goto continue_b25;
        if (((uint8_t)(v19 >> 9) & 1) == 0) {
            sub_141650390(v17);
        } else {
            sub_141650600(v17);
        }
    continue_b25:
        v18 = v18 - 1;
    } while (v18 != 0);
    v20 = (struct s_1415ce460_36 *)local_298;
    if (v20 != NULL && ((uint8_t)(uint64_t)v20 & 1) == 0) {
        v21 = v20->f0x20_32;
        if ((v21 & 0x3fffff) != 0) {
            v20->f0x20_32 = v21 - 1;
            sub_141543270(v20);
        }
    }
    __security_check_cookie(local_38 ^ (uint64_t)local_2c8) /* likely */;
    return;
}
