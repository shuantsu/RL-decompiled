/* class_141e15aa0::vf78 @ 0x140d21540
 * name: class_141e15aa0::vf78 (vtable); C name class_141e15aa0__vf78
 * 1165 bytes, 31 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2bf0, unwind sub_1419f2c20, unwind sub_1419f2c30
 * calls:
 *   0x140d215a1 (indirect)
 *   0x140d21606 sub_1403a9c70
 *   0x140d21618 (indirect)
 *   0x140d21661 sub_1402d3fe0
 *   0x140d21689 sub_140324820
 *   0x140d216a2 sub_1404695c0
 *   0x140d216b8 sub_140324820
 *   0x140d216c2 sub_14039caf0
 *   0x140d216de sub_140397080
 *   0x140d216fa GetCurrentProcessId (import)
 *   0x140d21701 sub_1403e2d60
 *   0x140d21718 sub_140398300
 *   0x140d21738 sub_1402d3fe0
 *   0x140d2174d sub_140324820
 *   0x140d2177c sub_1403963c0
 *   0x140d217ab sub_1403a9c70
 *   0x140d217be (indirect)
 *   0x140d217e4 sub_140324c10
 *   0x140d21803 memcpy (import)
 *   0x140d21820 sub_140324820
 *   0x140d2183a sub_1402d3fe0
 *   0x140d21848 sub_140324820
 *   0x140d21873 sub_1403963c0
 *   0x140d218ae sub_140324c10
 *   0x140d218d1 memcpy (import)
 *   0x140d218ed (indirect)
 *   0x140d218f5 sub_140c13cb0
 *   0x140d21920 sub_140396550
 *   0x140d2192f sub_1403ad960
 *   0x140d2195a sub_140396550
 *   0x140d2196f sub_140324820
 *   0x140d2198e sub_140467610
 *   0x140d2199e sub_140c46840
 *   0x140d219ad __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e10958 u"ServerName="
 *   0x141e10970 u"%sServer-%d.log"
 *   0x141e10990 u"Warning!!! ServerName is not set in .ini file!"
 *   0x141e109f0 u"Warning!!! Backup server name not available, set ServerName ..."
 *   0x141e10a88 u"Server name not set"
 *   0x141e10ab0 u"Can't create an online session with null game settings"
 *   0x141e10b20 u"Can't create a new online session when one is in progress: %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fbdb8 g_1424fbdb8 read 8
 *   0x14250ae60 g_14250ae60 read 8
 * class: class_141e15aa0 (slot 78, overrides class_141d89440::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i8@rax class_141e15aa0__vf78(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x150_64 */

struct s_140d21540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[8];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[80];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21540_32) == 289, "");

