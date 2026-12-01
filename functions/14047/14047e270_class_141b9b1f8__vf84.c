/* class_141b9b1f8::vf84 @ 0x14047e270
 * name: class_141b9b1f8::vf84 (vtable); C name class_141b9b1f8__vf84
 * 267 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047e2b6 sub_14094ca00
 *   0x14047e2e2 sub_140469720
 *   0x14047e30f (indirect)
 *   0x14047e32d (indirect)
 *   0x14047e35a sub_140396550
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96f90 u"[%.3f]: GameInt[%d]: Value: %d"
 * globals:
 *   0x141ba0108 g_141ba0108 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf84(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9b1f8::vf98 at 0x14048200a, through class_141b9b1f8::vf84
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_14047e270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e270_32) == 84, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14047e270 class_141b9b1f8__vf84 (267 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf84(struct class_141b9b1f8 *this, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    struct s_14047e270_32 *v2;
    uint64_t v3;
    int32_t v4, v5;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint8_t local_10[4];

    if (this->f0x60_64 == 0) {
        return;
    }
    local_18 = (uint64_t)&g_141ba0108;
    *(uint32_u *)local_10 = a3;
    v1 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_28 = 1;
    local_24 = (uint16_t)a2;
    local_20 = v1;
    local_1c = 4;
    sub_140469720(this->f0x60_64, &local_28);
    v2 = (struct s_14047e270_32 *)this->f0x60_64;
    if (v2->f0x50_32 == 0) {
        VCALL(v2, 1)(v2, local_10, 4) /* likely */;
    } else {
        v3 = (uint64_t)&local_10[3];
        v4 = 3;
        do {
            VCALL(v2, 1)(v2, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: GameInt[%d]: Value: %d", (uint64_t)v_fconvert32to64x2((uint64_t)local_20), a2, a3) /* likely */;
    return;
}
