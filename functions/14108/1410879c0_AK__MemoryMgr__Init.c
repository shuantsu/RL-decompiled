/* enum AKRESULT AK::MemoryMgr::Init(struct AkMemSettings*) @ 0x1410879c0
 * name: ?Init@MemoryMgr@AK@@YA?AW4AKRESULT@@PEAUAkMemSettings@@@Z (symbol); C name AK__MemoryMgr__Init
 * 712 bytes, 26 blocks, 147 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410879c9 bool AK::MemoryMgr::IsInitialized(void)
 *   0x141087b0e sub_14108b830
 *   0x141087b15 sub_14108b620
 *   0x141087c6e sub_1410881c0
 * tail calls:
 *   sub_141087d20
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d68 g_142518d68 write 8
 *   0x142518d78 g_142518d78 write 4
 *   0x142518d7c g_142518d7c write 1
 *   0x142518d80 g_142518d80 write 8
 *   0x142518d88 g_142518d88 write 8
 *   0x142518d90 g_142518d90 write 8
 *   0x142518d98 g_142518d98 write 8
 *   0x142518da0 g_142518da0 write 8
 *   0x142518da8 g_142518da8 write 8
 *   0x142518db0 g_142518db0 write 8
 *   0x142518db8 g_142518db8 write 8
 *   0x142518dc0 g_142518dc0 write 8
 *   0x142518dc8 g_142518dc8 write 8
 *   0x142518dd0 g_142518dd0 write 8
 *   0x142518dd8 g_142518dd8 write 1
 *   0x142518ddc g_142518ddc write|arg 16
 *   (5 more)
 * interface:
 *   signature: i32@rax AK__MemoryMgr__Init(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410879c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[19];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410879c0_0) == 208, "");

// 0x1410879c0 AK__MemoryMgr__Init (712 bytes)
// likely: the result (heuristic)
int32_t AK__MemoryMgr__Init(struct s_1410879c0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint128_t v9, v10;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if ((uint8_t)AK__MemoryMgr__IsInitialized() != 0) {
        return 1;
    }
    if (a1 == NULL) {
        return 2;
    }
    *(uint32_u *)&g_142518e48 = a1->f0xc8_32;
    *(uint8_t *)&g_142518dd8 = a1->f0x58_8;
    v1 = a1->f0x70_64;
    *(uint64_u *)&g_142518df0 = v1;
    v2 = a1->f0x78_64;
    *(uint64_u *)&g_142518df8 = v2;
    v3 = a1->f0x90_32;
    *(uint32_u *)&g_142518e10 = v3;
    *(uint128_u *)&g_142518ddc = *(uint128_u *)((void *)a1 + 92);
    *(uint32_u *)&g_142518dec = a1->f0x6c_32;
    v4 = a1->f0x20_64;
    if (a1->f0x18_64 != 0) {
        if (v4 == 0) {
            return 2;
        }
        if (a1->f0x28_64 == 0) {
            return 2;
        }
        if (a1->f0x30_64 == 0) {
            return 2;
        }
        if (a1->f0x38_64 == 0) {
            return 2;
        }
        *(uint64_u *)&g_142518d80 = a1->f0x0_64;
        *(uint64_u *)&g_142518d88 = a1->f0x8_64;
        *(uint64_u *)&g_142518d90 = a1->f0x10_64;
        *(uint64_u *)&g_142518d98 = a1->f0x18_64;
        *(uint64_u *)&g_142518da0 = a1->f0x20_64;
        *(uint64_u *)&g_142518da8 = a1->f0x28_64;
        *(uint64_u *)&g_142518db0 = a1->f0x30_64;
        *(uint64_u *)&g_142518db8 = a1->f0x38_64;
        *(uint64_u *)&g_142518dc0 = a1->f0x40_64;
        *(uint64_u *)&g_142518dc8 = a1->f0x48_64;
    } else {
        if (v4 != 0 || a1->f0x28_64 != v4 || a1->f0x30_64 != v4 || a1->f0x38_64 != v4 || a1->f0x48_64 != v4) {
            return 2;
        }
        local_40 = v4;
        local_20 = v4;
        local_48 = (uint64_t)sub_141087d00;
        v5 = a1->f0x50_64;
        local_58 = v1;
        local_18 = v5;
        local_50 = v2;
        local_38 = 0x10000;
        if (v3 == 0) {
            v6 = 0x10000;
        } else {
            local_38 = v3;
            v6 = v3;
        }
        v7 = a1->f0xcc_32;
        v8 = v6 > 0x10000 ? v6 : 0x10000;
        local_30 = v8;
        if (v7 == 0) {
            local_28 = 1;
        } else if (v7 == 1) {
            v9 = 0x80000 / (uint128_t)v8;
            if ((uint128_t)(uint64_t)v9 != v9) __trap("de");
            local_28 = v9;
            if ((uint64_t)v9 <= 1) {
                local_28 = 1;
            }
        } else if (v7 != 2) {
            local_28 = 1;
        } else {
            v10 = 0x200000 / (uint128_t)v8;
            if ((uint128_t)(uint64_t)v10 != v10) __trap("de");
            if ((uint64_t)v10 < 2) {
                local_28 = 1;
            } else {
                local_28 = v10;
            }
        }
        sub_14108b830(0, &local_58);
        *(uint64_u *)&g_142518d68 = sub_14108b620(0);
        *(ptr_u *)&g_142518d80 = (void *)sub_141087870;
        *(ptr_u *)&g_142518d88 = (void *)sub_141087630;
        *(ptr_u *)&g_142518d90 = (void *)sub_141087680;
        *(ptr_u *)&g_142518d98 = (void *)sub_1410873a0;
        *(ptr_u *)&g_142518da0 = (void *)sub_1410872d0;
        *(ptr_u *)&g_142518da8 = (void *)sub_141087530;
        *(ptr_u *)&g_142518db0 = (void *)sub_141087450;
        *(ptr_u *)&g_142518db8 = (void *)sub_141087220;
        *(ptr_u *)&g_142518dc0 = (void *)sub_1410878a0;
        *(ptr_u *)&g_142518dc8 = (void *)sub_141087620;
        *(uint32_u *)&g_142518d78 = a1->f0x98_32;
        *(uint8_t *)&g_142518d7c = 1;
    }
    *(uint64_u *)&g_142518dd0 = a1->f0x50_64;
    sub_1410881c0(&g_142518ddc);
    return sub_141087d20();
}