struct s_140d21540_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21540_33) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d21540 class_141e15aa0__vf78 (1165 bytes)
// likely: the result (heuristic)
int8_t class_141e15aa0__vf78(struct class_141e15aa0 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140d21540_32 *v1, *v4, *v5, *v11, *v23;
    uint64_t v2, v8, v9, v10, v14, v15, v18, v20, v21, v24, v25, v27;
    uint32_t v3, v7, v12, v13, v16, v22;
    struct s_140d21540_33 *v6, *v17;
    int32_t v19, v26;
    bool v28;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint32_t local_98;
    uint8_t local_90[48];
    uint8_t local_60[16];
    uint8_t local_50[8];

    *(uint32_u *)local_138 = 0;
    v1 = (struct s_140d21540_32 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_1403ad960(v1, local_138, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't create a new online session when one is in progress: %s", *(uint32_u *)local_130 != 0 ? *(uint64_u *)local_138 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_130 = 0;
        v2 = *(uint64_u *)local_138;
        if (v2 == 0) {
            v3 = 0x80004005;
        } else {
            sub_140324820(v2) /* likely */;
            v3 = 0x80004005;
        }
    } else {
        this->f0x68_64 = a4;
        if (a4 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't create an online session with null game settings") /* likely */;
            v3 = 0x80004005;
        } else {
            this->f0x150_64 = this->vt->vf87(this) /* likely */;
            v4 = (struct s_140d21540_32 *)this->f0x68_64;
            v4->f0xac_32 = v4->f0xa4_32;
            v5 = (struct s_140d21540_32 *)this->f0x68_64;
            v5->f0xa8_32 = v5->f0xa0_32;
            v6 = (struct s_140d21540_33 *)this->f0x60_64;
            *(uint128_u *)local_90 = 0;
            *(uint128_u *)&local_90[16] = 0;
            *(uint128_u *)&local_90[32] = 0;
            *(uint128_u *)local_60 = 0;
            *(uint64_u *)local_50 = 0;
            v7 = a2;
            local_98 = v7;
            v8 = *(uint64_u *)(v6->f0x0_64 + 536);
            ((fn_t)v8)(v6, sub_1403a9c70(v6, *(uint64_u *)&g_1424fbdb8, 0), &local_98, 0) /* likely */;
            *(uint128_u *)local_e8 = 0;
            *(uint128_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[32] = 0;
            *(uint128_u *)local_b8 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)local_e8 = *(uint64_u *)local_90;
            *(uint128_u *)&local_e8[8] = *(uint128_u *)&local_90[8];
            *(uint128_u *)&local_e8[24] = *(uint128_u *)&local_90[24];
            *(uint64_u *)&local_e8[40] = *(uint64_u *)&local_90[40];
            sub_1402d3fe0(local_b8, local_60);
            *(uint8_t *)local_a8 = *(uint8_t *)local_50;
            *(uint8_t *)&local_a8[1] = *(uint8_t *)&local_50[1];
            *(uint32_u *)local_138 = 2;
            *(uint64_u *)&local_60[8] = 0;
            v9 = *(uint64_u *)local_60;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)local_60 = 0;
            }
            sub_1404695c0(this->f0x68_64 + 208, local_e8);
            *(uint32_u *)local_138 = 0;
            v10 = *(uint64_u *)local_b8;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            v11 = (struct s_140d21540_32 *)this->f0x68_64;
            sub_140397080(sub_14039caf0(), u"ServerName=", (void *)v11 + 192, 1);
            v12 = *(uint32_u *)(this->f0x68_64 + 200);
            if ((v12 == 0 ? 0 : v12 - 1) != 0) {
                v13 = 0;
            } else {
                v14 = GetCurrentProcessId(v12) /* likely */;
                sub_140398300(&local_128, u"%sServer-%d.log", sub_1403e2d60(), (uint32_t)v14) /* likely */;
                *(uint32_u *)local_138 = 4;
                sub_1402d3fe0(this->f0x68_64 + 192, &local_128);
                *(uint64_u *)local_120 = 0;
                v15 = local_128;
                if (v15 == 0) {
                    v13 = 4;
                } else {
                    sub_140324820(v15) /* likely */;
                    v13 = 4;
                }
            }
            v16 = *(uint32_u *)(this->f0x68_64 + 200);
            if ((v16 == 0 ? 0 : v16 - 1) == 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning!!! ServerName is not set in .ini file!") /* likely */;
                v17 = (struct s_140d21540_33 *)this->f0x60_64;
                local_110 = 0;
                *(uint64_u *)local_108 = 0;
                local_118 = v7;
                v18 = *(uint64_u *)(v17->f0x0_64 + 536);
                ((fn_t)v18)(v17, sub_1403a9c70(v17, *(uint64_u *)&g_14250ae60, 0), &local_118, 0) /* likely */;
                v19 = *(uint32_u *)local_108;
                local_128 = 0;
                *(uint32_u *)local_120 = v19;
                *(uint32_u *)&local_120[4] = v19;
                if (v19 < 1) {
                    v20 = 0;
                } else {
                    v20 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                    local_128 = v20;
                }
                if (v19 != 0) {
                    memcpy(v20, local_110, (int64_t)v19 << 1) /* likely */;
                }
                *(uint32_u *)local_138 = v13 | 8;
                *(uint64_u *)local_108 = 0;
                v21 = local_110;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    local_110 = 0;
                }
                sub_1402d3fe0(this->f0x68_64 + 192, &local_128);
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
            }
            v22 = *(uint32_u *)(this->f0x68_64 + 200);
            if ((v22 == 0 ? 0 : v22 - 1) == 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning!!! Backup server name not available, set ServerName in .ini file!") /* likely */;
                v23 = (struct s_140d21540_32 *)this->f0x68_64;
                v24 = v23->f0xc0_64;
                if (v24 != (uint64_t)u"Server name not set") {
                    v23->f0xcc_32 = 20;
                    v23->f0xc8_32 = 20;
                    v25 = sub_140324c10(v24, 40, 8) /* likely */;
                    v23->f0xc0_64 = v25;
                    v26 = v23->f0xc8_32;
                    if (v26 != 0) {
                        memcpy(v25, u"Server name not set", (int64_t)v26 << 1) /* likely */;
                    }
                }
            }
            if ((*(uint8_t *)(this->f0x68_64 + 184) & 2) != 0) {
                v27 = sub_140c13cb0(this);
            } else {
                v27 = this->vt->vf94(this) /* likely */;
            }
            v3 = v27;
            if ((uint32_t)v27 == 0) {
                *(uint8_t *)(this->f0x68_64 + 288) = 1;
            }
        }
    }
    local_100 = a3;
    v28 = v3 == 0;
    local_f8 = v28;
    sub_140c46840(this, sub_140467610(&local_128, (void *)this + 120), &local_100) /* likely */;
    return v28;
}
