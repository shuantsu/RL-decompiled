/* class_141e1dbd8::vf6 @ 0x140d26570
 * name: class_141e1dbd8::vf6 (vtable); C name class_141e1dbd8__vf6
 * 1079 bytes, 32 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d265b2 QueryPerformanceCounter (import)
 *   0x140d26612 (indirect)
 *   0x140d26639 sub_140396550
 *   0x140d26651 sub_14038eaa0
 *   0x140d2668f sub_140396550
 *   0x140d266af sub_14038f780
 *   0x140d266e0 sub_14038eaa0
 *   0x140d266f6 sub_14038eaa0
 *   0x140d2672d sub_140396550
 *   0x140d26754 sub_14038f780
 *   0x140d2677c sub_14038f780
 *   0x140d26790 sub_14038eaa0
 *   0x140d267b7 sub_140d49eb0
 *   0x140d267c6 sub_14038eaa0
 *   0x140d2681e sub_140396550
 *   0x140d26846 sub_14038f780
 *   0x140d2686e sub_14038f780
 *   0x140d2687e sub_140d19250
 *   0x140d2689b sub_140396550
 *   0x140d268ae ordinal_8 (import)
 *   0x140d268bc ordinal_9 (import)
 *   0x140d268c5 ordinal_15 (import)
 *   0x140d26905 sub_140398300
 *   0x140d26939 sub_140396550
 *   0x140d2694e sub_140324820
 *   0x140d26972 sub_140396550
 *   0x140d26981 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e1dce0 u"ServerListResponse: Got server details (index: %i)"
 *   0x141e1dd50 u"Ping: %i, bHadSuccessfulResponse: %i, bDoNotRefresh: %i, Gam..."
 *   0x141e1dde0 u"Map: %s, GameDescription: %s, AppId: %i, Players: %i, MaxPla..."
 *   0x141e1de90 u"bPassword: %i, bSecure: %i, LastPlayed: %i, Version: %i, Ser..."
 *   0x141e1df40 u"ServerListResponse: Warning!!! 'GetServerDetails' returned N..."
 *   0x141e1dfc0 u"ServerListResponse: Server '%i' failed to respond"
 *   0x141e1e030 u"ServerListResponse: Server '%i' Address: %s"
 *   0x141e1e090 u"ServerListResponse: No extra server details available"
 *   0x141e1e100 u"ServerListResponse: Got server list response without matchin..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250dd50 g_14250dd50 read 8
 * class: class_141e1dbd8 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1dbd8 vtable_141e1dbd8 [code]
 * interface:
 *   signature: void class_141e1dbd8__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1dbd8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32 */

struct s_140d26570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[52];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26570_32) == 120, "");

struct s_140d26570_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[130];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[2];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26570_33) == 173, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d26570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26570_34) == 264, "");

struct s_140d26570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26570_35) == 264, "");

struct s_140d26570_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26570_36) == 264, "");

struct s_140d26570_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26570_37) == 264, "");

struct s_140d26570_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26570_38) == 264, "");

