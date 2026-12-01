/* class_141bc2118::vf79 @ 0x1404cbde0
 * name: class_141bc2118::vf79 (vtable); C name class_141bc2118__vf79
 * 1176 bytes, 25 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cbe51 sub_140324c10
 *   0x1404cbe9a sub_140324c10
 *   0x1404cbeea sub_140324c10
 *   0x1404cbf2b sub_140324c10
 *   0x1404cbf7b sub_140324c10
 *   0x1404cbfcb sub_140324c10
 *   0x1404cc01b sub_140324c10
 *   0x1404cc05d sub_140324c10
 *   0x1404cc0ab sub_140324c10
 *   0x1404cc106 sub_140324c10
 *   0x1404cc13c sub_140324c10
 *   0x1404cc192 sub_140324c10
 *   0x1404cc1c6 sub_140324c10
 *   0x1404cc21a sub_140324c10
 *   0x1404cc239 memcpy (import)
 *   0x1404cc247 (indirect)
 *   0x1404cc254 sub_140324820
 * structure: 4 ifs, 1 switches, 0 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 37 loads from read-only memory folded
 * class: class_141bc2118 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc2118 vtable_141bc2118 [code]
 * interface:
 *   signature: i64@rax class_141bc2118__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc2118; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_1404cbde0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404cbde0_32) == 42, "");

// 0x1404cbde0 class_141bc2118__vf79 (1176 bytes)
// likely: the result (heuristic)
uint64_t class_141bc2118__vf79(struct class_141bc2118 *this, void *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v7, v8;
    struct s_1404cbde0_32 *v3;
    uint32_t v4;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = this->f0xc0_8;
    if (v1 > 12) {
        v2 = 0;
        v3 = NULL;
        v4 = 1;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            *(uint32_u *)&local_40[4] = 20;
            *(uint32_u *)local_40 = 20;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 40, 8) /* likely */;
            *(uint64_u *)v3 = 0x6c006c00610042;
            *(uint64_u *)((void *)v3 + 8) = 0x690073006f0050;
            v3->f0x10_64 = 0x6e006f00690074;
            *(uint64_u *)((void *)v3 + 24) = 0x530064006e0041;
            v3->f0x20_64 = 0x65007a0069;
            v2 = 20;
            v4 = 8;
            goto L_b17;
        case 1:
            *(uint32_u *)&local_40[4] = 13;
            *(uint32_u *)local_40 = 13;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 26, 8) /* likely */;
            local_48 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6c006c00610042;
            *(uint64_u *)((void *)v3 + 8) = 0x6f006c00650056;
            v3->f0x10_64 = 0x79007400690063;
            v3->f0x18_16 = 0;
            v2 = 13;
            v4 = 4;
            break;
        case 2:
            *(uint32_u *)&local_40[4] = 10;
            *(uint32_u *)local_40 = 10;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 20, 8) /* likely */;
            local_48 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6c006c00610042;
            *(uint64_u *)((void *)v3 + 8) = 0x65006500700053;
            v3->f0x10_32 = 100;
            v2 = 10;
            v4 = 15;
            break;
        case 3:
            *(uint32_u *)&local_40[4] = 13;
            *(uint32_u *)local_40 = 13;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 26, 8) /* likely */;
            local_48 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6c006c00610042;
            *(uint64_u *)((void *)v3 + 8) = 0x5300780061004d;
            v3->f0x10_64 = 0x64006500650070;
            v3->f0x18_16 = 0;
            v2 = 13;
            v4 = 15;
            break;
        case 4:
            *(uint32_u *)&local_40[4] = 13;
            *(uint32_u *)local_40 = 13;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 26, 8) /* likely */;
            local_48 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x75005300730049;
            *(uint64_u *)((void *)v3 + 8) = 0x53007200650070;
            v3->f0x10_64 = 0x630069006e006f;
            v3->f0x18_16 = 0;
            v2 = 13;
            v4 = 15;
            break;
        case 5:
            *(uint32_u *)&local_40[4] = 11;
            *(uint32_u *)local_40 = 11;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 22, 8) /* likely */;
            local_48 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6f004200730049;
            *(uint64_u *)((void *)v3 + 8) = 0x6900740073006f;
            v3->f0x10_32 = 0x67006e;
            v3->f0x14_16 = 0;
            v2 = 11;
            v4 = 15;
            break;
        case 6:
            *(uint32_u *)&local_40[4] = 24;
            *(uint32_u *)local_40 = 24;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 48, 8) /* likely */;
            *(uint64_u *)v3 = 0x61004d00730049;
            *(uint64_u *)((void *)v3 + 8) = 0x67006e0069006b;
            v3->f0x10_64 = 0x74006e006f0043;
            *(uint64_u *)((void *)v3 + 24) = 0x57007400630061;
            v3->f0x20_64 = 0x42006800740069;
            *(uint64_u *)((void *)v3 + 40) = 0x6c006c0061;
            v2 = 24;
            goto L_b16;
        case 7:
            *(uint32_u *)&local_40[4] = 14;
            *(uint32_u *)local_40 = 14;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 28, 8) /* likely */;
            local_48 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x61004300730049;
            *(uint64_u *)((void *)v3 + 8) = 0x47006e004f0072;
            v3->f0x10_64 = 0x6e0075006f0072;
            v3->f0x18_32 = 100;
            v2 = 14;
            v4 = 15;
            break;
        case 8:
            *(uint32_u *)&local_40[4] = 21;
            *(uint32_u *)local_40 = 21;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 42, 8) /* likely */;
            local_48 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x65006a0062004f;
            *(uint64_u *)((void *)v3 + 8) = 0x69004400740063;
            v3->f0x10_64 = 0x6e006100740073;
            *(uint64_u *)((void *)v3 + 24) = 0x6f005400650063;
            v3->f0x20_64 = 0x6c006c00610042;
            v3->f0x28_16 = 0;
            v2 = 21;
            v4 = 15;
            break;
        case 9:
            *(uint32_u *)&local_40[4] = 12;
            *(uint32_u *)local_40 = 12;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 24, 8) /* likely */;
            *(uint64_u *)v3 = 0x65006a0062004f;
            *(uint64_u *)((void *)v3 + 8) = 0x70005300740063;
            v5 = 0x6400650065;
            v2 = 12;
            goto L_b15;
        case 10:
            *(uint32_u *)&local_40[4] = 15;
            *(uint32_u *)local_40 = 15;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 30, 8) /* likely */;
            local_48 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x65006a0062004f;
            *(uint64_u *)((void *)v3 + 8) = 0x65005600740063;
            v3->f0x10_64 = 0x690063006f006c;
            v3->f0x18_32 = 0x790074;
            v3->f0x1c_16 = 0;
            v2 = 15;
            v4 = 4;
            break;
        case 11:
            *(uint32_u *)&local_40[4] = 16;
            *(uint32_u *)local_40 = 16;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)v3 = 0x65007000750053;
            *(uint64_u *)((void *)v3 + 8) = 0x6e006f00530072;
            v3->f0x10_64 = 0x70005300630069;
            *(uint64_u *)((void *)v3 + 24) = 0x6400650065;
            v2 = 16;
            goto L_b16;
        case 12:
            *(uint32_u *)&local_40[4] = 12;
            *(uint32_u *)local_40 = 12;
            v3 = (struct s_1404cbde0_32 *)sub_140324c10(0, 24, 8) /* likely */;
            *(uint64_u *)v3 = 0x4d007200610043;
            *(uint64_u *)((void *)v3 + 8) = 0x70005300780061;
            v5 = 0x6400650065;
            v2 = 12;
            goto L_b15;
        default:
            __unreachable();
        }
    }
L_b18:
    v6 = *(uint64_u *)(*(uint64_u *)a2 + 784);
    shadow_0 = (uint64_t)&local_38;
    local_38 = 0;
    local_30 = v2;
    local_2c = v2;
    if ((int32_t)v2 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_38 = v7;
        v2 = local_30;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v7, v3, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v8 = ((fn_t)v6)(a2, v4, &local_38) /* likely */;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
        v8 = (uint32_t)v8;
    }
    return v8;
L_b15:
    v3->f0x10_64 = v5;
L_b16:
    v4 = 15;
L_b17:
    local_48 = (uint64_t)v3;
    goto L_b18;
}
