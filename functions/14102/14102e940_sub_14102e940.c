/* sub_14102e940 @ 0x14102e940
 * 483 bytes, 30 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102e9a3 sub_14102bf80
 *   0x14102e9f2 sub_14104e7b0
 *   0x14102ea0f sub_141066cc0
 *   0x14102ea2a sub_14104e7b0
 *   0x14102ea43 sub_14104e910
 *   0x14102ea55 sub_14104e960
 *   0x14102ea64 sub_14104e960
 *   0x14102ea8a sub_14104e960
 *   0x14102eac7 sub_140ff1090
 *   0x14102eafc (indirect)
 *   0x14102eb14 sub_14104e960
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14102e940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102e940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint64_t f0x60_64; /* struct s_14102e940_33 * */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[64];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e940_0) == 176, "");

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct s_14102e940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e940_32) == 40, "");

struct s_14102e940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e940_33) == 12, "");

struct s_141066cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14102bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff1090_0; /* likely: accessed elsewhere (types.h) */

// 0x14102e940 sub_14102e940 (483 bytes)
// likely: the result (heuristic)
int8_t sub_14102e940(struct s_14102e940_0 *a1, void *a2, struct s_140fef730_0 *a3)
{
    struct s_14102e940_32 *rax; // = rax at entry
    struct s_14102e940_33 *v1, *v5, *v6, *v7, *v8, *v9, *v18;
    uint64_t v2, v4, v12;
    struct s_141066cc0_0 *v3;
    struct s_14104e960_0 *v10;
    void *v11;
    uint32_t v13, v14, v15, v16, v17;
    uint8_t local_28[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_14102e940_33 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 1;
    }
    while (v1->f0x8_32 != 0) {
        v2 = v1->f0x0_64 + (uint64_t)v1->f0x8_32 * 40;
        v3 = *(ptr_u *)(v2 - 16);
        if (v3 != NULL) {
            v4 = *(uint64_u *)(v2 - 8);
            *(uint64_u *)shadow_0 = 0;
            sub_141066cc0(v3, v4, shadow_0);
            v5 = (struct s_14102e940_33 *)a1->f0x60_64;
            sub_14104e7b0(v5->f0x0_64 + (((uint64_t)v5->f0x8_32 * 5 - 5) << 3), /*out rax*/ &rax);
            v5->f0x8_32 = v5->f0x8_32 - 1;
            v6 = *(ptr_u *)shadow_0;
            if (v6 == NULL) {
                v7 = (struct s_14102e940_33 *)a1->f0x60_64;
                a1->f0x60_64 = 0;
                if (v7 == NULL) {
                    return 1;
                }
                sub_14104e960(v7, /*out rax*/ &rax);
                v8 = *(ptr_u *)shadow_0;
                goto L_b20;
            }
            sub_14104e910(v6);
            v9 = (struct s_14102e940_33 *)a1->f0x60_64;
            a1->f0x60_64 = (uint64_t)v6;
            if (v9 != NULL) {
                sub_14104e960(v9, /*out rax*/ &rax);
            }
            v10 = *(ptr_u *)shadow_0;
            if (v10 != NULL) {
                sub_14104e960(v10, /*out rax*/ &rax);
            }
        } else {
            v11 = (void *)(v2 - 40);
            if ((uint8_t)sub_14102bf80(*(uint64_u *)v11, a2) == 0) {
                rax = (struct s_14102e940_32 *)sub_140ff1090(*(uint64_u *)v11, a3, shadow_0, local_28, v2 - 32, v2 - 24);
                if (rax == NULL) break;
                v12 = a1->f0x68_32 - 1;
                *(uint16_u *)((void *)a1 + (v12 << 1) + 108) = *(uint16_u *)shadow_0;
                a1->f0x30_32 = rax->f0x20_32;
                v13 = rax->f0x24_32;
                rax->f0x24_32 = v13 - 1;
                if (v13 != 1) {
                } else {
                    VCALL(&rax->f0x10_64, 3)((void *)rax + 16, v12) /* likely */;
                }
                return 0;
            }
            v14 = a1->f0x68_32;
            v15 = v14 - 1;
            a1->f0x68_32 = v15;
            if (v14 != 1) {
                v16 = v15;
                for (;;) {
                    v17 = v16 - 1;
                    if (v17 > 31) {
                        a1->f0x68_32 = v17;
                        v16 = v17;
                    } else {
                        if (((uint64_t)a1->f0xac_32 >> ((uint64_t)v17 & 0x3f)) & 1) break;
                        a1->f0x68_32 = v17;
                        if (v16 == 1) break;
                        v16 = v17;
                    }
                }
            }
            v18 = (struct s_14102e940_33 *)a1->f0x60_64;
            sub_14104e7b0(v18->f0x0_64 + (((uint64_t)v18->f0x8_32 * 5 - 5) << 3), /*out rax*/ &rax);
            v18->f0x8_32 = v18->f0x8_32 - 1;
        }
        v1 = (struct s_14102e940_33 *)a1->f0x60_64;
    }
    v8 = (struct s_14102e940_33 *)a1->f0x60_64;
    if (v8->f0x8_32 != 0) {
        return 1;
    }
    a1->f0x60_64 = 0;
L_b20:
    if (v8 != NULL) {
        sub_14104e960(v8, /*out rax*/ &rax);
    }
    return 1;
}
