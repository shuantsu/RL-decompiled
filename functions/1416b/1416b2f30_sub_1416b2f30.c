/* sub_1416b2f30 @ 0x1416b2f30
 * 454 bytes, 22 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2f59 strcmp (import)
 *   0x1416b2faf sub_1413741b0
 *   0x1416b2fb9 sub_1413741b0
 *   0x1416b2fe3 sub_1416b2bf0
 *   0x1416b3018 sub_141373e20
 *   0x1416b3026 sub_141373e20
 *   0x1416b3063 (indirect)
 *   0x1416b3088 (indirect)
 *   0x1416b3095 strcmp (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021e10 "language"
 *   0x14205a658 "imeName"
 *   0x14205a660 "displayName"
 *   0x14205a66c "Tag"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416b2f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b2f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[169];
    uint8_t f0xa9_8;
    uint8_t f0xaa_8;
    uint8_t f0xab_8;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[3];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2f30_0) == 212, "");

// 0x1416b2f30 sub_1416b2f30 (454 bytes)
// likely: that there is no result (heuristic)
void sub_1416b2f30(struct s_1416b2f30_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v13;
    void *v5, *v6, *v8, *v9, *v10, *v12;
    uint32_t v7, v11;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;

    if (a1 == NULL) {
        return;
    }
    if ((uint32_t)strcmp(a2, "language") /* likely */ == 0) {
        a1->f0xa9_8 = 1;
    }
    a1->f0xb0_32 = 3;
    v1 = 0;
    for (;;) {
        if (*(uint8_t *)(a2 + v1) != *(uint8_t *)("imeName" + v1)) break;
        if (v1 == 7) {
            a1->f0xb0_32 = 0;
            a1->f0xaa_8 = 1;
            sub_1413741b0(&local_28);
            sub_1413741b0(&local_20);
            v2 = a1->f0xc0_64 + 1;
            local_18 = 0x2000000;
            local_10 = 0;
            sub_1416b2bf0((void *)a1 + 184, __noarg, v2);
            v3 = a1->f0xb8_64 - 48 + a1->f0xc0_64 * 48;
            if (v3 != 0) {
                *(uint128_u *)v3 = local_38;
                sub_141373e20(v3 + 16, &local_28);
                sub_141373e20(v3 + 24, &local_20);
                *(uint32_u *)(v3 + 32) = local_18;
                *(uint64_u *)(v3 + 40) = local_10;
            }
            v4 = local_20;
            a1->f0xd0_32 = a1->f0xd0_32 + 1;
            v5 = (void *)(v4 & 0xfffffffffffffffc);
            v6 = v5 + 8;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v5) /* likely */;
            }
            v9 = (void *)(local_28 & 0xfffffffffffffffc);
            v10 = v9 + 8;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 != 1) break;
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v9) /* likely */;
            break;
        }
        v1 = v1 + 1;
    }
    if ((uint32_t)strcmp(a2, "displayName") /* likely */ == 0) {
        a1->f0xb0_32 = 1;
        a1->f0xab_8 = 1;
    }
    v13 = 0;
    for (;;) {
        if (*(uint8_t *)(a2 + v13) != *(uint8_t *)("Tag" + v13)) break;
        if (v13 == 3) {
            a1->f0xb0_32 = 2;
            a1->f0xac_8 = 1;
            break;
        }
        v13 = v13 + 1;
    }
    return;
}
