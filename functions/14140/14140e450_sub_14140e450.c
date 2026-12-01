/* sub_14140e450 @ 0x14140e450
 * 846 bytes, 36 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140e4f8 sub_1413d43f0
 *   0x14140e506 sub_1413617f0
 *   0x14140e547 sub_14140f850
 *   0x14140e54f sub_1413d2170
 *   0x14140e573 sub_1413c4da0
 *   0x14140e598 sub_1413c5580
 *   0x14140e5b0 sub_1413c5580
 *   0x14140e5ca (indirect)
 *   0x14140e5de sub_1413617f0
 *   0x14140e61f sub_14140f850
 *   0x14140e62b sub_1413d3c60
 *   0x14140e639 sub_1413617f0
 *   0x14140e67a sub_14140f850
 *   0x14140e682 sub_1413d2170
 *   0x14140e6a7 sub_1413c4da0
 *   0x14140e6cc sub_1413c5580
 *   0x14140e6e5 sub_1413c5580
 *   0x14140e726 (indirect)
 *   0x14140e738 sub_1413c5580
 *   0x14140e746 sub_14135f700
 *   0x14140e78d __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14140e450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140e450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14140e450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e450_0) == 88, "");

struct class_142011a40; /* likely: a class, its layout is in types.h */

struct s_14140e450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14140e450_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[80];
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e450_32) == 106, "");

struct s_14140e450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e450_33) == 28, "");

struct s_14140e450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e450_34) == 28, "");

struct s_14140e450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e450_35) == 92, "");

struct s_14140e450_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e450_36) == 28, "");

struct s_14140e450_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e450_37) == 92, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140e450 sub_14140e450 (846 bytes)
// likely: that there is no result (heuristic)
void sub_14140e450(struct s_14140e450_0 *a1, struct class_142011a40 *a2)
{
    void *v1, *v10, *v17;
    struct s_14140e450_32 *v2;
    uint32_t v3, v12, v13, v15, v19, v20, v21;
    struct s_14140e450_34 *v4, *v5, *v18;
    struct s_14140e450_33 *v6, *v7, *v11;
    uint8_t v8;
    struct s_14140e450_37 *v9;
    struct s_14140e450_36 *v14;
    struct s_14140e450_35 *v16;
    struct s_14135f700_0 *v22;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint16_t local_74;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1 + 72;
    local_108 = 0;
    local_100 = (uint64_t)v1;
    if (a1->f0x50_64 == (uint64_t)v1) {
        return;
    }
    v2 = (struct s_14140e450_32 *)a1->f0x50_64;
    v3 = 0;
    v4 = (struct s_14140e450_34 *)local_100;
    v5 = (struct s_14140e450_34 *)local_100;
    v6 = (struct s_14140e450_33 *)local_100;
    v7 = (struct s_14140e450_33 *)local_100;
    for (;;) {
        v8 = v2->f0x68_8;
        if (v8 == 0) {
            sub_1413617f0(local_d8);
            local_b8 = 0x3f800000;
            local_a8 = 0x3f80000000000000;
            local_98 = 0;
            local_78 = 0;
            local_90 = 0;
            local_80 = 0;
            local_88 = 0x40000;
            local_74 = 256;
            sub_14140f850((void *)v2 + 24, local_d8);
            v9 = (struct s_14140e450_37 *)sub_1413d2170(a2);
            v10 = (void *)local_60;
            if (v10 != NULL) {
                v11 = (struct s_14140e450_33 *)sub_1413c4da0(v9, v10);
                v11->f0x18_32 = v11->f0x18_32 + 1;
                v3 = v3 | 2;
                v6 = v11;
            } else {
                v11 = (void *)v9 + 64;
                v9->f0x58_32 = v9->f0x58_32 + 1;
                v3 = v3 | 1;
                v7 = v11;
            }
            local_f0 = (uint64_t)v11;
            v11->f0x18_32 = v11->f0x18_32 + 1;
            if (((uint8_t)v3 & 2) != 0) {
                v3 = v3 & 0xfffffffd;
                v12 = v6->f0x18_32;
                v6->f0x18_32 = v12 - 1;
                if (v12 == 1) {
                    sub_1413c5580(v6);
                }
            }
            if (((uint8_t)v3 & 1) != 0) {
                v3 = v3 & 0xfffffffe;
                v13 = v7->f0x18_32;
                v7->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v7);
                }
            }
            a2->vt->vf122_Bytes(a2, local_d8, &local_f0, local_68, 0, v2->f0x10_32, ((uint32_t)v2->f0x69_8 & 2) | 4, 0, 0) /* likely */;
            v14 = (struct s_14140e450_36 *)local_f0;
        } else {
            if (v8 == 1) {
                sub_1413617f0(local_d8);
                local_b8 = 0x3f800000;
                local_a8 = 0x3f80000000000000;
                local_98 = 0;
                local_78 = 0;
                local_90 = 0;
                local_80 = 0;
                local_88 = 0x40000;
                local_74 = 256;
                sub_14140f850((void *)v2 + 24, local_d8);
                sub_1413d3c60(a2, local_d8);
                goto L_b30;
            }
            if (v8 != 2) {
                if (v8 != 3) goto L_b32;
                v15 = v2->f0x14_32;
                local_108 = 0x40000;
                sub_1413d43f0(a2, v15, &local_108);
                goto L_b32;
            }
            sub_1413617f0(local_d8);
            local_b8 = 0x3f800000;
            local_a8 = 0x3f80000000000000;
            local_98 = 0;
            local_78 = 0;
            local_90 = 0;
            local_80 = 0;
            local_88 = 0x40000;
            local_74 = 256;
            sub_14140f850((void *)v2 + 24, local_d8);
            v16 = (struct s_14140e450_35 *)sub_1413d2170(a2);
            v17 = (void *)local_60;
            if (v17 != NULL) {
                v18 = (struct s_14140e450_34 *)sub_1413c4da0(v16, v17);
                v18->f0x18_32 = v18->f0x18_32 + 1;
                v3 = v3 | 8;
                v4 = v18;
            } else {
                v18 = (void *)v16 + 64;
                v16->f0x58_32 = v16->f0x58_32 + 1;
                v3 = v3 | 4;
                v5 = v18;
            }
            local_f8 = (uint64_t)v18;
            v18->f0x18_32 = v18->f0x18_32 + 1;
            if (((uint8_t)v3 & 8) != 0) {
                v3 = v3 & 0xfffffff7;
                v19 = v4->f0x18_32;
                v4->f0x18_32 = v19 - 1;
                if (v19 == 1) {
                    sub_1413c5580(v4);
                }
            }
            if (((uint8_t)v3 & 4) != 0) {
                v3 = v3 & 0xfffffffb;
                v20 = v5->f0x18_32;
                v5->f0x18_32 = v20 - 1;
                if (v20 == 1) {
                    sub_1413c5580(v5);
                }
            }
            a2->vt->vf127(a2, local_d8, &local_f8, local_e8) /* likely */;
            v14 = (struct s_14140e450_36 *)local_f8;
        }
        v21 = v14->f0x18_32;
        v14->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v14);
        }
    L_b30:
        v22 = (struct s_14135f700_0 *)local_98;
        if (v22 != NULL) {
            sub_14135f700(v22);
        }
    L_b32:
        if ((uint64_t)v2 == *(uint64_u *)local_100) break;
        v2 = (struct s_14140e450_32 *)v2->f0x8_64;
    }
    return;
}
