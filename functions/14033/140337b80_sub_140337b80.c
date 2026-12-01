/* sub_140337b80 @ 0x140337b80
 * 442 bytes, 20 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140337d05 sub_1402d86e0
 * tail calls:
 *   sub_140307700
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140337b80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337b80_0) == 84, "");

struct s_140337b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337b80_32) == 28, "");

// 0x140337b80 sub_140337b80 (442 bytes)
// likely: the result (heuristic)
void *sub_140337b80(struct s_140337b80_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    int32_t v3, v11, v13, v14, v18, v22;
    uint32_t v4, v5, v6, v7, v10, v12, v15, v16, v17, v19;
    uint64_t v8, v9, v23;
    uint128_t v20, v21;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint8_t local_20[16];
    uint64_t local_10;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (void *)a1 + 40;
    if (a3 == 0) {
        return sub_140307700(v1, a2);
    }
    v2 = (void *)a1 + 56;
    v3 = a1->f0x50_32;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 1;
        v7 = 0;
    } else {
        v8 = a1->f0x48_64;
        v9 = (v8 == 0 ? (uint64_t)v2 : 0) | v8;
        v10 = *(uint32_u *)v9;
        v11 = (v3 - 1) / 32;
        if (v10 != 0) {
            v12 = v10;
            v7 = 0;
            v5 = 0;
        } else {
            v13 = 0;
            v7 = 0;
            do {
                v7 = v7 + 32;
                v14 = v13 + 1;
                if (v14 > v11) {
                    v4 = v3;
                    v5 = v14;
                    v6 = 1;
                    goto L_b11;
                }
                v15 = *(uint32_u *)(v9 + ((int64_t)v13 << 2) + 4);
                v13 = v14;
            } while (v15 == 0);
            v12 = v15;
            v5 = v14;
        }
        v16 = -v12 & v12;
        if (v16 != 0) {
            v17 = 31 - (uint32_t)(v16 == 0 ? (uint64_t)(uint32_t)v11 : (uint64_t)(31 - clz32(v16)));
        } else {
            v17 = 32;
        }
        v18 = v7 - v17 + 31;
        v4 = v18 > v3 ? v3 : v18;
        v6 = v16;
    }
L_b11:
    *(uint32_u *)&local_48[12] = v4;
    v19 = *(uint32_u *)&local_48[12];
    *(ptr_u *)local_48 = v2;
    *(ptr_u *)local_58 = v1;
    *(uint32_u *)&local_58[8] = v5;
    *(uint32_u *)&local_58[12] = v6;
    v20 = *(uint128_u *)local_58;
    *(uint32_u *)&local_48[8] = 0xffffffff;
    v21 = *(uint128_u *)local_48;
    *(uint32_u *)local_38 = v7;
    *(uint128_u *)local_30 = v20;
    *(uint32_u *)&local_38[4] = v19;
    local_10 = *(uint64_u *)local_38;
    *(uint128_u *)local_20 = v21;
    for (;;) {
        v22 = (uint32_t)(*(uint64_u *)&local_20[8] >> 32);
        if (v22 < 0 || v22 >= *(int32_u *)(*(uint64_u *)local_20 + 24)) break;
        v23 = *(uint64_u *)*(uint64_u *)local_30 + (int64_t)v22 * 24;
        if (*(uint64_u *)(v23 + 8) != (uint64_t)a2) goto continue_140337cf1;
        if (v23 == 0) break;
        return *(ptr_u *)v23;
    continue_140337cf1:
        *(uint32_u *)&local_20[8] = *(uint32_u *)&local_20[8] & ~(uint32_t)(*(uint64_u *)&local_30[8] >> 32);
        sub_1402d86e0(&local_30[8]);
    }
    return NULL;
}
