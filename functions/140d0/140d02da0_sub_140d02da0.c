/* sub_140d02da0 @ 0x140d02da0
 * 724 bytes, 41 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d02dec sub_140cf8de0
 *   0x140d02e46 lstrlenW (import)
 *   0x140d02e63 sub_14038f5c0
 *   0x140d02f93 (indirect)
 *   0x140d02fb0 sub_14038f780
 *   0x140d02fcf (indirect)
 *   0x140d02feb sub_14038e7a0
 *   0x140d03010 (indirect)
 *   0x140d03033 sub_14038f780
 *   0x140d03048 sub_140324820
 *   0x140d03058 __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e008e8 u"htmlText"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d02da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d02da0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d02da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02da0_0) == 136, "");

struct s_140cf8de0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d02da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02da0_32) == 136, "");

// 0x140d02da0 sub_140d02da0 (724 bytes)
// likely: that there is no result (heuristic)
void sub_140d02da0(struct s_140d02da0_0 *a1, struct s_140cf8de0_1 *a2, uint64_t a3)
{
    struct s_140d02da0_32 *v1;
    void *v2, *v3, *v9, *v14, *v15, *v16;
    uint64_t v4, v5, v7, v11, v17;
    uint32_t v6, v8;
    int32_t v10;
    uint16_t v12;
    uint8_t v13;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint8_t local_190[16];
    uint64_t local_180;
    uint8_t local_178[4];
    uint64_t local_170;
    uint8_t local_158[128];
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    *(uint64_u *)local_1a8 = 0;
    local_1a0 = 0;
    *(uint64_u *)local_198 = 0;
    sub_140cf8de0(a3, a2, local_1a8);
    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 10) {
        if (*(uint32_u *)local_1a8 == 0 || *(uint32_u *)&local_1a8[4] != 0) {
            v1 = (struct s_140d02da0_32 *)sub_14038e7a0(local_c8, *(uint32_u *)local_198 != 0 ? local_1a0 : (uint64_t)&g_141a682c0);
            v2 = (void *)a1->f0x70_64;
            VCALL(v2, 35)(v2, a1->f0x80_64, v1->f0x80_64, 0) /* likely */;
            v3 = (void *)local_48;
            if (v3 != NULL) {
                *(uint8_t *)v3 = 0;
                if (local_48 != (uint64_t)local_c8) {
                    sub_14038f780();
                }
            }
        } else {
            v4 = *(uint32_u *)local_198 != 0 ? local_1a0 : (uint64_t)&g_141a682c0;
            local_180 = 0;
            *(uint32_u *)local_178 = 7;
            local_170 = v4;
            v5 = lstrlenW(u"htmlText", v4) /* likely */;
            v6 = (v5 << 2) + 4;
            if (v6 < 129) {
                v7 = (uint64_t)local_158;
            } else {
                v7 = sub_14038f5c0(v6) /* likely */;
            }
            v8 = v5;
            v9 = (void *)u"htmlText";
            v10 = v6;
            v11 = v7;
            while (v8 != 0) {
                v12 = *(uint16_u *)v9;
                if (v12 == 0) break;
                if (v10 == 0) goto continue_b28;
                if ((uint32_t)((uint64_t)v12 - 0xfffe) >= 2) {
                    if (v12 > 0xdbff) {
                        if (v12 == 0xdc00 || v12 == 0xdf80 || v12 == 0xdfff) goto L_140d02f50;
                    } else {
                        if (v12 == 0xdbff || v12 == 0xd800 || v12 == 0xdb7f || v12 == 0xdb80) goto L_140d02f50;
                        if (v12 < 128) {
                            v13 = v12;
                            goto L_b27;
                        }
                        if (v12 <= 2047) {
                            if (v10 > 1) {
                                *(uint8_t *)v11 = (uint8_t)(v12 >> 6) | 0xc0;
                                *(uint8_t *)(v11 + 1) = ((uint8_t)v12 & 0x3f) | 0x80;
                                v10 = v10 - 2;
                                v11 = v11 + 2;
                                goto continue_b28;
                            }
                            v10 = 0;
                            goto continue_b28;
                        }
                    }
                    if (v10 > 2) {
                        *(uint8_t *)v11 = (uint8_t)((uint32_t)v12 >> 12) | 0xe0;
                        *(uint8_t *)(v11 + 1) = ((uint8_t)(v12 >> 6) & 0x3f) | 0x80;
                        *(uint8_t *)(v11 + 2) = ((uint8_t)v12 & 0x3f) | 0x80;
                        v10 = v10 - 3;
                        v11 = v11 + 3;
                        goto continue_b28;
                    }
                    v10 = 0;
                    goto continue_b28;
                }
            L_140d02f50:
                v13 = 63;
            L_b27:
                *(uint8_t *)v11 = v13;
                v10 = v10 - 1;
                v11 = v11 + 1;
            continue_b28:
                v8 = v8 - 1;
                v9 = v9 + 2;
            }
            *(uint8_t *)v11 = 0;
            local_d8 = v7;
            v14 = (void *)a1->f0x70_64;
            VCALL(v14, 5)(v14, a1->f0x80_64, v7, local_190, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
            v15 = (void *)local_d8;
            if (v15 != NULL) {
                *(uint8_t *)v15 = 0;
                if (local_d8 != (uint64_t)local_158) {
                    sub_14038f780();
                }
            }
            if ((*(uint8_t *)local_178 & 0x40) != 0) {
                v16 = (void *)local_180;
                VCALL(v16, 2)(v16, local_190, local_170) /* likely */;
            }
        }
    }
    *(uint64_u *)local_198 = 0;
    v17 = local_1a0;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
