/* sub_140e366d0 @ 0x140e366d0
 * 510 bytes, 28 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e36770 sub_140324c10
 *   0x140e36793 memcpy (import)
 *   0x140e367c9 sub_140324c10
 *   0x140e367ec memcpy (import)
 *   0x140e367fc sub_1403c4d50
 *   0x140e3682f _wcsicmp (import)
 *   0x140e36846 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140e366d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e366d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e366d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e366d0_0) == 180, "");

struct s_140e366d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e366d0_1) == 12, "");

struct s_140e366d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e366d0_32) == 164, "");

struct s_140e366d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e366d0_33) == 60, "");

// 0x140e366d0 sub_140e366d0 (510 bytes)
// likely: the result (heuristic)
uint64_t sub_140e366d0(struct s_140e366d0_0 *a1, struct s_140e366d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v10, v12, v13, v14;
    int32_t v2, v5, v8, v11, v16, v17;
    struct s_140e366d0_32 *v3;
    struct s_140e366d0_33 *v6;
    uint32_t v9;
    void *v15;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    *(uint32_u *)shadow_3 = 0;
    local_48 = 0;
    local_40 = 0;
    if ((int32_t)a1->f0xb0_32 < 1) {
        return 0;
    }
    *(uint64_u *)shadow_3 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0xa8_64);
        if ((int32_t)v3->f0xa0_32 < 1) goto continue_b22;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v3->f0x98_64);
            if (v6 != NULL) {
                if (v6->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v6 + 72, &local_58);
                } else {
                    local_58 = 0;
                    *(uint32_u *)local_50 = 16;
                    *(uint32_u *)&local_50[4] = 16;
                    v7 = sub_140324c10(0, 32, 8) /* likely */;
                    local_58 = v7;
                    v8 = *(uint32_u *)local_50;
                    if (v8 == 0) {
                        v9 = v8;
                        goto L_b13;
                    }
                    memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                }
                v9 = *(uint32_u *)local_50;
            L_b13:;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 5;
                *(uint32_u *)&local_50[4] = 5;
                v10 = sub_140324c10(v6, 10, 8) /* likely */;
                local_58 = v10;
                v11 = *(uint32_u *)local_50;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_50;
                }
            }
            if (a2->f0x8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = a2->f0x0_64;
            }
            v13 = _wcsicmp(v9 != 0 ? local_58 : (uint64_t)&g_141a682c0, v12) /* likely */;
            *(uint64_u *)local_50 = 0;
            v14 = local_58;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_58 = 0;
            }
            if ((uint32_t)v13 != 0) goto continue_140e36854;
            v15 = (void *)shadow_2;
            if (v15 != NULL) {
                *(ptr_u *)v15 = v3;
            }
            return *(uint64_u *)(v3->f0x98_64 + ((int64_t)v5 << 3));
        continue_140e36854:
            v16 = v5 + 1;
            v4 = v4 + 8;
            v5 = v16;
        } while (v5 < (int32_t)v3->f0xa0_32);
        v1 = *(uint64_u *)shadow_3;
    continue_b22:
        v17 = v2 + 1;
        v1 = v1 + 8;
        *(uint64_u *)shadow_3 = v1;
        a1 = (struct s_140e366d0_0 *)shadow_0;
        v2 = v17;
    } while (v2 < (int32_t)a1->f0xb0_32);
    return 0;
}