// 0x140d26570 class_141e1dbd8__vf6 (1079 bytes)
// likely: that there is no result (heuristic)
void class_141e1dbd8__vf6(struct class_141e1dbd8 *this)
{
    struct s_140d26570_32 *v1;
    uint64_t v2, v3, v6, v8, v9, v11, v12, v18, v22, v24;
    void *v4, *v13, *v20, *v21, *v23, *v25, *v26;
    struct s_140d26570_33 *v5;
    struct s_140396550_0 *v7;
    uint32_t v10, v14, v15, v16, v17;
    struct s_140d26570_36 *v19;
    uint64_t local_598;
    uint8_t local_590[8];
    uint8_t local_588[256];
    uint64_t local_488;
    uint8_t local_478[256];
    uint64_t local_378;
    uint8_t local_368[256];
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    QueryPerformanceCounter(&local_598) /* likely */;
    *(uint32_u *)(this->f0x18_64 + 116) = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)local_598 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
    v1 = (struct s_140d26570_32 *)this->f0x18_64;
    if (v1->f0x30_8 == 0) {
        v2 = (uint64_t)u"ServerListResponse: Got server list response without matching query";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
        return;
    }
    v3 = v1->f0x38_64;
    if (v3 == 0 || this->f0x20_64 != v3) {
        v2 = (uint64_t)u"ServerListResponse: Got server list response without matching query";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
        return;
    }
    v4 = *(ptr_u *)&g_14250dd50;
    v5 = (struct s_140d26570_33 *)VCALL(v4, 7)(v4, v3, this->f0x28_32) /* likely */;
    v6 = this->f0x28_32;
    v7 = *(ptr_u *)&g_1422b1420;
    if (this->f0x2c_32 == 0) {
        sub_140396550(v7, 849, u"ServerListResponse: Server '%i' failed to respond", v6) /* likely */;
        if (v5 == NULL) {
            v2 = (uint64_t)u"ServerListResponse: No extra server details available";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
            return;
        }
        v8 = ((fn_t)*(uint64_u *)&g_141a4be38)(v5->f0x4_32) /* likely */;
        v9 = ((fn_t)*(uint64_u *)&g_141a4be40)(v5->f0x2_16) /* likely */;
        v10 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v9) /* likely */;
        sub_140398300(&local_598, u"%i.%i.%i.%i:%i", (uint8_t)v8, (uint8_t)(v8 >> 8), (uint8_t)(v8 >> 16), (uint32_t)v8 >> 24, v10) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ServerListResponse: Server '%i' Address: %s", this->f0x28_32, *(uint32_u *)local_590 != 0 ? local_598 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_590 = 0;
        v11 = local_598;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        return;
    }
    sub_140396550(v7, 849, u"ServerListResponse: Got server details (index: %i)", v6) /* likely */;
    if (v5 == NULL) {
        v2 = (uint64_t)u"ServerListResponse: Warning!!! 'GetServerDetails' returned NULL";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
        return;
    }
    v12 = *(uint64_u *)(sub_14038eaa0(local_588, (void *)v5 + 14) + 256);
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Ping: %i, bHadSuccessfulResponse: %i, bDoNotRefresh: %i, GameDir: %s", v5->f0x8_32, v5->f0xc_8, v5->f0xd_8, v12) /* likely */;
    v13 = (void *)local_488;
    if (v13 != NULL) {
        *(uint16_u *)v13 = 0;
        if (local_488 != (uint64_t)local_588) {
            sub_14038f780();
        }
    }
    v14 = v5->f0x9c_32;
    v15 = v5->f0x98_32;
    v16 = v5->f0x94_32;
    v17 = v5->f0x90_32;
    v18 = *(uint64_u *)(sub_14038eaa0(local_368, (void *)v5 + 78) + 256);
    v19 = (struct s_140d26570_36 *)sub_14038eaa0(local_478, (void *)v5 + 46);
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Map: %s, GameDescription: %s, AppId: %i, Players: %i, MaxPlayers: %i, BotPlayers: %i", v19->f0x100_64, v18, v17, v16, v15, v14) /* likely */;
    v20 = (void *)local_378;
    if (v20 != NULL) {
        *(uint16_u *)v20 = 0;
        if (local_378 != (uint64_t)local_478) {
            sub_14038f780();
        }
    }
    v21 = (void *)local_268;
    if (v21 != NULL) {
        *(uint16_u *)v21 = 0;
        if (local_268 != (uint64_t)local_368) {
            sub_14038f780();
        }
    }
    v22 = *(uint64_u *)(sub_14038eaa0(local_148, (void *)v5 + 236) + 256);
    if (v5->f0xac_8 != 0) {
        v23 = (void *)v5 + 172;
    } else {
        v23 = (void *)sub_140d49eb0(v5, v5->f0x4_32, v5->f0x0_16);
    }
    v24 = *(uint64_u *)(sub_14038eaa0(local_258, v23) + 256);
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"bPassword: %i, bSecure: %i, LastPlayed: %i, Version: %i, ServerName: %s, GameTags: %s", v5->f0xa0_8, v5->f0xa1_8, v5->f0xa4_32, v5->f0xa8_32, v24, v22) /* likely */;
    v25 = (void *)local_158;
    if (v25 != NULL) {
        *(uint16_u *)v25 = 0;
        if (local_158 != (uint64_t)local_258) {
            sub_14038f780();
        }
    }
    v26 = (void *)local_48;
    if (v26 != NULL) {
        *(uint16_u *)v26 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    sub_140d19250(this->f0x10_64, this->f0x18_64, v5);
    return;
}
