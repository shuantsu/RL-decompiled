/* sub_14159b340 @ 0x14159b340
 * 437 bytes, 23 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159b36c (indirect)
 *   0x14159b37b class_142015520::class_142015520
 *   0x14159b3b6 sub_141560fd0
 *   0x14159b3ce (indirect)
 *   0x14159b3e4 strcmp (import)
 *   0x14159b3f7 strcmp (import)
 *   0x14159b40a strcmp (import)
 *   0x14159b41d strcmp (import)
 *   0x14159b430 strcmp (import)
 *   0x14159b453 (indirect)
 *   0x14159b45f sub_141459570
 *   0x14159b46c sub_14135f700
 *   0x14159b47c sub_1413c5580
 *   0x14159b49e (indirect)
 *   0x14159b4aa sub_141459d70
 *   0x14159b4b9 (indirect)
 *   0x14159b4c8 (indirect)
 * tail calls:
 *   sub_14135f700
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420192b0 "GlowFilter"
 *   0x1420192d0 "DropShadowFilter"
 *   0x142019918 "BlurFilter"
 *   0x142019d50 "BevelFilter"
 *   0x142019d68 "ColorMatrixFilter"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14159b340(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159b340_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b340_2) == 72, "");

struct s_14159b340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159b340_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b340_0) == 104, "");

struct class_142015520; /* likely: a class, its layout is in types.h */

struct s_14159b340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159b340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b340_32) == 24, "");

struct s_14159b340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b340_33) == 72, "");

struct s_14159b340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159b340_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b340_34) == 136, "");

struct s_14159b340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b340_35) == 64, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14159b340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b340_36) == 28, "");

// 0x14159b340 sub_14159b340 (437 bytes)
// likely: that there is no result (heuristic)
void sub_14159b340(struct s_14159b340_0 *a1, uint64_t a2, struct s_14159b340_2 *a3)
{
    void *v1, *v6, *v8, *v12, *v14, *v15;
    struct class_142015520 *v2;
    struct class_142015520 *v3;
    uint64_t v4, v5, v7, v13;
    struct s_14135f700_0 *v9;
    struct s_14159b340_36 *v10;
    uint32_t v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142015520 *)VCALL(v1, 10)(v1, 48, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142015520 *)class_142015520__ctor(v2, 0);
    }
    if (a3 != NULL) {
        if (a3->f0x40_64 != 0) {
            v4 = 0;
            do {
                v5 = sub_141560fd0((void *)a3 + 64, v4) + 16;
                v6 = *(ptr_u *)(*(uint64_u *)v5 + 40);
                VCALL(v6, 4)(v6, &shadow_0) /* likely */;
                v7 = *(uint64_u *)shadow_0;
                if ((uint32_t)strcmp(v7, "GlowFilter") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v7, "BevelFilter") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v7, "DropShadowFilter") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v7, "BlurFilter") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v7, "ColorMatrixFilter") /* likely */ != 0) goto L_b13;
                            }
                        }
                    }
                }
                v8 = *(ptr_u *)(*(uint64_u *)v5 + 64);
                v9 = (struct s_14135f700_0 *)VCALL(v8, 1)(v8, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56)) /* likely */;
                sub_141459570(v3, v9);
                if (v9 != NULL) {
                    sub_14135f700(v9);
                }
            L_b13:
                v10 = (struct s_14159b340_36 *)shadow_0;
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_1413c5580(v10);
                }
                v4 = v4 + 1;
            } while (v4 < a3->f0x40_64);
        }
    }
    v12 = (void *)a1->f0x60_64;
    v13 = VCALL(v12, 54)(v12) /* likely */;
    sub_141459d70(v3, (uint8_t)v13);
    v14 = (void *)a1->f0x60_64;
    VCALL(v14, 56)(v14, v3) /* likely */;
    v15 = (void *)a1->f0x60_64;
    VCALL(v15, 53)(v15, 0) /* likely */;
    if (v3 == NULL) {
        return;
    }
    sub_14135f700(v3); return;
}
