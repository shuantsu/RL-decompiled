/* sub_140d10c20 @ 0x140d10c20
 * 513 bytes, 31 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d10c50 (indirect)
 *   0x140d10c7b (indirect)
 *   0x140d10c9c SteamInternal_ContextInit (import)
 *   0x140d10d7a sub_140d501f0
 *   0x140d10da3 sub_1406e4490
 *   0x140d10db0 sub_140d43360
 *   0x140d10e0b (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142382370 g_142382370 arg
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250df30 g_14250df30 addr|arg
 *   0x14250df70 g_14250df70 addr
 *   0x14250df80 g_14250df80 write 16
 *   0x14250dfb0 g_14250dfb0 addr
 *   0x14250dfd0 g_14250dfd0 addr
 *   0x14250e030 g_14250e030 read 8
 *   0x14250e038 g_14250e038 read 8
 *   0x14250e298 g_14250e298 read 8
 * interface:
 *   signature: i64@rax sub_140d10c20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d10c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10c20_1) == 48, "");

struct s_140d10c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10c20_32) == 104, "");

struct s_140d10c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140d10c20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10c20_33) == 1912, "");

struct s_140d10c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint8_t f0x11c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10c20_34) == 285, "");

struct s_140d10c20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d10c20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10c20_35) == 88, "");

struct s_140d10c20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d10c20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10c20_36) == 136, "");

// 0x140d10c20 sub_140d10c20 (513 bytes)
// likely: the result (heuristic)
uint64_t sub_140d10c20(uint64_t a1, struct s_140d10c20_1 *a2)
{
    void *v1, *v3, *v4, *v16, *v18, *v20;
    uint64_t v2, v5, v11, v13, v14, v15, v21;
    uint8_t v6, v8;
    struct s_140d10c20_34 *v7;
    int64_t v9, v12, v17;
    int32_t v10;
    struct s_140d10c20_36 *v19;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        v4 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    if (*(uint64_u *)&g_14250dd10 == 0) {
        return (uint64_t)v4;
    }
    v6 = shadow_1;
    v4 = (void *)SteamInternal_ContextInit(&g_142382370) /* likely */;
    if (*(uint64_u *)(v4 + 96) == 0) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_1424fb810;
    v7 = *(ptr_u *)(v4 + 1904);
    if (v7 == NULL) {
        return (uint64_t)v4;
    }
    v8 = v7->f0x11c_8;
    if (v8 == v6) {
        return v8;
    }
    if (v6 == 0) {
        v9 = (uint64_t)&g_14250dfb0;
        do {
            sub_140d501f0(&g_14250df30, *(uint64_u *)v9);
            v9 = v9 + 8;
        } while (v9 < (int64_t)&g_14250dfd0);
    } else if (v6 == 1) {
        v10 = *(uint64_u *)&g_14250e038;
        v11 = *(uint64_u *)&g_14250e030;
        v12 = (uint64_t)&g_14250df30;
        v13 = v8;
        for (;;) {
            if (*(uint32_u *)(v12 + 8) != 1) goto continue_b16;
            v14 = v11 + ((int64_t)v10 << 3);
            if (v11 >= v14) break;
            v15 = *(uint64_u *)v12;
            v16 = (void *)v11;
            while (*(uint64_u *)v16 != v15) {
                v16 = v16 + 8;
                if ((uint64_t)v16 >= v14) goto break_b21;
            }
            v17 = (uint64_t)v16 - v11;
            if ((uint32_t)((uint64_t)v17 >> 3) == -1) break;
            v13 = v17 >> 3;
        continue_b16:
            v12 = v12 + 16;
            if (v12 >= (int64_t)&g_14250df70) {
                return v13;
            }
        }
    }
break_b21:
    v7->f0x11c_8 = v6;
    *(uint128_u *)&g_14250df80 = 0;
    v4 = (void *)sub_1406e4490();
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v18 = (void *)sub_140d43360();
    if (v18 != NULL) {
        v19 = *(ptr_u *)(v4 + 80);
        if (v19 == NULL) {
            return (uint64_t)v18;
        }
        while (v19 != v18) {
            v19 = (struct s_140d10c20_36 *)v19->f0x80_64;
            if (v19 == NULL) {
                return (uint64_t)v18;
            }
        }
    }
    v20 = *(ptr_u *)v4;
    v21 = *(uint64_u *)&g_14250e298;
    shadow_3 = v6;
    v4 = (void *)VTCALL(v20, 69)(v4, v21, v4 + 4536, &shadow_3, 0) /* likely */;
    return (uint64_t)v4;
}
