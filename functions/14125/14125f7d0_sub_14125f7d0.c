/* sub_14125f7d0 @ 0x14125f7d0
 * 445 bytes, 25 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125f7eb __chkstk
 *   0x14125f806 sub_1411f21a0
 *   0x14125f844 sub_1412082d0
 *   0x14125f865 sub_1412082d0
 *   0x14125f8a8 sub_1412a77f0
 *   0x14125f8c7 sub_1412082d0
 *   0x14125f918 sub_1412082d0
 *   0x14125f935 sub_1412082d0
 *   0x14125f976 sub_1412a77f0
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8fac8 "%*spriv:\n"
 *   0x141f8fad8 "%*spub:\n"
 *   0x141f904d8 "%*s<INVALID PRIVATE KEY>\n"
 *   0x141f904f8 "%*s%s Private-Key:\n"
 *   0x141f90510 "%*s<INVALID PUBLIC KEY>\n"
 *   0x141f90530 "%*s%s Public-Key:\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr|arg
 * interface:
 *   signature: i32@rax sub_14125f7d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14125f7d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14125f7d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f7d0_1) == 40, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125f7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f7d0_32) == 88, "");

// 0x14125f7d0 sub_14125f7d0 (445 bytes)
// likely: the result (heuristic)
int32_t sub_14125f7d0(struct s_1411e2be0_0 *a1, struct s_14125f7d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v8, v10;
    struct s_14125f7d0_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v9, v11;

    v1 = a5;
    __chkstk();
    v2 = (struct s_14125f7d0_32 *)a2->f0x20_64;
    v3 = sub_1411f21a0(*(uint32_u *)a2->f0x8_64);
    if (v1 != 1) {
        v4 = a3;
        if (v2 != NULL) {
            if ((int32_t)sub_1412082d0(a1, "%*s%s Public-Key:\n", v4, &g_141d8c2b8, v3) /* likely */ >= 1) goto L_b18;
            return 0;
        }
        v5 = (uint64_t)"%*s<INVALID PUBLIC KEY>\n";
        v6 = (uint64_t)&g_141d8c2b8;
    } else {
        if (v2 != NULL) {
            if (v2->f0x50_64 != 0) {
                v7 = a3;
                if ((int32_t)sub_1412082d0(a1, "%*s%s Private-Key:\n", v7, &g_141d8c2b8, v3) /* likely */ < 1) {
                    return 0;
                }
                if ((int32_t)sub_1412082d0(a1, "%*spriv:\n", v7, &g_141d8c2b8) /* likely */ < 1) {
                    return 0;
                }
                v8 = *(uint32_u *)a2->f0x8_64;
                if (v8 == 1034 || v8 == 1087) {
                    v9 = 32;
                } else {
                    v9 = (uint64_t)(v8 != 1035) + 56;
                }
                if ((uint32_t)sub_1412a77f0(a1, v2->f0x50_64, v9, a3 + 4) != 0) goto L_b18;
                return 0;
            }
        }
        v5 = (uint64_t)"%*s<INVALID PRIVATE KEY>\n";
        v4 = a3;
        v6 = (uint64_t)&g_141d8c2b8;
    }
    if ((int32_t)sub_1412082d0(a1, v5, v4, v6) /* likely */ > 0) {
        return 1;
    }
    return 0;
L_b18:
    if ((int32_t)sub_1412082d0(a1, "%*spub:\n", a3, &g_141d8c2b8) /* likely */ < 1) {
        return 0;
    }
    v10 = *(uint32_u *)a2->f0x8_64;
    if (v10 == 1034 || v10 == 1087) {
        v11 = 32;
    } else {
        v11 = (uint64_t)(v10 != 1035) + 56;
    }
    if ((uint32_t)sub_1412a77f0(a1, (void *)v2 + 20, v11, a3 + 4) == 0) {
        return 0;
    }
    return 1;
}
