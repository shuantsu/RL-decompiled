/* class_141bc2118::vf90 @ 0x1404d6330
 * name: class_141bc2118::vf90 (vtable); C name class_141bc2118__vf90
 * 1192 bytes, 29 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d6373 sub_140324c10
 *   0x1404d6393 memcpy (import)
 *   0x1404d63e6 sub_140324c10
 *   0x1404d642a sub_140324c10
 *   0x1404d6475 sub_140324c10
 *   0x1404d64b1 sub_140324c10
 *   0x1404d64fc sub_140324c10
 *   0x1404d6547 sub_140324c10
 *   0x1404d6592 sub_140324c10
 *   0x1404d65d4 sub_140324c10
 *   0x1404d661d sub_140324c10
 *   0x1404d6673 sub_140324c10
 *   0x1404d66a7 sub_140324c10
 *   0x1404d66f8 sub_140324c10
 *   0x1404d672c sub_140324c10
 *   0x1404d6776 sub_1402d7bd0
 *   0x1404d6793 sub_140324c10
 *   0x1404d67ae memcpy (import)
 *   0x1404d67bc sub_140324820
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 37 loads from read-only memory folded
 * strings:
 *   0x141bb5f20 u"Game Obj Param: "
 * class: class_141bc2118 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc2118 vtable_141bc2118 [code]
 * interface:
 *   signature: i64@rax class_141bc2118__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1404d6330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d6330_1) == 16, "");

struct class_141bc2118; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_1404d6330_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d6330_32) == 42, "");

// 0x1404d6330 class_141bc2118__vf90 (1192 bytes)
// likely: the result (heuristic)
struct s_1404d6330_1 *class_141bc2118__vf90(struct class_141bc2118 *this, struct s_1404d6330_1 *a2)
{
    uint64_t v1, v6, v7, v13, v14;
    int32_t v2, v5, v8, v11, v12;
    uint8_t v3;
    struct s_1404d6330_32 *v4;
    bool v9;
    uint32_t v10;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    local_38 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 17;
    a2->f0xc_32 = 17;
    v1 = sub_140324c10(0, 34, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"Game Obj Param: ", (int64_t)v2 << 1) /* likely */;
    }
    local_38 = 1;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    v3 = this->f0xc0_8;
    if (v3 > 12) {
        v4 = NULL;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            *(uint32_u *)&local_28[4] = 20;
            *(uint32_u *)local_28 = 20;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 40, 8) /* likely */;
            *(uint64_u *)v4 = 0x6c006c00610042;
            *(uint64_u *)((void *)v4 + 8) = 0x690073006f0050;
            v4->f0x10_64 = 0x6e006f00690074;
            *(uint64_u *)((void *)v4 + 24) = 0x530064006e0041;
            v4->f0x20_64 = 0x65007a0069;
            v5 = 20;
            local_30 = (uint64_t)v4;
            break;
        case 1:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 26, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x6c006c00610042;
            *(uint64_u *)((void *)v4 + 8) = 0x6f006c00650056;
            v4->f0x10_64 = 0x79007400690063;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 2:
            *(uint32_u *)&local_28[4] = 10;
            *(uint32_u *)local_28 = 10;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 20, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x6c006c00610042;
            *(uint64_u *)((void *)v4 + 8) = 0x65006500700053;
            v4->f0x10_32 = 100;
            v5 = 10;
            break;
        case 3:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 26, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x6c006c00610042;
            *(uint64_u *)((void *)v4 + 8) = 0x5300780061004d;
            v4->f0x10_64 = 0x64006500650070;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 4:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 26, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x75005300730049;
            *(uint64_u *)((void *)v4 + 8) = 0x53007200650070;
            v4->f0x10_64 = 0x630069006e006f;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 5:
            *(uint32_u *)&local_28[4] = 11;
            *(uint32_u *)local_28 = 11;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 22, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x6f004200730049;
            *(uint64_u *)((void *)v4 + 8) = 0x6900740073006f;
            v4->f0x10_32 = 0x67006e;
            v4->f0x14_16 = 0;
            v5 = 11;
            break;
        case 6:
            *(uint32_u *)&local_28[4] = 24;
            *(uint32_u *)local_28 = 24;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 48, 8) /* likely */;
            *(uint64_u *)v4 = 0x61004d00730049;
            *(uint64_u *)((void *)v4 + 8) = 0x67006e0069006b;
            v4->f0x10_64 = 0x74006e006f0043;
            *(uint64_u *)((void *)v4 + 24) = 0x57007400630061;
            v4->f0x20_64 = 0x42006800740069;
            *(uint64_u *)((void *)v4 + 40) = 0x6c006c0061;
            v5 = 24;
            local_30 = (uint64_t)v4;
            break;
        case 7:
            *(uint32_u *)&local_28[4] = 14;
            *(uint32_u *)local_28 = 14;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 28, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x61004300730049;
            *(uint64_u *)((void *)v4 + 8) = 0x47006e004f0072;
            v4->f0x10_64 = 0x6e0075006f0072;
            v4->f0x18_32 = 100;
            v5 = 14;
            break;
        case 8:
            *(uint32_u *)&local_28[4] = 21;
            *(uint32_u *)local_28 = 21;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 42, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x65006a0062004f;
            *(uint64_u *)((void *)v4 + 8) = 0x69004400740063;
            v4->f0x10_64 = 0x6e006100740073;
            *(uint64_u *)((void *)v4 + 24) = 0x6f005400650063;
            v4->f0x20_64 = 0x6c006c00610042;
            v4->f0x28_16 = 0;
            v5 = 21;
            break;
        case 9:
            *(uint32_u *)&local_28[4] = 12;
            *(uint32_u *)local_28 = 12;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 24, 8) /* likely */;
            *(uint64_u *)v4 = 0x65006a0062004f;
            *(uint64_u *)((void *)v4 + 8) = 0x70005300740063;
            v6 = 0x6400650065;
            v4->f0x10_64 = v6;
            v5 = 12;
            local_30 = (uint64_t)v4;
            break;
        case 10:
            *(uint32_u *)&local_28[4] = 15;
            *(uint32_u *)local_28 = 15;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 30, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x65006a0062004f;
            *(uint64_u *)((void *)v4 + 8) = 0x65005600740063;
            v4->f0x10_64 = 0x690063006f006c;
            v4->f0x18_32 = 0x790074;
            v4->f0x1c_16 = 0;
            v5 = 15;
            break;
        case 11:
            *(uint32_u *)&local_28[4] = 16;
            *(uint32_u *)local_28 = 16;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)v4 = 0x65007000750053;
            *(uint64_u *)((void *)v4 + 8) = 0x6e006f00530072;
            v4->f0x10_64 = 0x70005300630069;
            *(uint64_u *)((void *)v4 + 24) = 0x6400650065;
            v5 = 16;
            local_30 = (uint64_t)v4;
            break;
        case 12:
            *(uint32_u *)&local_28[4] = 12;
            *(uint32_u *)local_28 = 12;
            v4 = (struct s_1404d6330_32 *)sub_140324c10(0, 24, 8) /* likely */;
            *(uint64_u *)v4 = 0x4d007200610043;
            *(uint64_u *)((void *)v4 + 8) = 0x70005300780061;
            v7 = 0x6400650065;
            v4->f0x10_64 = v7;
            v5 = 12;
            local_30 = (uint64_t)v4;
            break;
        default:
            __unreachable();
        }
        v8 = a2->f0x8_32;
        v9 = v8 == 0;
        if (v9) {
            v10 = v5;
        } else {
            v10 = v5 - 1;
        }
        v11 = v10 + v8;
        a2->f0x8_32 = v11;
        v12 = a2->f0xc_32;
        if (v11 > v12) {
            v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
            a2->f0xc_32 = v13;
            v14 = a2->f0x0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
            }
        }
        memcpy(a2->f0x0_64 + ((int64_t)(v9 ? v8 : v8 - 1) << 1), v4, (int64_t)v5 << 1) /* likely */;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
