/* sub_140bc07c0 @ 0x140bc07c0
 * 476 bytes, 22 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc07f0 sub_140608900
 *   0x140bc0868 sub_140bc4910
 *   0x140bc08ee sub_140bbf2c0
 *   0x140bc0905 sub_140bbf2c0
 *   0x140bc092f sub_140bc07c0
 * structure: 13 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc07c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc07c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc07c0_1) == 12, "");

struct s_140bc07c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bbf2c0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc07c0_3) == 12, "");

struct s_140bc07c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc07c0_32) == 160, "");

struct s_140bbf2c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc07c0 sub_140bc07c0 (476 bytes)
// likely: that there is no result (heuristic)
void sub_140bc07c0(void *a1, struct s_140bc07c0_1 *a2, void *a3, struct s_140bc07c0_3 *a4)
{
    uint64_t v1, v5, v10;
    uint32_t v2, v4, v19;
    int32_t v3, v7, v9, v14, v15;
    void *v6, *v11, *v12, *v17, *v18;
    struct s_140bc07c0_32 *v8;
    int64_t v13, v16;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x0_64;
    local_70 = v1;
    sub_140608900(&local_58, a1 + 232, v1);
    v2 = local_48;
    if (v2 == -1) {
        return;
    }
    v3 = a2->f0x8_32;
    v4 = local_44;
    v5 = local_50;
    *(uint128_u *)local_68 = *(uint128_u *)a2;
    v6 = *(ptr_u *)local_68;
    local_78 = v3;
    v7 = v2;
    for (;;) {
        v8 = *(ptr_u *)(*(uint64_u *)local_58 + (int64_t)v7 * 24 + 8);
        sub_140bc4910((void *)v8 + 152, &shadow_0, local_70);
        v9 = shadow_0;
        if (v9 == -1) {
            v10 = 0;
        } else {
            v10 = (int64_t)v9 * 88 + v8->f0x98_64;
        }
        v11 = (void *)(v10 == 0 ? 0 : v10 + 8);
        v12 = v11 + ((int64_t)v3 << 3);
        if (*(uint64_u *)v12 == 0) {
            if (v3 >= 1) {
                v13 = 0;
                do {
                    if (*(uint64_u *)(v11 + (v13 << 3)) == 0) goto L_140bc0911;
                    v13 = v13 + 1;
                } while (v13 < v3);
            }
            v14 = local_78 + 1;
            v15 = *(uint32_u *)(v11 + 64);
            if (v14 < v15) {
                v16 = v14;
                do {
                    if (*(uint64_u *)(v11 + (v16 << 3)) == 0) goto L_140bc0911;
                    v16 = v16 + 1;
                } while (v16 < v15);
            }
            *(ptr_u *)v12 = a3;
            sub_140bbf2c0(a4->f0x0_64, v6 + 168, v11, a4->f0x8_32);
            sub_140bbf2c0(a4->f0x0_64, v6 + 184, v11, a4->f0x8_32);
            *(uint64_u *)v12 = 0;
        }
    L_140bc0911:
        *(uint128_u *)local_68 = *(uint128_u *)shadow_1;
        sub_140bc07c0(v8, local_68, a3, a4) /* likely */;
        if (v4 == -1) {
            return;
        }
        v17 = *(ptr_u *)local_58;
        v7 = v4;
        for (;;) {
            v18 = v17 + (int64_t)v7 * 24;
            v19 = *(uint32_u *)(v18 + 16);
            if (*(uint64_u *)v18 == v5) goto continue_140bc096e;
            if (v19 == -1) break;
            v7 = v19;
        }
        return;
    continue_140bc096e:
        if (v7 == -1) {
            return;
        }
        v4 = v19;
    }
}
