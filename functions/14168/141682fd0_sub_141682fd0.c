/* sub_141682fd0 @ 0x141682fd0
 * 364 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141682ffe sub_1413741d0
 *   0x141683009 (indirect)
 *   0x141683033 sub_141374e20
 *   0x14168304e (indirect)
 *   0x141683082 sub_1416262d0
 *   0x1416830a6 sub_141650600
 *   0x1416830b2 sub_141650390
 *   0x1416830d7 sub_141650600
 *   0x1416830de sub_141650390
 *   0x14168310a sub_1413c4fb0
 *   0x14168311a sub_1413743b0
 * structure: 9 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_141682fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141682fd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141682fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682fd0_0) == 24, "");

struct s_141682fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141682fd0_33 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682fd0_32) == 64, "");

struct s_141682fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682fd0_33) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141682fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682fd0_34) == 28, "");

// 0x141682fd0 sub_141682fd0 (364 bytes)
// likely: the result (heuristic)
void *sub_141682fd0(struct s_141682fd0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v9, v12;
    uint32_t v2, v3, v5, v6, v7, v10, v11;
    void *v4;
    bool v8;
    struct s_141682fd0_34 *v13;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)(a1->f0x10_64 + 56);
    sub_1413741d0(&local_48, v1);
    v2 = (uint32_t)VCALL(a1, 1)(a1, v1) /* likely */;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (v3 != 0) {
                sub_141374e20(&local_48, *(uint64_u *)*(uint64_u *)a3, 0xffffffffffffffff);
            }
            v4 = (void *)a1->f0x0_64;
            local_68 = 0;
            local_60 = 0;
            VTCALL(v4, 3)(a1, v3, &local_68) /* likely */;
            v5 = local_68;
            v6 = v5 & 0x1f;
            if (v6 == 0 || (v6 - 12 <= 3 && local_58 == 0)) {
                v7 = v5;
                v8 = v6 < 10;
            } else {
                v9 = sub_1416262d0(&local_68, shadow_0, &local_48);
                v10 = local_68;
                if (*(uint8_t *)v9 == 0) {
                    if ((uint8_t)(v10 & 0x1f) < 10) goto L_b20;
                    if (((uint8_t)(v10 >> 9) & 1) == 0) {
                        sub_141650390(&local_68);
                        goto L_b20;
                    }
                    sub_141650600(&local_68);
                    goto L_b20;
                }
                v7 = v10;
                v8 = (uint8_t)(v10 & 0x1f) < 10;
            }
            if (v8) goto continue_b14;
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(&local_68);
            } else {
                sub_141650600(&local_68);
            }
        continue_b14:
            v11 = v3 + 1;
            v3 = v11;
        } while (v3 < v2);
    }
L_b20:
    v12 = local_48;
    v13 = (struct s_141682fd0_34 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 504), v12 != 0 ? v12 : (uint64_t)&g_141f45ceb, local_40);
    *(ptr_u *)a2 = v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_1413743b0(&local_48);
    return a2;
}
