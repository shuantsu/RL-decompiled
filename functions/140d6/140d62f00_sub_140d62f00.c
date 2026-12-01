/* sub_140d62f00 @ 0x140d62f00
 * 660 bytes, 40 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d62f46 sub_140d69da0
 *   0x140d62f61 sub_1403963c0
 *   0x140d62f6f EOS_ProductUserId_IsValid (import)
 *   0x140d62f8b sub_1402ec510
 *   0x140d62fe2 (indirect)
 *   0x140d62ff5 sub_140324820
 *   0x140d63020 sub_1402ec510
 *   0x140d6304f _wcsicmp (import)
 *   0x140d63069 sub_140d7dbb0
 *   0x140d6307f sub_140d6bfc0
 *   0x140d63095 sub_140d6c4a0
 *   0x140d630af sub_140396550
 *   0x140d630be EOS_ProductUserId_IsValid (import)
 *   0x140d630d7 sub_1402ec510
 *   0x140d6312c sub_140324c10
 *   0x140d6314a memcpy (import)
 *   0x140d63157 sub_140d68f50
 *   0x140d6316f sub_140d7b6d0
 *   0x140d6318d void std::_Xbad_function_call(void) (import)
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2d480 u"Failed to query EAS ID, aborting RTC participant status chan..."
 *   0x141e2d500 u"Voice - OnParticipantStatusChanged ERROR: ParticipantStatus ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250f070 g_14250f070 read 1
 * interface:
 *   signature: void sub_140d62f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d62f00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62f00_1) == 12, "");

struct s_140d62f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d6bfc0_0 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62f00_0) == 36, "");

struct s_140d6bfc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec510_0; /* likely: accessed elsewhere (types.h) */

struct s_140d62f00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62f00_32) == 12, "");

struct s_140d62f00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62f00_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d62f00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d68f50_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62f00_34) == 12, "");

struct s_140d68f50_0; /* likely: accessed elsewhere (types.h) */

// 0x140d62f00 sub_140d62f00 (660 bytes)
// likely: that there is no result (heuristic)
void sub_140d62f00(struct s_140d62f00_0 *a1, struct s_140d62f00_1 *a2)
{
    uint32_t v1, v16;
    bool v2;
    struct s_140d6bfc0_0 *v3, *v17;
    uint64_t v4, v10, v13, v14, v23;
    struct s_1402ec510_0 *v5;
    struct s_140d62f00_32 *v6;
    void *v7, *v8, *v9, *v20;
    struct s_1402ec510_0 *v11, *v15;
    struct s_140d62f00_33 *v12;
    struct s_140d62f00_34 *v18;
    struct s_140d68f50_0 *v19;
    int32_t v21, v22;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x8_32;
    v2 = v1 == 0;
    if ((v2 ? 0 : v1 - 1) == 0) {
        if ((uint32_t)sub_140d69da0(a1->f0x0_64 + 264, a1->f0x18_64) == 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to query EAS ID, aborting RTC participant status change") /* likely */;
            v3 = (struct s_140d6bfc0_0 *)a1->f0x0_64;
            v4 = a1->f0x18_64;
            if ((uint32_t)EOS_ProductUserId_IsValid(v4) /* likely */ != 1) {
                return;
            }
            v5 = (void *)v3 + 344;
            v6 = (struct s_140d62f00_32 *)sub_1402ec510(v5, v4);
            if (v6 == NULL) {
                return;
            }
            v7 = (void *)v6->f0x0_64;
            v8 = v7 + (int64_t)(int32_t)v6->f0x8_32 * 72;
            if (v7 == v8) {
                sub_140d7b6d0(v5, v4);
                return;
            }
            do {
                if (*(uint8_t *)&g_14250f070 != 0) goto continue_b10;
                local_28 = 0;
                *(uint64_u *)local_20 = 0;
                shadow_1 = (uint64_t)&local_28;
                v9 = *(ptr_u *)(v7 + 64);
                if (v9 == NULL) {
                    std__Xbad_function_call(v9) /* likely */;
                    __trap("bp");
                }
                VCALL(v9, 2)(v9, &local_28) /* likely */;
                *(uint64_u *)local_20 = 0;
                v10 = local_28;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    local_28 = 0;
                }
            continue_b10:
                v7 = v7 + 72;
            } while (v7 != v8);
            sub_140d7b6d0(v5, v4);
            return;
        }
    }
    v11 = (struct s_1402ec510_0 *)(a1->f0x0_64 + 264);
    v12 = (struct s_140d62f00_33 *)sub_1402ec510(v11, a1->f0x18_64);
    if (v12 != NULL) {
        if (v2) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = a2->f0x0_64;
        }
        if (v12->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v12->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v14, v13) /* likely */ != 0) {
            v15 = (struct s_1402ec510_0 *)(a1->f0x0_64 + 264);
            sub_140d7dbb0(v15, (void *)a1 + 24, a2);
        }
    } else {
        sub_140d7dbb0(v11, (void *)a1 + 24, a2);
    }
    v16 = a1->f0x20_32;
    if (v16 != 0) {
        if (v16 != 1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Voice - OnParticipantStatusChanged ERROR: ParticipantStatus is invalid!") /* likely */;
        } else {
            sub_140d6c4a0(a1->f0x0_64, a2, (void *)a1 + 8);
        }
    } else {
        sub_140d6bfc0(a1->f0x0_64, a2, (void *)a1 + 8);
    }
    v17 = (struct s_140d6bfc0_0 *)a1->f0x0_64;
    v4 = a1->f0x18_64;
    if ((uint32_t)EOS_ProductUserId_IsValid(v4) /* likely */ != 1) {
        return;
    }
    v5 = (void *)v17 + 344;
    v18 = (struct s_140d62f00_34 *)sub_1402ec510(v5, v4);
    if (v18 == NULL) {
        return;
    }
    v19 = (struct s_140d68f50_0 *)v18->f0x0_64;
    v20 = (void *)v19 + (int64_t)(int32_t)v18->f0x8_32 * 72;
    if (v19 == v20) {
        sub_140d7b6d0(v5, v4);
        return;
    }
    do {
        shadow_1 = (uint64_t)&local_28;
        v21 = a2->f0x8_32;
        local_28 = 0;
        *(uint32_u *)local_20 = v21;
        *(uint32_u *)&local_20[4] = v21;
        if (v21 < 1) {
            v22 = v21;
            v23 = 0;
        } else {
            v23 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
            local_28 = v23;
            v22 = *(uint32_u *)local_20;
        }
        if (v22 != 0) {
            memcpy(v23, a2->f0x0_64, (int64_t)v22 << 1) /* likely */;
        }
        sub_140d68f50(v19, &local_28);
        v19 = (void *)v19 + 72;
    } while (v19 != v20);
    sub_140d7b6d0(v5, v4);
    return;
}
