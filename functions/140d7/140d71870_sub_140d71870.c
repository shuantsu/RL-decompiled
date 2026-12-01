/* sub_140d71870 @ 0x140d71870
 * 531 bytes, 33 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d718be sub_140324c10
 *   0x140d718da memcpy (import)
 *   0x140d718f5 sub_14032f910
 *   0x140d71908 sub_140324820
 *   0x140d71956 _wcsicmp (import)
 *   0x140d7197b sub_1402e5e20
 *   0x140d71999 sub_140d7b3d0
 *   0x140d719c0 sub_1403963c0
 *   0x140d719f2 sub_140324c10
 *   0x140d71a17 memcpy (import)
 *   0x140d71a51 (indirect)
 *   0x140d71a65 sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e23280 u"[HandleVoiceModerationAgreementCallback] EpicAccountId=%s bI..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fc88 g_14250fc88 read 8
 * interface:
 *   signature: void sub_140d71870(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d71870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71870_1) == 12, "");

struct s_140d71870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71870_0) == 260, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d71870 sub_140d71870 (531 bytes)
// likely: that there is no result (heuristic)
void sub_140d71870(struct s_140d71870_0 *a1, struct s_140d71870_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v2, v12, v15, v17;
    uint64_t v3, v4, v6, v9, v10, v11, v13, v18, v20, v21;
    uint32_t v5, v7, v14, v19;
    void *v8;
    bool v16;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)&local_50;
    v1 = a2->f0x8_32;
    local_50 = 0;
    *(uint32_u *)local_48 = v1;
    *(uint32_u *)&local_48[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_50 = v3;
        v2 = *(uint32_u *)local_48;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    local_40 = a3;
    sub_14032f910((void *)a1 + 168, shadow_3, &local_50, 0);
    *(uint64_u *)local_48 = 0;
    v4 = local_50;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (a4 == 0) {
        sub_140d7b3d0((void *)a1 + 248, a2);
        v5 = a3;
    } else if ((int32_t)a1->f0x100_32 < 1) {
        sub_1402e5e20((void *)a1 + 248, a2);
        v5 = shadow_2;
    } else {
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (void *)a1->f0xf8_64;
            if (a2->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a2->f0x0_64;
            }
            v10 = v6 + (uint64_t)v8;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            if ((uint32_t)_wcsicmp(v11, v9) /* likely */ == 0) break;
            v12 = v7 + 1;
            if (v12 >= (int32_t)a1->f0x100_32) {
                sub_1402e5e20((void *)a1 + 248, a2);
                break;
            }
            v6 = v6 + 16;
            v7 = v12;
        }
        v5 = shadow_2;
    }
    if (a2->f0x8_32 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = a2->f0x0_64;
    }
    v14 = a5;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"[HandleVoiceModerationAgreementCallback] EpicAccountId=%s bIsAccepted=%d bHasResponse=%d bNewAgreement=%d", v13, v5, a4, v14) /* likely */;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if ((void *)&local_68 != a2) {
        v15 = a2->f0x8_32;
        *(uint32_u *)&local_60[4] = v15;
        *(uint32_u *)local_60 = v15;
        if (v15 < 1) {
            v16 = v15 == 0;
            v17 = v15;
            v18 = 0;
        } else {
            v18 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_68 = v18;
            v19 = *(uint32_u *)local_60;
            v16 = v19 == 0;
            v17 = v19;
        }
        if (!v16) {
            if (a2->f0x8_32 == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = a2->f0x0_64;
            }
            memcpy(v18, v20, (int64_t)v17 << 1) /* likely */;
        }
    }
    local_58 = v5 != 0;
    local_54 = v14 != 0;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250fc88, (void *)a1 + 616, &local_68, 0) /* likely */;
    *(uint64_u *)local_60 = 0;
    v21 = local_68;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
