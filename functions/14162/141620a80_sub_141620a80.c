/* sub_141620a80 @ 0x141620a80
 * 525 bytes, 30 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141620b64 sub_14163ab10
 *   0x141620b7a sub_14163dba0
 *   0x141620b87 sub_14163d8e0
 *   0x141620bc4 sub_141620330
 *   0x141620bf3 sub_1413c5580
 *   0x141620c3e sub_141613380
 *   0x141620c55 sub_14165ad40
 *   0x141620c65 sub_1413c5580
 *   0x141620c83 sub_1413c5580
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 * interface:
 *   signature: i64@rax sub_141620a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163ab10_0; /* likely: accessed elsewhere (types.h) */

struct s_141620a80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141620a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_3) == 152, "");

struct s_141620a80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_2) == 16, "");

struct s_141620a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[88];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_32) == 304, "");

struct s_141620a80_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_33) == 16, "");

struct s_141620a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_34) == 40, "");

struct s_141620a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_35) == 36, "");

struct s_141620330_0; /* likely: accessed elsewhere (types.h) */

struct s_141620a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_36) == 28, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_0; /* likely: accessed elsewhere (types.h) */

struct s_141620a80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_37) == 28, "");

struct s_141620a80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620a80_38) == 28, "");

// 0x141620a80 sub_141620a80 (525 bytes)
// likely: the result (heuristic)
void *sub_141620a80(struct s_14163ab10_0 *a1, void *a2, struct s_141620a80_2 *a3, struct s_141620a80_3 *a4)
{
    uint64_t r12; // = r12 at entry
    uint64_t v1, v2, v9, v11, v13;
    struct s_141620a80_32 *v3;
    struct s_141620a80_33 *v4;
    uint32_t v5, v7, v10, v16, v18, v20;
    bool v6;
    void *v8;
    struct s_141620a80_35 *v12;
    struct s_141613380_0 *v14;
    struct s_141620a80_37 *v15;
    struct s_141620a80_38 *v17;
    struct s_141620a80_36 *v19;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    shadow_3 = a4->f0x28_64;
    if (a3->f0x8_64 == 0) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (struct s_141620a80_32 *)a4->f0x90_64;
        v4 = *(ptr_u *)(v3->f0x110_64 + ((int64_t)*(int32_u *)(a3->f0x0_64 + (v1 << 2)) << 3));
        v5 = (uint32_t)v4->f0x0_8 & 0xf;
        v6 = v5 == 0;
        if (!v6 && v5 - 4 > 2) goto continue_b21;
        v7 = v4->f0x8_32;
        v8 = (void *)(((int64_t)(int32_t)v4->f0x4_32 << 4) + v3->f0xb0_64);
        if (v7 == 0) goto continue_b21;
        r12 = (r12 & 0xffffffffffffff00) | 0;
        if (v6) {
            v9 = (int32_t)v4->f0xc_32;
            v10 = (uint32_t)sub_14163ab10(a1, a4, (v9 << 4) + v3->f0xb0_64);
        } else {
            if (v5 != 4) {
                if (v5 == 5) {
                    v10 = 2;
                    goto L_b15;
                }
                if (v5 != 6) {
                    v10 = 1;
                    goto L_b15;
                }
            }
            if (v6) {
                r12 = 1;
                v11 = (int32_t)v4->f0xc_32;
            } else if (v5 == 6) {
                r12 = 1;
                v11 = (int32_t)v4->f0xc_32;
            } else {
                v11 = *(int32_u *)(*(uint64_u *)(v3->f0x128_64 + ((int64_t)(int32_t)v4->f0xc_32 << 3)) + 36);
                r12 = 1;
            }
            v10 = (uint32_t)sub_14163ab10(a1, a4, (v11 << 4) + v3->f0xb0_64);
        }
    L_b15:
        sub_14163dba0(a4, &shadow_2, (int64_t)*(int32_u *)(v8 + 8));
        v12 = (struct s_141620a80_35 *)sub_14163d8e0(a4, v8);
        if (v12 != NULL) {
            v12->f0x20_32 = (v12->f0x20_32 + 1) & 0x8fbfffff;
        }
        v13 = sub_141620330(shadow_0, v7 - 1, &shadow_2, v12, a4, v4, (uint8_t)r12);
        if ((*(uint32_u *)v13 & 0x3e0) != 0) {
            v14 = (struct s_141613380_0 *)sub_141613380(local_58, 1053, shadow_3);
            sub_14165ad40(shadow_3, v14, &g_142025710);
            v15 = (struct s_141620a80_37 *)local_50;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            v17 = (struct s_141620a80_38 *)shadow_2;
            a2 = (void *)shadow_1;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            *(uint8_t *)a2 = 0;
            if (v18 == 1) {
                sub_1413c5580(v17);
            }
            return a2;
        }
        *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffc1f;
        v19 = (struct s_141620a80_36 *)shadow_2;
        *(uint32_u *)v13 = *(uint32_u *)v13 | (((v10 & 0x1f) | 0x3fffe0) << 5);
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
        a1 = (struct s_14163ab10_0 *)shadow_0;
    continue_b21:
        v2 = v2 + 1;
        v1 = (uint32_t)v2;
    } while (v1 < a3->f0x8_64);
    a2 = (void *)shadow_1;
    *(uint8_t *)a2 = 1;
    return a2;
}
