/* class_141bc2438::vf90 @ 0x1404d6810
 * name: class_141bc2438::vf90 (vtable); C name class_141bc2438__vf90
 * 989 bytes, 24 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d6853 sub_140324c10
 *   0x1404d6873 memcpy (import)
 *   0x1404d68c2 sub_140324c10
 *   0x1404d6914 sub_140324c10
 *   0x1404d6966 sub_140324c10
 *   0x1404d69b4 sub_140324c10
 *   0x1404d6a06 sub_140324c10
 *   0x1404d6a61 sub_140324c10
 *   0x1404d6ac1 sub_140324c10
 *   0x1404d6b19 sub_140324c10
 *   0x1404d6b8b sub_1402d7bd0
 *   0x1404d6ba8 sub_140324c10
 *   0x1404d6bc3 memcpy (import)
 *   0x1404d6bd1 sub_140324820
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 38 loads from read-only memory folded
 * strings:
 *   0x141bb50e8 u"GameParam: "
 * class: class_141bc2438 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc2438 vtable_141bc2438 [code]
 * interface:
 *   signature: i64@rax class_141bc2438__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1404d6810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d6810_1) == 16, "");

struct class_141bc2438; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_1404d6810_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404d6810_32) == 70, "");

// 0x1404d6810 class_141bc2438__vf90 (989 bytes)
// likely: the result (heuristic)
struct s_1404d6810_1 *class_141bc2438__vf90(struct class_141bc2438 *this, struct s_1404d6810_1 *a2)
{
    uint64_t v1, v11, v12;
    int32_t v2, v5, v6, v9, v10;
    uint8_t v3;
    struct s_1404d6810_32 *v4;
    bool v7;
    uint32_t v8;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    local_38 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 12;
    a2->f0xc_32 = 12;
    v1 = sub_140324c10(0, 24, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"GameParam: ", (int64_t)v2 << 1) /* likely */;
    }
    local_38 = 1;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    v3 = this->f0xc0_8;
    if (v3 > 7) {
        v4 = NULL;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            *(uint32_u *)&local_28[4] = 19;
            *(uint32_u *)local_28 = 19;
            v4 = (struct s_1404d6810_32 *)sub_140324c10(0, 38, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x6d006100650054;
            *(uint64_u *)((void *)v4 + 8) = 0x6f0043005f0030;
            *(uint64_u *)((void *)v4 + 16) = 0x500072006f006c;
            *(uint64_u *)((void *)v4 + 24) = 0x61006d00690072;
            v4->f0x20_32 = 0x790072;
            v4->f0x24_16 = 0;
            v5 = 19;
            break;
        case 1:
            *(uint32_u *)&local_28[4] = 21;
            *(uint32_u *)local_28 = 21;
            v4 = (struct s_1404d6810_32 *)sub_140324c10(0, 42, 8) /* likely */;
            *(uint64_u *)v4 = 0x6d006100650054;
            *(uint64_u *)((void *)v4 + 8) = 0x6f0043005f0030;
            *(uint64_u *)((void *)v4 + 16) = 0x530072006f006c;
            *(uint64_u *)((void *)v4 + 24) = 0x6e006f00630065;
            v4->f0x20_64 = 0x79007200610064;
            v4->f0x28_16 = 0;
            v5 = 21;
            local_30 = (uint64_t)v4;
            break;
        case 2:
            *(uint32_u *)&local_28[4] = 19;
            *(uint32_u *)local_28 = 19;
            v4 = (struct s_1404d6810_32 *)sub_140324c10(0, 38, 8) /* likely */;
            *(uint64_u *)v4 = 0x6d006100650054;
            *(uint64_u *)((void *)v4 + 8) = 0x6f0043005f0031;
            *(uint64_u *)((void *)v4 + 16) = 0x500072006f006c;
            *(uint64_u *)((void *)v4 + 24) = 0x61006d00690072;
            v4->f0x20_32 = 0x790072;
            v4->f0x24_16 = 0;
            v5 = 19;
            local_30 = (uint64_t)v4;
            break;
        case 3:
            *(uint32_u *)&local_28[4] = 21;
            *(uint32_u *)local_28 = 21;
            v4 = (struct s_1404d6810_32 *)sub_140324c10(0, 42, 8) /* likely */;
            *(uint64_u *)v4 = 0x6d006100650054;
            *(uint64_u *)((void *)v4 + 8) = 0x6f0043005f0031;
            *(uint64_u *)((void *)v4 + 16) = 0x530072006f006c;
            *(uint64_u *)((void *)v4 + 24) = 0x6e006f00630065;
            v4->f0x20_64 = 0x79007200610064;
            v4->f0x28_16 = 0;
            v5 = 21;
            local_30 = (uint64_t)v4;
            break;
        case 4:
            *(uint32_u *)&local_28[4] = 33;
            *(uint32_u *)local_28 = 33;
            v4 = (struct s_1404d6810_32 *)sub_140324c10(0, 66, 8) /* likely */;
            *(uint64_u *)v4 = 0x6d006100650054;
            *(uint64_u *)((void *)v4 + 8) = 0x6f0043005f0030;
            *(uint64_u *)((void *)v4 + 16) = 0x500072006f006c;
            *(uint64_u *)((void *)v4 + 24) = 0x61006d00690072;
            v4->f0x20_64 = 0x75004600790072;
            *(uint64_u *)((void *)v4 + 40) = 0x720042006c006c;
            *(uint64_u *)((void *)v4 + 48) = 0x74006800670069;
            *(uint64_u *)((void *)v4 + 56) = 0x7300730065006e;
            v4->f0x40_16 = 0;
            v5 = 33;
            local_30 = (uint64_t)v4;
            break;
        case 5:
            *(uint32_u *)&local_28[4] = 35;
            *(uint32_u *)local_28 = 35;
            v4 = (struct s_1404d6810_32 *)sub_140324c10(0, 70, 8) /* likely */;
            *(uint64_u *)v4 = 0x6d006100650054;
            *(uint64_u *)((void *)v4 + 8) = 0x6f0043005f0030;
            *(uint64_u *)((void *)v4 + 16) = 0x530072006f006c;
            *(uint64_u *)((void *)v4 + 24) = 0x6e006f00630065;
            v4->f0x20_64 = 0x79007200610064;
            *(uint64_u *)((void *)v4 + 40) = 0x6c006c00750046;
            *(uint64_u *)((void *)v4 + 48) = 0x67006900720042;
            *(uint64_u *)((void *)v4 + 56) = 0x65006e00740068;
            v4->f0x40_32 = 0x730073;
            v5 = 35;
            v4->f0x44_16 = 0;
            local_30 = (uint64_t)v4;
            break;
        case 6:
            *(uint32_u *)&local_28[4] = 33;
            *(uint32_u *)local_28 = 33;
            v4 = (struct s_1404d6810_32 *)sub_140324c10(0, 66, 8) /* likely */;
            *(uint64_u *)v4 = 0x6d006100650054;
            *(uint64_u *)((void *)v4 + 8) = 0x6f0043005f0031;
            *(uint64_u *)((void *)v4 + 16) = 0x500072006f006c;
            *(uint64_u *)((void *)v4 + 24) = 0x61006d00690072;
            v4->f0x20_64 = 0x75004600790072;
            *(uint64_u *)((void *)v4 + 40) = 0x720042006c006c;
            *(uint64_u *)((void *)v4 + 48) = 0x74006800670069;
            *(uint64_u *)((void *)v4 + 56) = 0x7300730065006e;
            v4->f0x40_16 = 0;
            v5 = 33;
            local_30 = (uint64_t)v4;
            break;
        case 7:
            *(uint32_u *)&local_28[4] = 35;
            *(uint32_u *)local_28 = 35;
            v4 = (struct s_1404d6810_32 *)sub_140324c10(0, 70, 8) /* likely */;
            *(uint64_u *)v4 = 0x6d006100650054;
            *(uint64_u *)((void *)v4 + 8) = 0x6f0043005f0031;
            *(uint64_u *)((void *)v4 + 16) = 0x530072006f006c;
            *(uint64_u *)((void *)v4 + 24) = 0x6e006f00630065;
            v4->f0x20_64 = 0x79007200610064;
            *(uint64_u *)((void *)v4 + 40) = 0x6c006c00750046;
            *(uint64_u *)((void *)v4 + 48) = 0x67006900720042;
            *(uint64_u *)((void *)v4 + 56) = 0x65006e00740068;
            v4->f0x40_32 = 0x730073;
            v5 = 35;
            v4->f0x44_16 = 0;
            local_30 = (uint64_t)v4;
            break;
        default:
            __unreachable();
        }
        v6 = a2->f0x8_32;
        v7 = v6 == 0;
        if (v7) {
            v8 = v5;
        } else {
            v8 = v5 - 1;
        }
        v9 = v8 + v6;
        a2->f0x8_32 = v9;
        v10 = a2->f0xc_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
            a2->f0xc_32 = v11;
            v12 = a2->f0x0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
            }
        }
        memcpy(a2->f0x0_64 + ((int64_t)(v7 ? v6 : v6 - 1) << 1), v4, (int64_t)v5 << 1) /* likely */;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
