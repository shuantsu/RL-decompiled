/* sub_140bc0430 @ 0x140bc0430
 * 689 bytes, 24 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc0467 sub_1403ad9a0
 *   0x140bc0473 sub_1403ae6f0
 *   0x140bc04de sub_140bc4830
 *   0x140bc05a7 sub_140bbf2c0
 *   0x140bc05c0 sub_140bbf2c0
 *   0x140bc05fa sub_140bc09a0
 *   0x140bc0611 sub_140bc4910
 *   0x140bc0657 sub_140bc0a50
 *   0x140bc067a sub_140bc07c0
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_140bc0430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc0430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0430_0) == 192, "");

struct s_140bc0430_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bbf2c0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0430_3) == 12, "");

struct s_140bc0430_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc0430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0430_2) == 88, "");

struct s_140bc0430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc09a0_0 * */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0430_1) == 160, "");

struct s_140bc0430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc0430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0430_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bc0430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0430_33) == 164, "");

struct s_140bbf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc09a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc0430 sub_140bc0430 (689 bytes)
// likely: that there is no result (heuristic)
void sub_140bc0430(struct s_140bc0430_0 *a1, struct s_140bc0430_1 *a2, struct s_140bc0430_2 *a3, struct s_140bc0430_3 *a4)
{
    void *v1, *v6, *v7, *v17;
    struct s_140bc0430_32 *v2;
    uint32_t v3, v10, v12, v18;
    uint64_t v4, v5, v16;
    struct s_140bc0430_33 *v8;
    int32_t v9, v15;
    int64_t v11;
    struct s_140bc09a0_0 *v13;
    uint128_t v14;
    struct s_140bbf2c0_0 *v19;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_142471e78;
    v2 = (struct s_140bc0430_32 *)a3->f0x50_64;
    local_c8 = (uint64_t)v1;
    if (v1 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(ptr_u *)&g_142471e78;
        a1 = (struct s_140bc0430_0 *)shadow_0;
        local_c8 = (uint64_t)v1;
    }
    if (v2 == v1) {
        return;
    }
    v3 = *(uint32_u *)&local_d8[12];
    do {
        v4 = sub_140bc4830(a1->f0xb8_64 + 112, v2);
        v5 = v4 == 0 ? 0 : v4 + 8;
        if (v5 == 0) goto continue_b21;
        v6 = *(ptr_u *)v5;
        v7 = v6 + (((int64_t)(int32_t)(*(uint32_u *)(v5 + 8) - 1) + 1) << 3);
        local_c0 = (uint64_t)v7;
        if (v6 == v7) goto continue_b21;
        *(uint32_u *)&local_a8[12] = v3;
        do {
            v8 = *(ptr_u *)v6;
            v9 = v8->f0xa0_32;
            if (v9 < 1) {
                v10 = 0xffffffff;
            } else {
                v11 = 0;
                v10 = 0;
                while (*(uint64_u *)((void *)v8 + (v11 << 3) + 96) != (uint64_t)v2) {
                    v11 = v11 + 1;
                    if (v11 >= v9) {
                        v10 = 0xffffffff;
                        break;
                    }
                    v10 = v10 + 1;
                }
            }
            v12 = v8->f0xa0_32;
            *(ptr_u *)local_a8 = v8;
            *(uint32_u *)&local_a8[8] = v10;
            if (v12 != 1) {
                *(uint32_u *)&local_b8[8] = v10;
                v13 = (struct s_140bc09a0_0 *)a2->f0x80_64;
                *(ptr_u *)local_b8 = v8;
                *(uint32_u *)&local_b8[12] = v3;
                v14 = *(uint128_u *)local_b8;
                if (v13 != NULL) {
                    *(uint128_u *)local_d8 = v14;
                    sub_140bc09a0(v13, local_d8, a3, a4);
                }
                sub_140bc4910((void *)a2 + 152, &shadow_2, v8);
                v15 = shadow_2;
                if (v15 != -1) {
                    v16 = (int64_t)v15 * 88 + a2->f0x98_64;
                    v17 = (void *)(v16 == 0 ? 0 : v16 + 8);
                    if (v17 != NULL) {
                        *(uint128_u *)local_d8 = v14;
                        sub_140bc0a50(a2, local_d8, v17, a3, a4);
                    }
                }
                *(uint128_u *)local_d8 = *(uint128_u *)local_a8;
                sub_140bc07c0(a2, local_d8, a3, a4);
            } else {
                v18 = a4->f0x8_32;
                v19 = (struct s_140bbf2c0_0 *)a4->f0x0_64;
                local_58 = 1;
                local_88 = 0;
                local_78 = 0;
                local_68 = 0;
                local_90 = 0;
                local_98 = (uint64_t)a3;
                sub_140bbf2c0(v19, (void *)v8 + 168, &local_98, v18);
                sub_140bbf2c0(a4->f0x0_64, (void *)v8 + 184, &local_98, a4->f0x8_32);
            }
            v6 = v6 + 8;
        } while ((uint64_t)v6 != local_c0);
    continue_b21:
        v2 = (struct s_140bc0430_32 *)v2->f0x80_64;
        a1 = (struct s_140bc0430_0 *)shadow_0;
    } while ((uint64_t)v2 != local_c8);
    return;
}
