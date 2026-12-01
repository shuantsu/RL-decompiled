/* class_141bc5958::vf90 @ 0x1404d7430
 * name: class_141bc5958::vf90 (vtable); C name class_141bc5958__vf90
 * 2140 bytes, 39 blocks, 477 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d7473 sub_140324c10
 *   0x1404d7493 memcpy (import)
 *   0x1404d74e2 sub_140324c10
 *   0x1404d752d sub_140324c10
 *   0x1404d7574 sub_140324c10
 *   0x1404d75bb sub_140324c10
 *   0x1404d7602 sub_140324c10
 *   0x1404d7649 sub_140324c10
 *   0x1404d7690 sub_140324c10
 *   0x1404d76d7 sub_140324c10
 *   0x1404d771e sub_140324c10
 *   0x1404d7765 sub_140324c10
 *   0x1404d77ac sub_140324c10
 *   0x1404d7807 sub_140324c10
 *   0x1404d7850 sub_140324c10
 *   0x1404d78a0 sub_140324c10
 *   0x1404d78f0 sub_140324c10
 *   0x1404d7940 sub_140324c10
 *   0x1404d7990 sub_140324c10
 *   0x1404d79e0 sub_140324c10
 *   0x1404d7a30 sub_140324c10
 *   0x1404d7a80 sub_140324c10
 *   0x1404d7ad0 sub_140324c10
 *   0x1404d7b20 sub_140324c10
 *   0x1404d7b70 sub_140324c10
 *   0x1404d7bc1 sub_140324c10
 *   0x1404d7c2a sub_1402d7bd0
 *   0x1404d7c47 sub_140324c10
 *   0x1404d7c62 memcpy (import)
 *   0x1404d7c70 sub_140324820
 * structure: 6 ifs, 1 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 87 loads from read-only memory folded
 * strings:
 *   0x141bb57c8 u"Music Analysis: "
 * class: class_141bc5958 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc5958 vtable_141bc5958 [code]
 * interface:
 *   signature: i64@rax class_141bc5958__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1404d7430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d7430_1) == 16, "");

struct class_141bc5958; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_1404d7430_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404d7430_32) == 66, "");

// 0x1404d7430 class_141bc5958__vf90 (2140 bytes)
// likely: the result (heuristic)
struct s_1404d7430_1 *class_141bc5958__vf90(struct class_141bc5958 *this, struct s_1404d7430_1 *a2)
{
    uint64_t v1, v11, v12;
    int32_t v2, v5, v6, v9, v10;
    uint8_t v3;
    struct s_1404d7430_32 *v4;
    bool v7;
    uint32_t v8;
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
        memcpy(v1, u"Music Analysis: ", (int64_t)v2 << 1) /* likely */;
    }
    local_38 = 1;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    v3 = this->f0xc0_8;
    if (v3 > 23) {
        v4 = NULL;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x30005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            goto L_b29;
        case 1:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x31005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 2:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x32005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 3:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x33005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 4:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x34005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 5:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x35005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 6:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x36005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 7:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x37005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 8:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x38005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 9:
            *(uint32_u *)&local_28[4] = 13;
            *(uint32_u *)local_28 = 13;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x39005f0064006e;
            v4->f0x18_16 = 0;
            v5 = 13;
            break;
        case 10:
            *(uint32_u *)&local_28[4] = 23;
            *(uint32_u *)local_28 = 23;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 46, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x6f004c005f0063;
            v4->f0x10_64 = 0x65007200460077;
            *(uint64_u *)((void *)v4 + 24) = 0x6e0045005f0071;
            v4->f0x20_64 = 0x6f006c00650076;
            v4->f0x28_32 = 0x650070;
            v4->f0x2c_16 = 0;
            v5 = 23;
            break;
        case 11:
            *(uint32_u *)&local_28[4] = 24;
            *(uint32_u *)local_28 = 24;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 48, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x690048005f0063;
            v4->f0x10_64 = 0x72004600680067;
            *(uint64_u *)((void *)v4 + 24) = 0x45005f00710065;
            v4->f0x20_64 = 0x6c00650076006e;
            *(uint64_u *)((void *)v4 + 40) = 0x650070006f;
            v5 = 24;
            goto L_b29;
        case 12:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 48;
            v5 = 22;
            break;
        case 13:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 49;
            v5 = 22;
            break;
        case 14:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 50;
            v5 = 22;
            break;
        case 15:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 51;
            v5 = 22;
            break;
        case 16:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 52;
            v5 = 22;
            break;
        case 17:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 53;
            v5 = 22;
            break;
        case 18:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 54;
            v5 = 22;
            break;
        case 19:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 55;
            v5 = 22;
            break;
        case 20:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 56;
            v5 = 22;
            break;
        case 21:
            *(uint32_u *)&local_28[4] = 22;
            *(uint32_u *)local_28 = 22;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 44, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x610042005f0063;
            v4->f0x10_64 = 0x53005f0064006e;
            *(uint64_u *)((void *)v4 + 24) = 0x74006f006f006d;
            v4->f0x20_64 = 0x5f006400650068;
            v4->f0x28_32 = 57;
            v5 = 22;
            break;
        case 22:
            *(uint32_u *)&local_28[4] = 32;
            *(uint32_u *)local_28 = 32;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 64, 8) /* likely */;
            local_30 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x6f004c005f0063;
            v4->f0x10_64 = 0x65007200460077;
            *(uint64_u *)((void *)v4 + 24) = 0x6e0045005f0071;
            v4->f0x20_64 = 0x6f006c00650076;
            *(uint64_u *)((void *)v4 + 40) = 0x53005f00650070;
            *(uint64_u *)((void *)v4 + 48) = 0x74006f006f006d;
            *(uint64_u *)((void *)v4 + 56) = 0x6400650068;
            v5 = 32;
            goto L_b29;
        case 23:
            *(uint32_u *)&local_28[4] = 33;
            *(uint32_u *)local_28 = 33;
            v4 = (struct s_1404d7430_32 *)sub_140324c10(0, 66, 8) /* likely */;
            *(uint64_u *)v4 = 0x6900730075004d;
            *(uint64_u *)((void *)v4 + 8) = 0x690048005f0063;
            v4->f0x10_64 = 0x72004600680067;
            *(uint64_u *)((void *)v4 + 24) = 0x45005f00710065;
            v4->f0x20_64 = 0x6c00650076006e;
            *(uint64_u *)((void *)v4 + 40) = 0x5f00650070006f;
            *(uint64_u *)((void *)v4 + 48) = 0x6f006f006d0053;
            *(uint64_u *)((void *)v4 + 56) = 0x64006500680074;
            v4->f0x40_16 = 0;
            v5 = 33;
            break;
        default:
            __unreachable();
        }
        local_30 = (uint64_t)v4;
    L_b29:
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
