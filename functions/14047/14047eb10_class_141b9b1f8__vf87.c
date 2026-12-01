/* class_141b9b1f8::vf87 @ 0x14047eb10
 * name: class_141b9b1f8::vf87 (vtable); C name class_141b9b1f8__vf87
 * 311 bytes, 8 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047eb68 sub_14094ca00
 *   0x14047eb93 sub_140469720
 *   0x14047eba1 sub_140412b90
 *   0x14047ebd3 (indirect)
 *   0x14047ebf1 (indirect)
 *   0x14047ec26 sub_140396550
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b97020 u"[%.3f]: GamePosition[%d]: Value: %f"
 * globals:
 *   0x141ba0158 g_141ba0158 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf87(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9b1f8::vf98 at 0x140482073, through class_141b9b1f8::vf87
 * virtual caller (likely): class_141b9b1f8::vf98 at 0x14048209a, through class_141b9b1f8::vf87
 * virtual caller (likely): class_141b9b1f8::vf98 at 0x1404820c1, through class_141b9b1f8::vf87
 * virtual caller (likely): class_141b9b1f8::vf98 at 0x1404820e8, through class_141b9b1f8::vf87
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14047eb10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047eb10_2) == 12, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14047eb10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047eb10_32) == 84, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14047eb10 class_141b9b1f8__vf87 (311 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf87(struct class_141b9b1f8 *this, uint32_t a2, struct s_14047eb10_2 *a3, float a4)
{
    uint128_t v1;
    struct s_14047eb10_32 *v2;
    uint64_t v3;
    int32_t v4, v5;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_24[4];

    if (this->f0x60_64 == 0) {
        return;
    }
    local_38 = (uint64_t)&g_141ba0158;
    local_30 = a3->f0x0_64;
    local_28 = a3->f0x8_32;
    *(float_u *)local_24 = a4;
    v1 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_48 = 18;
    local_44 = (uint16_t)a2;
    local_40 = v1;
    local_3c = 16;
    sub_140469720(this->f0x60_64, &local_48);
    v2 = (struct s_14047eb10_32 *)sub_140412b90(this->f0x60_64, &local_30) /* likely */;
    if (v2->f0x50_32 == 0) {
        VCALL(v2, 1)(v2, local_24, 4) /* likely */;
    } else {
        v3 = (uint64_t)&local_24[3];
        v4 = 3;
        do {
            VCALL(v2, 1)(v2, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: GamePosition[%d]: Value: %f", (uint64_t)v_fconvert32to64x2((uint64_t)local_40), a2, (double)a4) /* likely */;
    return;
}
