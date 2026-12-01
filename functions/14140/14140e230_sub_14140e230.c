/* sub_14140e230 @ 0x14140e230
 * 538 bytes, 29 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140e266 sub_1413617f0
 *   0x14140e2b1 sub_14140fd20
 *   0x14140e2d6 sub_1413d2170
 *   0x14140e2fa sub_1413c4da0
 *   0x14140e327 sub_1413c5580
 *   0x14140e33b sub_1413c5580
 *   0x14140e352 (indirect)
 *   0x14140e364 sub_1413d3c60
 *   0x14140e371 sub_1413d2170
 *   0x14140e395 sub_1413c4da0
 *   0x14140e3c2 sub_1413c5580
 *   0x14140e3d6 sub_1413c5580
 *   0x14140e40d (indirect)
 *   0x14140e41d sub_1413c5580
 *   0x14140e42b sub_14135f700
 *   0x14140e437 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14140e230(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140fd20_0; /* likely: accessed elsewhere (types.h) */

struct s_14140e230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e230_1) == 8, "");

struct s_14140e230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e230_32) == 92, "");

struct s_14140e230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e230_33) == 28, "");

struct s_14140e230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e230_34) == 92, "");

struct s_14140e230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e230_35) == 28, "");

struct s_14140e230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e230_36) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140e230 sub_14140e230 (538 bytes)
// likely: that there is no result (heuristic)
void sub_14140e230(struct s_14140fd20_0 *a1, struct s_14140e230_1 *a2, uint8_t a3)
{
    uint32_t v1, v6, v8, v9, v13, v16, v17, v19;
    struct s_14140e230_34 *v2;
    void *v3, *v11;
    struct s_14140e230_35 *v4, *v5, *v7;
    struct s_14140e230_32 *v10;
    struct s_14140e230_33 *v12, *v14, *v15;
    struct s_14140e230_36 *v18;
    struct s_14135f700_0 *v20;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint16_t local_64;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;

    *(uint32_u *)local_d8 = 0;
    sub_1413617f0(local_c8);
    local_a8 = 0x3f800000;
    local_98 = 0x3f80000000000000;
    local_80 = 0;
    local_88 = 0;
    local_78 = 0x40000;
    local_68 = 0;
    local_7c = 0;
    local_64 = 256;
    local_70 = 0;
    sub_14140fd20(a1, local_c8, a3);
    v1 = local_48;
    if (v1 == 0) {
        v2 = (struct s_14140e230_34 *)sub_1413d2170(a2);
        v3 = (void *)local_50;
        if (v3 != NULL) {
            v4 = (struct s_14140e230_35 *)sub_1413c4da0(v2, v3);
            v5 = (struct s_14140e230_35 *)local_d0;
            v4->f0x18_32 = v4->f0x18_32 + 1;
            v6 = 2;
            v7 = v4;
        } else {
            v2->f0x58_32 = v2->f0x58_32 + 1;
            v4 = (void *)v2 + 64;
            v6 = (uint64_t)v3 + 1;
            v7 = (struct s_14140e230_35 *)local_d0;
            v5 = v4;
        }
        *(ptr_u *)local_d8 = v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        if (((uint8_t)v6 & 2) != 0) {
            v6 = v6 & 0xfffffffd;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
        }
        if (((uint8_t)v6 & 1) != 0) {
            v9 = v5->f0x18_32;
            v5->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_1413c5580(v5);
            }
        }
        VCALL(a2, 122)(a2, local_c8, local_d8, local_58, 0, 0xffffffff, 4, 0, 0) /* likely */;
    } else {
        if (v1 == 1) {
            sub_1413d3c60(a2, local_c8);
            goto L_b26;
        }
        if (v1 != 2) goto L_b26;
        v10 = (struct s_14140e230_32 *)sub_1413d2170(a2);
        v11 = (void *)local_50;
        if (v11 != NULL) {
            v12 = (struct s_14140e230_33 *)sub_1413c4da0(v10, v11);
            v12->f0x18_32 = v12->f0x18_32 + 1;
            v13 = 8;
            v14 = v12;
            v15 = *(ptr_u *)local_d8;
        } else {
            v10->f0x58_32 = v10->f0x58_32 + 1;
            v12 = (void *)v10 + 64;
            v13 = (uint64_t)v11 + 4;
            v14 = *(ptr_u *)local_d8;
            v15 = v12;
        }
        *(ptr_u *)local_d8 = v12;
        v12->f0x18_32 = v12->f0x18_32 + 1;
        if (((uint8_t)v13 & 8) != 0) {
            v13 = v13 & 0xfffffff7;
            v16 = v14->f0x18_32;
            v14->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v14);
            }
        }
        if (((uint8_t)v13 & 4) != 0) {
            v17 = v15->f0x18_32;
            v15->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v15);
            }
        }
        VCALL(a2, 127)(a2, local_c8, local_d8, &local_d0) /* likely */;
    }
    v18 = *(ptr_u *)local_d8;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
L_b26:
    v20 = (struct s_14135f700_0 *)local_88;
    if (v20 != NULL) {
        sub_14135f700(v20);
    }
    return;
}
