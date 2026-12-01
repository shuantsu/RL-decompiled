/* sub_140e6ada0 @ 0x140e6ada0
 * 639 bytes, 39 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6add9 sub_140e0b330
 *   0x140e6ae15 sub_140d701d0
 *   0x140e6ae21 sub_140d73770
 *   0x140e6aea4 sub_1402d2af0
 *   0x140e6aeb0 EOS_EpicAccountId_FromString (import)
 *   0x140e6aede sub_14038f780
 *   0x140e6aee6 sub_140e0b330
 *   0x140e6af22 lstrlenW (import)
 *   0x140e6af45 sub_14038f5c0
 *   0x140e6af55 memset (import)
 *   0x140e6af79 WideCharToMultiByte (import)
 *   0x140e6af9a EOS_EpicAccountId_FromString (import)
 *   0x140e6afc5 sub_14038f780
 *   0x140e6afd2 sub_140e0b330
 *   0x140e6afe6 (indirect)
 *   0x140e6b00c __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2a178 u"OnlineSubsystemEOS"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f030 g_14250f030 read|write 8
 * interface:
 *   signature: void sub_140e6ada0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0b330_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140e0b330_0; /* likely: accessed elsewhere (types.h) */

struct s_140e6ada0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ada0_1) == 12, "");

struct s_140e6ada0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e6ada0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ada0_32) == 128, "");

struct s_140e6ada0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e6ada0_34 * */
    uint8_t _pad_0x58[912];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ada0_33) == 1008, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e6ada0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e6ada0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ada0_34) == 136, "");

struct s_140e6ada0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ada0_35) == 144, "");

struct s_140e6ada0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ada0_36) == 408, "");

// 0x140e6ada0 sub_140e6ada0 (639 bytes)
// likely: that there is no result (heuristic)
void sub_140e6ada0(struct s_140e0b330_0 *a1, struct s_140e6ada0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140e6ada0_32 *v1;
    struct s_140e6ada0_33 *v2;
    void *v3, *v12, *v17;
    struct s_140e6ada0_34 *v4;
    uint64_t v5, v7, v8, v9, v11, v15;
    uint32_t v6, v10;
    struct s_140e6ada0_36 *v13;
    bool v14;
    struct s_140e6ada0_35 *v16;
    uint64_t local_188;
    uint32_t local_178;
    uint8_t local_174[132];
    uint64_t local_f0;
    uint8_t local_e8[4];
    uint8_t local_e4[132];
    uint64_t local_60;

    if (a1 == NULL) {
        return;
    }
    local_188 = a4;
    v1 = (struct s_140e6ada0_32 *)sub_140e0b330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e6ada0_33 *)v1->f0x78_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14250f030;
        if (v3 == NULL) {
            *(uint64_u *)&g_14250f030 = sub_140d701d0(u"OnlineSubsystemEOS");
            sub_140d73770();
            v3 = *(ptr_u *)&g_14250f030;
            if (v3 == NULL) goto L_b10;
        }
        v4 = (struct s_140e6ada0_34 *)v2->f0x50_64;
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            while (v4 != v3) {
                v4 = (struct s_140e6ada0_34 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v2 = NULL;
                    break;
                }
            }
        }
    }
L_b10:
    if (v2 == NULL) {
        return;
    }
    v5 = v2->f0x3e8_64;
    if (v5 == 0) {
        return;
    }
    v6 = a2->f0x8_32;
    if (a3 == 0) {
        local_178 = 0;
        if (v6 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a2->f0x0_64;
            if (v7 == 0) {
                local_f0 = 0;
                v8 = 0;
                goto L_b28;
            }
        }
        v9 = lstrlenW(v7) /* likely */;
        v10 = (v9 << 1) + 2;
        if (v10 < 129) {
            v8 = (uint64_t)local_174;
        } else {
            v8 = sub_14038f5c0(v10) /* likely */;
        }
        memset(v8, 0, v10) /* likely */;
        WideCharToMultiByte(local_178, 0, v7, (uint32_t)v9, v8, v10, 0, 0) /* likely */;
        a4 = local_188;
        local_f0 = v8;
    L_b28:
        v11 = EOS_EpicAccountId_FromString(v8) /* likely */;
        v12 = (void *)local_f0;
        if (v12 != NULL) {
            *(uint8_t *)v12 = 0;
            if (local_f0 != (uint64_t)local_174) {
                sub_14038f780();
            }
        }
        if (v11 == 0) {
            return;
        }
        v13 = (struct s_140e6ada0_36 *)sub_140e0b330(a1);
        a3 = 0;
    } else {
        v14 = v6 == 0;
        if ((v14 ? 0 : v6 - 1) == 0) {
            v11 = 0;
        } else {
            if (v14) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = a2->f0x0_64;
            }
            v16 = (struct s_140e6ada0_35 *)sub_1402d2af0(local_e8, v15);
            EOS_EpicAccountId_FromString(v16->f0x88_64, /*out rax*/ &v11) /* likely */;
            v17 = (void *)local_60;
            if (v17 != NULL) {
                *(uint8_t *)v17 = 0;
                if (local_60 != (uint64_t)local_e4) {
                    sub_14038f780();
                }
            }
        }
        v13 = (struct s_140e6ada0_36 *)sub_140e0b330(a1);
    }
    ((fn_t)a4)(v5, v13->f0x194_32, v11, a3) /* likely */;
    return;
}
