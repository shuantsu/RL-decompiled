/* sub_1416bda20 @ 0x1416bda20
 * 702 bytes, 53 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bda46 ImmGetContext (import)
 *   0x1416bda59 ImmGetConversionStatus (import)
 *   0x1416bda71 strcmp (import)
 *   0x1416bdada strcmp (import)
 *   0x1416bdb32 strcmp (import)
 *   0x1416bdb3e ImmGetOpenStatus (import)
 *   0x1416bdb4d ImmSetOpenStatus (import)
 *   0x1416bdb68 strcmp (import)
 *   0x1416bdb74 ImmGetOpenStatus (import)
 *   0x1416bdb83 ImmSetOpenStatus (import)
 *   0x1416bdb96 strcmp (import)
 *   0x1416bdba2 ImmGetOpenStatus (import)
 *   0x1416bdbb1 ImmSetOpenStatus (import)
 *   0x1416bdbcc strcmp (import)
 *   0x1416bdbd8 ImmGetOpenStatus (import)
 *   0x1416bdbe7 ImmSetOpenStatus (import)
 *   0x1416bdc02 strcmp (import)
 *   0x1416bdc0e ImmGetOpenStatus (import)
 *   0x1416bdc1d ImmSetOpenStatus (import)
 *   0x1416bdc30 strcmp (import)
 *   0x1416bdc3c ImmGetOpenStatus (import)
 *   0x1416bdc4a ImmSetOpenStatus (import)
 *   0x1416bdc5b strcmp (import)
 *   0x1416bdcb6 ImmSetConversionStatus (import)
 *   0x1416bdcc6 ImmReleaseContext (import)
 * structure: 28 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 *   0x14205bf10 "DirectInput"
 *   0x14205cb80 "StatusWindow_OnShape"
 *   0x14205cb98 "StatusWindow_OnInputMode"
 *   0x14205cbb8 "Hiragana"
 *   0x14205cbc8 "Full-Width Katakana"
 *   0x14205cbe0 "Full-Width Alphanumeric"
 *   0x14205cbf8 "Half-Width Katakana"
 *   0x14205cc10 "Half-Width Alphanumeric"
 *   0x14205cc28 "StatusWindow_OnSymbol"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14205a5d0 slot 11, class_14205c9a0 slot 11
 * vtable slots:
 *   slot 11 of 0x14205a5d0 vtable_14205a5d0 [code]
 *   slot 11 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: void sub_1416bda20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416bda20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1416bda20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bda20_0) == 128, "");

struct s_1416bda20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bda20_32) == 112, "");

// 0x1416bda20 sub_1416bda20 (702 bytes)
// likely: that there is no result (heuristic)
void sub_1416bda20(struct s_1416bda20_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = ImmGetContext(*(uint64_u *)(a1->f0x78_64 + 104)) /* likely */;
    ImmGetConversionStatus(v1, &shadow_0, &shadow_3) /* likely */;
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)strcmp(a2, "StatusWindow_OnShape") /* likely */ != 0) {
        if ((uint32_t)strcmp(a2, "StatusWindow_OnInputMode") /* likely */ != 0) {
            if ((uint32_t)strcmp(a2, "StatusWindow_OnSymbol") /* likely */ == 0) {
                v2 = 0;
                for (;;) {
                    if (*(uint8_t *)(a3 + v2) != *(uint8_t *)("false" + v2)) break;
                    if (v2 == 5) {
                        shadow_0 = shadow_0 & 0xfffffbff;
                        break;
                    }
                    v2 = v2 + 1;
                }
                v3 = 0;
                for (;;) {
                    if (*(uint8_t *)(a3 + v3) != *(uint8_t *)("true" + v3)) break;
                    if (v3 == 4) {
                        shadow_0 = shadow_0 | 0x400;
                        break;
                    }
                    v3 = v3 + 1;
                }
            }
        } else {
            v4 = 0;
            for (;;) {
                if (*(uint8_t *)(a3 + v4) != *(uint8_t *)("false" + v4)) break;
                if (v4 == 5) {
                    shadow_0 = shadow_0 & 0xfffffffe;
                    break;
                }
                v4 = v4 + 1;
            }
            v5 = 0;
            for (;;) {
                if (*(uint8_t *)(a3 + v5) != *(uint8_t *)("true" + v5)) break;
                if (v5 == 4) {
                    shadow_0 = shadow_0 | 1;
                    break;
                }
                v5 = v5 + 1;
            }
            if ((uint32_t)strcmp(a3, "Hiragana", "false") /* likely */ == 0) {
                v6 = ImmGetOpenStatus(v1) /* likely */;
                if ((uint32_t)v6 == 0) {
                    ImmSetOpenStatus(v1, (uint32_t)(v6 + 1)) /* likely */;
                }
                shadow_0 = (shadow_0 & 0xfffffffd) | 1;
            }
            if ((uint32_t)strcmp(a3, "Full-Width Katakana") /* likely */ == 0) {
                v7 = ImmGetOpenStatus(v1) /* likely */;
                if ((uint32_t)v7 == 0) {
                    ImmSetOpenStatus(v1, (uint32_t)(v7 + 1)) /* likely */;
                }
                shadow_0 = shadow_0 | 0xb;
            }
            if ((uint32_t)strcmp(a3, "Full-Width Alphanumeric") /* likely */ == 0) {
                v8 = ImmGetOpenStatus(v1) /* likely */;
                if ((uint32_t)v8 == 0) {
                    ImmSetOpenStatus(v1, (uint32_t)(v8 + 1)) /* likely */;
                }
                shadow_0 = (shadow_0 & 0xfffffffe) | 8;
            }
            if ((uint32_t)strcmp(a3, "Half-Width Katakana") /* likely */ == 0) {
                v9 = ImmGetOpenStatus(v1) /* likely */;
                if ((uint32_t)v9 == 0) {
                    ImmSetOpenStatus(v1, (uint32_t)(v9 + 1)) /* likely */;
                }
                shadow_0 = (shadow_0 & 0xfffffff7) | 3;
            }
            if ((uint32_t)strcmp(a3, "Half-Width Alphanumeric") /* likely */ == 0) {
                v10 = ImmGetOpenStatus(v1) /* likely */;
                if ((uint32_t)v10 == 0) {
                    ImmSetOpenStatus(v1, (uint32_t)(v10 + 1)) /* likely */;
                }
                shadow_0 = shadow_0 & 0xfffffff6;
            }
            if ((uint32_t)strcmp(a3, "DirectInput") /* likely */ == 0) {
                if ((uint32_t)ImmGetOpenStatus(v1) /* likely */ != 0) {
                    ImmSetOpenStatus(v1, 0) /* likely */;
                }
            }
        }
    } else {
        v11 = 0;
        for (;;) {
            if (*(uint8_t *)(a3 + v11) != *(uint8_t *)("false" + v11)) break;
            if (v11 == 5) {
                shadow_0 = shadow_0 & 0xfffffff7;
                break;
            }
            v11 = v11 + 1;
        }
        v12 = 0;
        for (;;) {
            if (*(uint8_t *)(a3 + v12) != *(uint8_t *)("true" + v12)) break;
            if (v12 == 4) {
                shadow_0 = shadow_0 | 8;
                break;
            }
            v12 = v12 + 1;
        }
    }
    ImmSetConversionStatus(v1, shadow_0, shadow_3) /* likely */;
    ImmReleaseContext(*(uint64_u *)(a1->f0x78_64 + 104), v1) /* likely */;
    return;
}
