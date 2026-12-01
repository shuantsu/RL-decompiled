/* sub_140309630 @ 0x140309630
 * 666 bytes, 55 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030964c sub_1403963c0
 *   0x140309668 (indirect)
 *   0x140309712 sub_1403ad9a0
 *   0x14030971e sub_1403ae6f0
 *   0x14030973c (indirect)
 *   0x1403097af sub_1403b19b0
 *   0x140309822 sub_1403ad9a0
 *   0x14030982e sub_1403ae6f0
 *   0x14030984c (indirect)
 * structure: 29 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b50e70 u"UObjectUtil::InitProperties() Object is NULL"
 * globals:
 *   0x141b51cd8 g_141b51cd8 addr|stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_140309630(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140309630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140309630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309630_1) == 88, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140309630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140309630_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309630_32) == 144, "");

struct s_140309630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140309630_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140309630_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309630_33) == 104, "");

struct s_140309630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309630_34) == 492, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140309630 sub_140309630 (666 bytes)
// likely: that there is no result (heuristic)
void sub_140309630(uint64_t a1, struct s_140309630_1 *a2)
{
    struct s_140309630_32 *v1, *v7, *v8;
    struct s_140309630_33 *v2, *v6;
    uint64_t v3, v4, v5, v9, v10, v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UObjectUtil::InitProperties() Object is NULL") /* likely */;
        return;
    }
    VCALL(a2, 64)(a2, 0, 0) /* likely */;
    v1 = (struct s_140309630_32 *)a2->f0x50_64;
    shadow_1 = (uint64_t)&g_141b51cd8;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140309630_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    for (;;) {
        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) break;
        v2 = (struct s_140309630_33 *)v2->f0x60_64;
        if (v2 == NULL) {
            return;
        }
    }
    if (v2 == NULL) {
        return;
    }
    for (;;) {
        v3 = *(uint64_u *)shadow_1;
        if (v3 != (uint64_t)sub_14030c9c0) {
            v4 = ((fn_t)v3)(&shadow_1, v1, v2) /* likely */;
        } else {
            v5 = v2->f0x40_64;
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
            }
            v4 = v5 != *(uint64_u *)&g_142471e78;
        }
        if ((uint32_t)v4 == 0) {
            v2 = (struct s_140309630_33 *)v2->f0x60_64;
            if (v1 == NULL) goto continue_b22;
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto continue_b22;
                v2 = (struct s_140309630_33 *)v2->f0x60_64;
            }
            v1 = NULL;
            goto continue_b22;
        }
        if (v2 == NULL) {
            return;
        }
        for (;;) {
            sub_1403b19b0(a2, v2, 0xffffffff);
            v6 = (struct s_140309630_33 *)v2->f0x60_64;
            if (v1 == NULL) {
                v7 = v1;
            } else {
                while (v6 != NULL) {
                    if ((*(uint32_u *)(v6->f0x50_64 + 488) & 0x8000) != 0) {
                        v7 = v1;
                        goto L_b33;
                    }
                    v6 = (struct s_140309630_33 *)v6->f0x60_64;
                }
                v1 = NULL;
                v7 = v1;
            }
        L_b33:
            if (v6 == NULL) {
                return;
            }
            v8 = v1;
            v2 = v6;
            v1 = v7;
            for (;;) {
                v9 = *(uint64_u *)shadow_1;
                if (v9 != (uint64_t)sub_14030c9c0) {
                    v10 = ((fn_t)v9)(&shadow_1, v8, v6) /* likely */;
                } else {
                    v11 = v6->f0x40_64;
                    if (*(uint64_u *)&g_142471e78 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                    }
                    v10 = v11 != *(uint64_u *)&g_142471e78;
                }
                if ((uint32_t)v10 != 0) goto continue_14030989f;
                v6 = (struct s_140309630_33 *)v6->f0x60_64;
                if (v8 == NULL) goto continue_b47;
                if (v6 == NULL) {
                    v8 = NULL;
                } else {
                    for (;;) {
                        if ((*(uint32_u *)(v6->f0x50_64 + 488) & 0x8000) != 0) break;
                        v6 = (struct s_140309630_33 *)v6->f0x60_64;
                        if (v6 == NULL) {
                            v8 = NULL;
                            break;
                        }
                    }
                }
            continue_b47:
                if (v6 == NULL) break;
                v2 = v6;
                v1 = v8;
            }
            return;
        continue_14030989f:
            if (v2 == NULL) {
                return;
            }
        }
    continue_b22:
        if (v2 == NULL) {
            return;
        }
    }
}
