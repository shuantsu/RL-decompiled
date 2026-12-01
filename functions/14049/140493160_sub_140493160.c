/* sub_140493160 @ 0x140493160
 * 457 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404931cf sub_140324c10
 *   0x14049321a sub_140303d60
 *   0x140493283 sub_1402d7bd0
 *   0x1404932ab sub_140324c10
 *   0x1404932d2 memset (import)
 *   0x1404932f6 sub_140bc5710
 *   0x140493316 sub_140494ea0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140493160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140493160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[104];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493160_0) == 209, "");

struct s_140493160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493160_1) == 12, "");

// 0x140493160 sub_140493160 (457 bytes)
// likely: that there is no result (heuristic)
void sub_140493160(struct s_140493160_0 *a1, struct s_140493160_1 *a2)
{
    uint32_t v1, v2, v7;
    int32_t v3, v4, v6, v10, v13, v14, v15, v16, v17, v18, v21;
    uint64_t v5, v8, v9, v19, v20;
    void *v11, *v12;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0xb8_32;
    shadow_1 = v1;
    if ((void *)&a1->f0xb0_64 == a2) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_32;
        if (v3 < 1) {
            v2 = v1;
        } else {
            v4 = v3 + v1;
            if (v4 > (int32_t)a1->f0xbc_32) {
                a1->f0xbc_32 = v4;
                v5 = a1->f0xb0_64;
                if (v5 != 0 || v4 >= 1) {
                    a1->f0xb0_64 = sub_140324c10(v5, (uint32_t)(v4 * 40), 8) /* likely */;
                }
            }
            v6 = a2->f0x8_32;
            if (v6 < 1) {
                v7 = v6;
                v2 = v1;
            } else {
                v8 = 0;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = (void *)(a2->f0x0_64 + v9);
                    v12 = (void *)(a1->f0xb0_64 + ((int32_t)a1->f0xb8_32 + v8) * 40);
                    *(uint32_u *)(v12 + 16) = 0;
                    *(uint64_u *)(v12 + 24) = 0;
                    sub_140303d60(v12, v11);
                    v13 = v10 + 1;
                    *(uint64_u *)(v12 + 32) = *(uint64_u *)(v11 + 32);
                    v14 = a2->f0x8_32;
                    v8 = v8 + 1;
                    v9 = v9 + 40;
                    v10 = v13;
                } while (v10 < v14);
                v7 = v14;
                v2 = shadow_1;
            }
            a1->f0xb8_32 = a1->f0xb8_32 + v7;
        }
    }
    v15 = a2->f0x8_32;
    v16 = a1->f0xc8_32;
    v17 = a1->f0xcc_32;
    v18 = v16 + v15;
    a1->f0xc8_32 = v18;
    if (v18 > v17) {
        v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
        a1->f0xcc_32 = v19;
        v20 = a1->f0xc0_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
        }
    }
    memset(a1->f0xc0_64 + ((int64_t)v16 << 3), 0, (int64_t)v15 << 3) /* likely */;
    if ((a1->f0xd0_8 & 4) != 0) {
        sub_140bc5710(&local_58, a1->f0x40_64);
        while ((int32_t)v2 < (int32_t)a1->f0xb8_32) {
            local_48 = local_58;
            sub_140494ea0(a1, &local_48, v2);
            v21 = v2 + 1;
            v2 = v21;
        }
    }
    return;
}
