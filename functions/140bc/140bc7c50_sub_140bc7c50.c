/* sub_140bc7c50 @ 0x140bc7c50
 * 693 bytes, 34 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc7d11 memmove (import)
 *   0x140bc7d41 sub_14030d470
 *   0x140bc7d65 sub_1403ad9a0
 *   0x140bc7d71 sub_1403ae6f0
 *   0x140bc7dae sub_140bc4830
 *   0x140bc7e46 sub_140bc4910
 *   0x140bc7e99 sub_140bc8e40
 *   0x140bc7ea1 sub_140bc0b10
 * structure: 19 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_140bc7c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc7c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7c50_1) == 160, "");

struct s_140bc7c50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc7c50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7c50_2) == 88, "");

struct s_140bc7c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7c50_32) == 192, "");

struct s_140bc7c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc7c50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7c50_33) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bc7c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7c50_34) == 164, "");

// 0x140bc7c50 sub_140bc7c50 (693 bytes)
// likely: the result (heuristic)
uint64_t sub_140bc7c50(void *a1, struct s_140bc7c50_1 *a2, struct s_140bc7c50_2 *a3, uint64_t a4)
{
    int32_t v1, v2, v5, v8, v20, v21, v23;
    int64_t v3, v22;
    uint32_t v4, v6, v13;
    void *v7, *v11, *v16, *v17, *v25;
    uint64_t v9, v14, v15, v18, v24;
    struct s_140bc7c50_32 *v10;
    struct s_140bc7c50_33 *v12;
    struct s_140bc7c50_34 *v19;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x78_32;
    if (v1 == 0) {
        return (uint64_t)ret_addr;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint64_u *)a2->f0x70_64 != (uint64_t)a3;
    v5 = 0;
    do {
        v3 = v3 + 1;
        v6 = v2 + 1;
        if (v3 < v1) {
            v7 = (void *)(a2->f0x70_64 + (v3 << 3));
            while (v4 == (*(uint64_u *)v7 != (uint64_t)a3)) {
                v6 = v6 + 1;
                v3 = v3 + 1;
                if (v3 >= v1) break;
                v7 = v7 + 8;
            }
        }
        v8 = v6 - v2;
        if (v4 == 0) goto continue_b10;
        if (v5 != v2) {
            v9 = a2->f0x70_64;
            memmove(v9 + ((int64_t)v5 << 3), v9 + ((int64_t)v2 << 3), (int64_t)v8 << 3) /* likely */;
        }
        v5 = v5 + v8;
    continue_b10:
        v2 = v6;
        v4 = v4 ^ 1;
    } while (v3 < v1);
    a2->f0x78_32 = v5;
    if (v1 == v5) {
        return (uint32_t)(v1 - v5);
    }
    v10 = (struct s_140bc7c50_32 *)shadow_0;
    sub_14030d470((void *)v10 + 104, a3);
    v11 = *(ptr_u *)&g_142471e78;
    v12 = (struct s_140bc7c50_33 *)a3->f0x50_64;
    shadow_2 = (uint64_t)v11;
    if (v11 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v11 = *(ptr_u *)&g_142471e78;
        shadow_2 = (uint64_t)v11;
    }
    if (v12 == v11) {
        return (uint64_t)v11;
    }
    v13 = *(uint32_u *)&local_58[12];
    do {
        v14 = sub_140bc4830(v10->f0xb8_64 + 112, v12);
        v15 = v14 == 0 ? 0 : v14 + 8;
        if (v15 == 0) goto continue_b31;
        v16 = *(ptr_u *)v15;
        v17 = v16 + (((int64_t)(int32_t)(*(uint32_u *)(v15 + 8) - 1) + 1) << 3);
        if (v16 != v17) {
            *(uint32_u *)&local_68[12] = v13;
            v18 = shadow_3;
            do {
                v19 = *(ptr_u *)v16;
                v20 = v19->f0xa0_32;
                if (v20 < 1) {
                    v21 = 0xffffffff;
                } else {
                    v22 = 0;
                    v21 = 0;
                    while (*(uint64_u *)((void *)v19 + (v22 << 3) + 96) != (uint64_t)v12) {
                        v22 = v22 + 1;
                        if (v22 >= v20) {
                            v21 = 0xffffffff;
                            break;
                        }
                        v21 = v21 + 1;
                    }
                }
                *(ptr_u *)local_68 = v19;
                *(uint32_u *)&local_68[8] = v21;
                sub_140bc4910((void *)a2 + 152, &shadow_1, v19);
                v23 = shadow_1;
                if (v23 != -1) {
                    v24 = (int64_t)v23 * 88 + a2->f0x98_64;
                    v25 = (void *)(v24 == 0 ? 0 : v24 + 8);
                    if (v25 == NULL || (uint64_t)a3 != *(uint64_u *)(v25 + ((int64_t)v21 << 3))) goto continue_b28;
                    *(uint128_u *)local_58 = *(uint128_u *)local_68;
                    sub_140bc8e40(a2, local_58, v25, 0, v18);
                    sub_140bc0b10();
                }
            continue_b28:
                v16 = v16 + 8;
            } while (v16 != v17);
            v13 = *(uint32_u *)&local_58[12];
        }
        v10 = (struct s_140bc7c50_32 *)shadow_0;
    continue_b31:
        v12 = (struct s_140bc7c50_33 *)v12->f0x80_64;
    } while ((uint64_t)v12 != shadow_2);
    return (uint64_t)v12;
}
