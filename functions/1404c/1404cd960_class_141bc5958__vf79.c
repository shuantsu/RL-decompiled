/* class_141bc5958::vf79 @ 0x1404cd960
 * name: class_141bc5958::vf79 (vtable); C name class_141bc5958__vf79
 * 2062 bytes, 34 blocks, 456 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cd9c7 sub_140324c10
 *   0x1404cda12 sub_140324c10
 *   0x1404cda59 sub_140324c10
 *   0x1404cdaa0 sub_140324c10
 *   0x1404cdae7 sub_140324c10
 *   0x1404cdb2e sub_140324c10
 *   0x1404cdb75 sub_140324c10
 *   0x1404cdbbc sub_140324c10
 *   0x1404cdc03 sub_140324c10
 *   0x1404cdc4a sub_140324c10
 *   0x1404cdc91 sub_140324c10
 *   0x1404cdcec sub_140324c10
 *   0x1404cdd35 sub_140324c10
 *   0x1404cdd85 sub_140324c10
 *   0x1404cddd5 sub_140324c10
 *   0x1404cde25 sub_140324c10
 *   0x1404cde75 sub_140324c10
 *   0x1404cdec5 sub_140324c10
 *   0x1404cdf15 sub_140324c10
 *   0x1404cdf65 sub_140324c10
 *   0x1404cdfb5 sub_140324c10
 *   0x1404ce005 sub_140324c10
 *   0x1404ce055 sub_140324c10
 *   0x1404ce0a6 sub_140324c10
 *   0x1404ce113 sub_140324c10
 *   0x1404ce132 memcpy (import)
 *   0x1404ce13e (indirect)
 *   0x1404ce14b sub_140324820
 * structure: 4 ifs, 1 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 87 loads from read-only memory folded
 * class: class_141bc5958 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc5958 vtable_141bc5958 [code]
 * interface:
 *   signature: i64@rax class_141bc5958__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc5958; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_1404cd960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[18];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd960_32) == 66, "");

// 0x1404cd960 class_141bc5958__vf79 (2062 bytes)
// likely: the result (heuristic)
uint64_t class_141bc5958__vf79(struct class_141bc5958 *this, void *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_1404cd960_32 *v3;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = this->f0xc0_8;
    if (v1 > 23) {
        v2 = 0;
        v3 = NULL;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            local_38 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x30005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            goto L_b27;
        case 1:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x31005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 2:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x32005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 3:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x33005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 4:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x34005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 5:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x35005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 6:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x36005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 7:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x37005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 8:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x38005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 9:
            *(uint32_u *)&local_30[4] = 13;
            *(uint32_u *)local_30 = 13;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x39005f0064006e;
            v3->f0x18_16 = 0;
            v2 = 13;
            break;
        case 10:
            *(uint32_u *)&local_30[4] = 23;
            *(uint32_u *)local_30 = 23;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 46, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x6f004c005f0063;
            v3->f0x10_64 = 0x65007200460077;
            *(uint64_u *)((void *)v3 + 24) = 0x6e0045005f0071;
            v3->f0x20_64 = 0x6f006c00650076;
            v3->f0x28_32 = 0x650070;
            v3->f0x2c_16 = 0;
            v2 = 23;
            break;
        case 11:
            *(uint32_u *)&local_30[4] = 24;
            *(uint32_u *)local_30 = 24;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 48, 8) /* likely */;
            local_38 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x690048005f0063;
            v3->f0x10_64 = 0x72004600680067;
            *(uint64_u *)((void *)v3 + 24) = 0x45005f00710065;
            v3->f0x20_64 = 0x6c00650076006e;
            *(uint64_u *)((void *)v3 + 40) = 0x650070006f;
            v2 = 24;
            goto L_b27;
        case 12:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 48;
            v2 = 22;
            break;
        case 13:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 49;
            v2 = 22;
            break;
        case 14:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 50;
            v2 = 22;
            break;
        case 15:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 51;
            v2 = 22;
            break;
        case 16:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 52;
            v2 = 22;
            break;
        case 17:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 53;
            v2 = 22;
            break;
        case 18:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 54;
            v2 = 22;
            break;
        case 19:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 55;
            v2 = 22;
            break;
        case 20:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 56;
            v2 = 22;
            break;
        case 21:
            *(uint32_u *)&local_30[4] = 22;
            *(uint32_u *)local_30 = 22;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x610042005f0063;
            v3->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v3 + 24) = 0x74006f006f006d;
            v3->f0x20_64 = 0x5f006400650068;
            v3->f0x28_32 = 57;
            v2 = 22;
            break;
        case 22:
            *(uint32_u *)&local_30[4] = 32;
            *(uint32_u *)local_30 = 32;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 64, 8) /* likely */;
            local_38 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x6f004c005f0063;
            v3->f0x10_64 = 0x65007200460077;
            *(uint64_u *)((void *)v3 + 24) = 0x6e0045005f0071;
            v3->f0x20_64 = 0x6f006c00650076;
            *(uint64_u *)((void *)v3 + 40) = 0x53005f00650070;
            *(uint64_u *)((void *)v3 + 48) = 0x74006f006f006d;
            *(uint64_u *)((void *)v3 + 56) = 0x6400650068;
            v2 = 32;
            goto L_b27;
        case 23:
            *(uint32_u *)&local_30[4] = 33;
            *(uint32_u *)local_30 = 33;
            v3 = (struct s_1404cd960_32 *)sub_140324c10(0, 66, 8) /* likely */;
            *(uint64_u *)v3 = 0x6900730075004d;
            *(uint64_u *)((void *)v3 + 8) = 0x690048005f0063;
            v3->f0x10_64 = 0x72004600680067;
            *(uint64_u *)((void *)v3 + 24) = 0x45005f00710065;
            v3->f0x20_64 = 0x6c00650076006e;
            *(uint64_u *)((void *)v3 + 40) = 0x5f00650070006f;
            *(uint64_u *)((void *)v3 + 48) = 0x6f006f006d0053;
            *(uint64_u *)((void *)v3 + 56) = 0x64006500680074;
            v3->f0x40_16 = 0;
            v2 = 33;
            break;
        default:
            __unreachable();
        }
        local_38 = (uint64_t)v3;
    }
L_b27:
    v4 = *(uint64_u *)(*(uint64_u *)a2 + 776);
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
