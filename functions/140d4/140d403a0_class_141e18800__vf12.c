/* class_141e18800::vf12 @ 0x140d403a0
 * name: class_141e18800::vf12 (vtable); C name class_141e18800__vf12
 * 219 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d403df ordinal_14 (import)
 *   0x140d403ed ordinal_15 (import)
 *   0x140d40440 (indirect)
 *   0x140d4045b sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e13d60 u"Blocked FSocketSteamworks::SendTo call, directed at current ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e18800 (slot 12, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x141e18800 vtable_141e18800 [code]
 *   slot 12 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: i32@rax class_141e18800__vf12(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18800; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x40_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d403a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d403a0_32) == 16, "");

// 0x140d403a0 class_141e18800__vf12 (219 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t class_141e18800__vf12(struct class_141e18800 *this, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140d403a0_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_140d403a0_32 *)a5;
    if (this->f0x40_64 == 0) {
        return 0;
    }
    v2 = v1->f0x8_64;
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(v1->f0x4_32) /* likely */ != (uint32_t)v2) {
        return 0;
    }
    if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v1->f0x2_16) /* likely */ == ((((((uint32_t)(v2 >> 32) >> 20) & 0xf) | (((uint32_t)(v2 >> 32) & 0xf) << 4)) << 8) | (uint8_t)(v2 >> 56))) {
        if (v2 != this->f0x30_64) {
            v3 = (void *)this->f0x40_64;
            v4 = (uint8_t)VCALL(v3, 0)(v3, v2, a2, a3, this->f0x38_32, 0) /* likely */;
            return v4;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Blocked FSocketSteamworks::SendTo call, directed at current local UID") /* likely */;
    }
    return 0;
}
