/* class_141ca7b38::vf82 @ 0x140829a60
 * name: class_141ca7b38::vf82 (vtable); C name class_141ca7b38__vf82
 * 418 bytes, 27 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140829a89 sub_1409d60a0
 *   0x140829b19 (indirect)
 *   0x140829b3a wcslen (import)
 *   0x140829b62 sub_140324c10
 *   0x140829b81 memcpy (import)
 *   0x140829b92 sub_14082fa20
 *   0x140829ba8 sub_140324820
 *   0x140829bc5 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141ca7b38 (slot 82, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 82 of 0x141ca7b38 vtable_141ca7b38 [code]
 * interface:
 *   signature: i32@rax class_141ca7b38__vf82(i64 a0@rcx (unused), i32 a1@rdx, i16 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140829a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829a60_32) == 1900, "");

struct s_140829a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140829a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829a60_33) == 128, "");

struct s_140829a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64; /* pointer */
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829a60_34) == 1532, "");

struct s_140829a60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_140829a60_35 * */
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829a60_35) == 192, "");

// 0x140829a60 class_141ca7b38__vf82 (418 bytes)
// likely: the result (heuristic)
int32_t class_141ca7b38__vf82(uint64_t a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1, v7, v8, v12;
    struct s_140829a60_32 *v2;
    uint32_t v3;
    struct s_140829a60_33 *v4;
    struct s_140829a60_34 *v5;
    int32_t v6;
    struct s_140829a60_35 *v9, *v10;
    void *v11;
    uint64_t local_38;
    uint8_t local_30[8];
    uint16_t shadow_3; // in the caller's frame: entry sp + 32
    uint16_t shadow_3_2; // in the caller's frame: entry sp + 34

    v1 = sub_1409d60a0(a2);
    v2 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1 < 0 || (int32_t)v1 >= (int32_t)v2->f0x768_32) {
        v3 = 0;
        return v3;
    }
    v4 = *(ptr_u *)(v2->f0x760_64 + ((int64_t)(int32_t)v1 << 3));
    if (v4 == NULL) {
        v3 = 0;
        return v3;
    }
    v5 = (struct s_140829a60_34 *)v4->f0x78_64;
    if (v5 == NULL) {
        v3 = 0;
        return v3;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v3 = 0;
    for (;;) {
        if (v6 >= (int32_t)v5->f0x5f8_32) {
            return v3;
        }
        v9 = *(ptr_u *)(v7 + v5->f0x5f0_64);
        if (v9 != NULL && v9->f0xb8_64 != 0) {
            v10 = (struct s_140829a60_35 *)v9->f0xb0_64;
            if (v10 == NULL) {
                v11 = (void *)v9->f0x0_64;
                v10 = v9;
            } else {
                v11 = (void *)v10->f0x0_64;
            }
            if ((uint32_t)((fn_t)*(uint64_u *)(v11 + 112))(v10) /* likely */ == 0) {
                shadow_3 = a3;
                shadow_3_2 = v8;
                if (a3 == 0) {
                    v12 = (uint32_t)v8;
                } else {
                    v12 = (uint32_t)(wcslen(&shadow_3) /* likely */ + 1);
                }
                local_38 = v8;
                *(uint32_u *)local_30 = v12;
                *(uint32_u *)&local_30[4] = v12;
                if ((int32_t)v12 >= 1) {
                    v8 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                    local_38 = v8;
                }
                if ((uint32_t)v12 != 0) {
                    memcpy(v8, &shadow_3, (int64_t)(int32_t)v12 << 1) /* likely */;
                }
                v3 = (uint32_t)sub_14082fa20(v9, a2, &local_38);
                *(uint64_u *)local_30 = 0;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    local_38 = 0;
                    v8 = 0;
                }
            }
        }
        if (v3 != 0) break;
        if ((uint32_t)VCALL(v9, 82)(v9, a2, a3) /* likely */ != 0) break;
        v6 = v6 + 1;
        v7 = v7 + 8;
        v3 = v8;
    }
    return 1;
}
