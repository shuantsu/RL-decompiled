/* sub_1403e5830 @ 0x1403e5830
 * 617 bytes, 37 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e5852 PeekMessageW (import)
 *   0x1403e58cb ImmGetDefaultIMEWnd (import)
 *   0x1403e58d5 ShowOwnedPopups (import)
 *   0x1403e591b ImmIsUIMessageW (import)
 *   0x1403e593d (indirect)
 *   0x1403e5962 sub_140828b70
 *   0x1403e596e sub_1408290b0
 *   0x1403e59d2 sub_140ce8ac0
 *   0x1403e5a28 (indirect)
 *   0x1403e5a3f ImmGetVirtualKey (import)
 *   0x1403e5a4e TranslateMessage (import)
 *   0x1403e5a58 DispatchMessageW (import)
 *   0x1403e5a72 PeekMessageW (import)
 * structure: 22 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fec08 g_1424fec08 read|write 8
 * interface:
 *   signature: i64@rax sub_1403e5830()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e5830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1403e5830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5830_32) == 1912, "");

struct s_1403e5830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5830_33) == 104, "");

struct s_1403e5830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403e5830_35 * */
    uint8_t _pad_0x58[296];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5830_34) == 392, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403e5830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403e5830_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5830_35) == 136, "");

struct s_1403e5830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403e5830_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5830_36) == 104, "");

struct s_1403e5830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5830_37) == 72, "");

// 0x1403e5830 sub_1403e5830 (617 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e5830(void)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v4, v7, v10, v15;
    bool v5;
    uint8_t v6;
    struct s_1403e5830_32 *v9;
    void *v11, *v13, *v18;
    struct s_1403e5830_34 *v12;
    struct s_1403e5830_35 *v14;
    struct s_1403e5830_36 *v16;
    struct s_1403e5830_37 *v17;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_38;
    uint8_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = PeekMessageW(&local_68, 0, 0, 0, 1) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    do {
        v2 = local_60;
        v3 = (v2 - 256) & 0xfffffffa;
        v4 = v2 - 269;
        v5 = v2 - 513 < 2;
        if (v4 < 3) {
            v6 = 1;
        } else {
            v7 = v2 - 641;
            if (v7 < 17) {
                v6 = 1;
            } else {
                v6 = 0;
            }
        }
        if ((v3 != 0 || local_58 != 229) && !v5 && v6 == 0) goto continue_b34;
        v8 = ImmGetDefaultIMEWnd(local_68, v3 == 0, v5) /* likely */;
        ShowOwnedPopups(v8, 0) /* likely */;
        v9 = *(ptr_u *)&g_1424fb810;
        if (v9 == NULL) goto continue_b34;
        if (v9->f0x770_64 == 0) goto continue_b34;
        v10 = local_60;
        if (v10 - 256 >= 2 && v10 - 513 >= 2) {
            if ((uint32_t)ImmIsUIMessageW(0, v10, local_58, local_50) /* likely */ == 0) goto continue_b34;
            v9 = *(ptr_u *)&g_1424fb810;
        }
        v11 = (void *)(v9->f0x770_64 + 96);
        v12 = (struct s_1403e5830_34 *)VCALL(v11, 29)(v11) /* likely */;
        if (v12 == NULL) goto continue_b34;
        v13 = *(ptr_u *)&g_1424fec08;
        if (v13 == NULL) {
            *(uint64_u *)&g_1424fec08 = sub_140828b70(u"Engine");
            sub_1408290b0();
            v13 = *(ptr_u *)&g_1424fec08;
            if (v13 == NULL) goto L_b24;
        }
        v14 = (struct s_1403e5830_35 *)v12->f0x50_64;
        if (v14 == NULL) goto continue_b34;
        while (v14 != v13) {
            v14 = (struct s_1403e5830_35 *)v14->f0x80_64;
            if (v14 == NULL) goto continue_b34;
        }
    L_b24:
        if (v12->f0x180_64 == 0) goto continue_b34;
        if (local_60 != 256) {
            v15 = 0;
        } else if (local_58 == 229) {
            v15 = 1;
        } else {
            v15 = 0;
        }
        v16 = (struct s_1403e5830_36 *)sub_140ce8ac0(__noarg, 0);
        if (v16 != NULL) {
            v17 = (struct s_1403e5830_37 *)v16->f0x60_64;
            if (v17 != NULL) {
                v18 = (void *)v17->f0x40_64;
                if (v18 != NULL) {
                    local_2c = local_60;
                    local_28 = local_58;
                    local_20 = local_50;
                    local_18 = local_68;
                    local_34 = 0;
                    local_38 = 27;
                    local_30 = 1;
                    local_10 = 0;
                    v15 = (uint32_t)VCALL(v18, 35)(v18, &local_38) /* likely */ == 0 ? v15 : 0;
                }
            }
        }
        if (v15 != 0) {
            local_58 = (uint32_t)ImmGetVirtualKey(local_68) /* likely */;
        }
    continue_b34:
        TranslateMessage(&local_68) /* likely */;
        DispatchMessageW(&local_68) /* likely */;
        v1 = PeekMessageW(&local_68, 0, 0, 0, 1) /* likely */;
    } while ((uint32_t)v1 != 0);
    return v1;
}
