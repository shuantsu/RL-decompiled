/* class_141bc2438::vf79 @ 0x1404cc2b0
 * name: class_141bc2438::vf79 (vtable); C name class_141bc2438__vf79
 * 911 bytes, 19 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cc317 sub_140324c10
 *   0x1404cc369 sub_140324c10
 *   0x1404cc3bb sub_140324c10
 *   0x1404cc409 sub_140324c10
 *   0x1404cc45b sub_140324c10
 *   0x1404cc4b6 sub_140324c10
 *   0x1404cc516 sub_140324c10
 *   0x1404cc56e sub_140324c10
 *   0x1404cc5e4 sub_140324c10
 *   0x1404cc603 memcpy (import)
 *   0x1404cc60f (indirect)
 *   0x1404cc61c sub_140324820
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 38 loads from read-only memory folded
 * class: class_141bc2438 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc2438 vtable_141bc2438 [code]
 * interface:
 *   signature: i64@rax class_141bc2438__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc2438; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_1404cc2b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[22];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[2];
            uint16_t f0x44_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[24];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cc2b0_32) == 70, "");

// 0x1404cc2b0 class_141bc2438__vf79 (911 bytes)
// likely: the result (heuristic)
uint64_t class_141bc2438__vf79(struct class_141bc2438 *this, void *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_1404cc2b0_32 *v3;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = this->f0xc0_8;
    if (v1 > 7) {
        v2 = 0;
        v3 = NULL;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            *(uint32_u *)&local_30[4] = 19;
            *(uint32_u *)local_30 = 19;
            v3 = (struct s_1404cc2b0_32 *)sub_140324c10(0, 38, 8) /* likely */;
            local_38 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6d006100650054;
            *(uint64_u *)((void *)v3 + 8) = 0x6f0043005f0030;
            *(uint64_u *)((void *)v3 + 16) = 0x500072006f006c;
            *(uint64_u *)((void *)v3 + 24) = 0x61006d00690072;
            v3->f0x20_32 = 0x790072;
            v3->f0x24_16 = 0;
            v2 = 19;
            break;
        case 1:
            *(uint32_u *)&local_30[4] = 21;
            *(uint32_u *)local_30 = 21;
            v3 = (struct s_1404cc2b0_32 *)sub_140324c10(0, 42, 8) /* likely */;
            *(uint64_u *)v3 = 0x6d006100650054;
            *(uint64_u *)((void *)v3 + 8) = 0x6f0043005f0030;
            *(uint64_u *)((void *)v3 + 16) = 0x530072006f006c;
            *(uint64_u *)((void *)v3 + 24) = 0x6e006f00630065;
            v3->f0x20_64 = 0x79007200610064;
            v3->f0x28_16 = 0;
            v2 = 21;
            local_38 = (uint64_t)v3;
            break;
        case 2:
            *(uint32_u *)&local_30[4] = 19;
            *(uint32_u *)local_30 = 19;
            v3 = (struct s_1404cc2b0_32 *)sub_140324c10(0, 38, 8) /* likely */;
            *(uint64_u *)v3 = 0x6d006100650054;
            *(uint64_u *)((void *)v3 + 8) = 0x6f0043005f0031;
            *(uint64_u *)((void *)v3 + 16) = 0x500072006f006c;
            *(uint64_u *)((void *)v3 + 24) = 0x61006d00690072;
            v3->f0x20_32 = 0x790072;
            v3->f0x24_16 = 0;
            v2 = 19;
            local_38 = (uint64_t)v3;
            break;
        case 3:
            *(uint32_u *)&local_30[4] = 21;
            *(uint32_u *)local_30 = 21;
            v3 = (struct s_1404cc2b0_32 *)sub_140324c10(0, 42, 8) /* likely */;
            *(uint64_u *)v3 = 0x6d006100650054;
            *(uint64_u *)((void *)v3 + 8) = 0x6f0043005f0031;
            *(uint64_u *)((void *)v3 + 16) = 0x530072006f006c;
            *(uint64_u *)((void *)v3 + 24) = 0x6e006f00630065;
            v3->f0x20_64 = 0x79007200610064;
            v3->f0x28_16 = 0;
            v2 = 21;
            local_38 = (uint64_t)v3;
            break;
        case 4:
            *(uint32_u *)&local_30[4] = 33;
            *(uint32_u *)local_30 = 33;
            v3 = (struct s_1404cc2b0_32 *)sub_140324c10(0, 66, 8) /* likely */;
            *(uint64_u *)v3 = 0x6d006100650054;
            *(uint64_u *)((void *)v3 + 8) = 0x6f0043005f0030;
            *(uint64_u *)((void *)v3 + 16) = 0x500072006f006c;
            *(uint64_u *)((void *)v3 + 24) = 0x61006d00690072;
            v3->f0x20_64 = 0x75004600790072;
            *(uint64_u *)((void *)v3 + 40) = 0x720042006c006c;
            *(uint64_u *)((void *)v3 + 48) = 0x74006800670069;
            *(uint64_u *)((void *)v3 + 56) = 0x7300730065006e;
            v3->f0x40_16 = 0;
            v2 = 33;
            local_38 = (uint64_t)v3;
            break;
        case 5:
            *(uint32_u *)&local_30[4] = 35;
            *(uint32_u *)local_30 = 35;
            v3 = (struct s_1404cc2b0_32 *)sub_140324c10(0, 70, 8) /* likely */;
            *(uint64_u *)v3 = 0x6d006100650054;
            *(uint64_u *)((void *)v3 + 8) = 0x6f0043005f0030;
            *(uint64_u *)((void *)v3 + 16) = 0x530072006f006c;
            *(uint64_u *)((void *)v3 + 24) = 0x6e006f00630065;
            v3->f0x20_64 = 0x79007200610064;
            *(uint64_u *)((void *)v3 + 40) = 0x6c006c00750046;
            *(uint64_u *)((void *)v3 + 48) = 0x67006900720042;
            *(uint64_u *)((void *)v3 + 56) = 0x65006e00740068;
            v3->f0x40_32 = 0x730073;
            v2 = 35;
            v3->f0x44_16 = 0;
            local_38 = (uint64_t)v3;
            break;
        case 6:
            *(uint32_u *)&local_30[4] = 33;
            *(uint32_u *)local_30 = 33;
            v3 = (struct s_1404cc2b0_32 *)sub_140324c10(0, 66, 8) /* likely */;
            *(uint64_u *)v3 = 0x6d006100650054;
            *(uint64_u *)((void *)v3 + 8) = 0x6f0043005f0031;
            *(uint64_u *)((void *)v3 + 16) = 0x500072006f006c;
            *(uint64_u *)((void *)v3 + 24) = 0x61006d00690072;
            v3->f0x20_64 = 0x75004600790072;
            *(uint64_u *)((void *)v3 + 40) = 0x720042006c006c;
            *(uint64_u *)((void *)v3 + 48) = 0x74006800670069;
            *(uint64_u *)((void *)v3 + 56) = 0x7300730065006e;
            v3->f0x40_16 = 0;
            v2 = 33;
            local_38 = (uint64_t)v3;
            break;
        case 7:
            *(uint32_u *)&local_30[4] = 35;
            *(uint32_u *)local_30 = 35;
            v3 = (struct s_1404cc2b0_32 *)sub_140324c10(0, 70, 8) /* likely */;
            *(uint64_u *)v3 = 0x6d006100650054;
            *(uint64_u *)((void *)v3 + 8) = 0x6f0043005f0031;
            *(uint64_u *)((void *)v3 + 16) = 0x530072006f006c;
            *(uint64_u *)((void *)v3 + 24) = 0x6e006f00630065;
            v3->f0x20_64 = 0x79007200610064;
            *(uint64_u *)((void *)v3 + 40) = 0x6c006c00750046;
            *(uint64_u *)((void *)v3 + 48) = 0x67006900720042;
            *(uint64_u *)((void *)v3 + 56) = 0x65006e00740068;
            v3->f0x40_32 = 0x730073;
            v2 = 35;
            v3->f0x44_16 = 0;
            local_38 = (uint64_t)v3;
            break;
        default:
            __unreachable();
        }
    }
    v4 = *(uint64_u *)(*(uint64_u *)a2 + 768);
    shadow_0 = (uint64_t)&local_28;
    local_28 = 0;
    local_20 = v2;
    local_1c = v2;
    if ((int32_t)v2 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v5;
        v2 = local_20;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v6 = ((fn_t)v4)(a2, &local_28) /* likely */;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
        v6 = (uint32_t)v6;
    }
    return v6;
}
