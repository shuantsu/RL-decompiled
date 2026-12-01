/* class_141e18b50::vf85 @ 0x140d2ff40
 * name: class_141e18b50::vf85 (vtable); C name class_141e18b50__vf85
 * 415 bytes, 17 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2e60, unwind sub_1419f2e80
 * calls:
 *   0x140d2ff7d sub_140d326a0
 *   0x140d2ff86 sub_140d42c70
 *   0x140d2ff90 sub_1403378d0
 *   0x140d2ffa7 sub_14094d320
 *   0x140d2ffb9 sub_14038f5c0
 *   0x140d2fff1 sub_140324c10
 *   0x140d30040 SteamGameServer_GetSteamID (import)
 *   0x140d3005b class_141e18800::class_141e18800
 *   0x140d30082 sub_140324820
 *   0x140d300a1 class_141e18800::vf33
 *   0x140d300a8 (indirect)
 * tail calls:
 *   class_141d8bee0::vf85
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e13100 u"steamsockets"
 * globals:
 *   0x141e18988 g_141e18988 stored
 *   0x14250dd80 g_14250dd80 read 8
 * class: class_141e18b50 (slot 85, overrides class_141d8bee0::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i32@rax class_141e18b50__vf85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

struct class_141e18b50; /* likely: a class, its layout is in types.h; fields used here: f0x24c_32, f0x310_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2ff40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2ff40_32) == 804, "");

struct class_141e18988; /* likely: a class, its layout is in types.h */

struct s_140d2ff40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2ff40_33) == 44, "");

// 0x140d2ff40 class_141e18b50__vf85 (415 bytes)
// likely: the result (heuristic)
int32_t class_141e18b50__vf85(struct class_141e18b50 *this, uint64_t a2, struct s_14094c490_0 *a3, uint64_t a4)
{
    struct class_141e18988 *v1;
    uint8_t v2;
    struct s_140d2ff40_33 *v3;
    uint64_t v4, v5, v6;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (this->f0x24c_32 != 0) {
        return class_141d8bee0__vf85((struct class_141d8bee0 *)this, a2, a3, a4);
    }
    if ((uint32_t)sub_140d326a0() != 0) {
        if (*(uint32_u *)(sub_1403378d0(sub_140d42c70(), 0) + 800) != 0) goto L_b4;
    }
    if ((uint32_t)sub_14094d320(a3, u"steamsockets") == 0) {
        return class_141d8bee0__vf85((struct class_141d8bee0 *)this, a2, a3, a4);
    }
L_b4:
    v1 = (struct class_141e18988 *)sub_14038f5c0(72) /* likely */;
    local_48 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = 0;
        v3 = (struct s_140d2ff40_33 *)local_40;
        v1 = NULL;
    } else {
        local_40 = 0;
        local_38 = 22;
        local_34 = 22;
        v3 = (struct s_140d2ff40_33 *)sub_140324c10(0, 44, 8) /* likely */;
        local_40 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x650072006e0055;
        *(uint64_u *)((void *)v3 + 8) = 0x730020006c0061;
        *(uint64_u *)((void *)v3 + 16) = 0x65007600720065;
        *(uint64_u *)((void *)v3 + 24) = 0x53002800200072;
        v3->f0x20_64 = 0x6d006100650074;
        v3->f0x28_32 = 41;
        shadow_0 = 1;
        v4 = *(uint64_u *)&g_14250dd80;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = SteamGameServer_GetSteamID(1.2906087057300388e-306, v4) /* likely */;
            v4 = *(uint64_u *)&g_14250dd80;
        }
        class_141e18800__ctor((struct class_141e18800 *)v1, v4, v5, &local_40);
        v1->vt = (void *)&g_141e18988;
        v2 = 1;
    }
    if ((v2 & 1) != 0 && v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    v6 = (uint64_t)v1->vt->vf33;
    if (v6 != (uint64_t)class_141e18800__vf33) {
        ((fn_t)v6)(v1) /* likely */;
    } else {
        class_141e18800__vf33((struct class_141e18800 *)v1);
    }
    this->f0x310_64 = (uint64_t)v1;
    return class_141d8bee0__vf85((struct class_141d8bee0 *)this, a2, a3, a4);
}
