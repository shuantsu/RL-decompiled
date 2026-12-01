/* sub_14140ddb0 @ 0x14140ddb0
 * 586 bytes, 30 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140ddf0 sub_1413617f0
 *   0x14140de3b (indirect)
 *   0x14140de5e sub_1413d2170
 *   0x14140de83 sub_1413c4da0
 *   0x14140deb2 sub_1413c5580
 *   0x14140dec6 sub_1413c5580
 *   0x14140dee0 (indirect)
 *   0x14140def3 sub_1413d3c60
 *   0x14140df00 sub_1413d2170
 *   0x14140df25 sub_1413c4da0
 *   0x14140df54 sub_1413c5580
 *   0x14140df68 sub_1413c5580
 *   0x14140dfa1 (indirect)
 *   0x14140dfb2 sub_1413c5580
 *   0x14140dfe0 sub_14135f700
 *   0x14140dfec __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d798 slot 1, class_142016c80 slot 1
 * vtable slots:
 *   slot 1 of 0x14200d798 vtable_14200d798 [code]
 *   slot 1 of 0x142016c80 vtable_142016c80 [code]
 * interface:
 *   signature: void sub_14140ddb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140ddb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ddb0_1) == 8, "");

struct s_14140ddb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ddb0_32) == 92, "");

struct s_14140ddb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ddb0_33) == 28, "");

struct s_14140ddb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ddb0_34) == 92, "");

struct s_14140ddb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ddb0_35) == 28, "");

struct s_14140ddb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ddb0_36) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140ddb0 sub_14140ddb0 (586 bytes)
// likely: that there is no result (heuristic)
void sub_14140ddb0(void *a1, struct s_14140ddb0_1 *a2)
{
    void *v1, *v4, *v12;
    uint32_t v2, v7, v9, v10, v14, v17, v18, v20;
    struct s_14140ddb0_34 *v3;
    struct s_14140ddb0_35 *v5, *v6, *v8;
    struct s_14140ddb0_32 *v11;
    struct s_14140ddb0_33 *v13, *v15, *v16;
    struct s_14140ddb0_36 *v19;
    struct s_14135f700_0 *v21;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint16_t local_54;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    *(uint32_u *)local_c8 = 0;
    sub_1413617f0(local_b8);
    v1 = *(ptr_u *)a1;
    local_98 = 0x3f800000;
    local_70 = 0;
    local_88 = 0x3f80000000000000;
    local_78 = 0;
    local_68 = 0x40000;
    local_58 = 0;
    local_6c = 0;
    local_54 = 256;
    local_60 = 0;
    VTCALL(v1, 8)(a1, local_b8) /* likely */;
    v2 = local_38;
    if (v2 == 0) {
        v3 = (struct s_14140ddb0_34 *)sub_1413d2170(a2);
        v4 = (void *)local_40;
        if (v4 != NULL) {
            v5 = (struct s_14140ddb0_35 *)sub_1413c4da0(v3, v4);
            v6 = (struct s_14140ddb0_35 *)local_c0;
            v5->f0x18_32 = v5->f0x18_32 + 1;
            v7 = 2;
            v8 = v5;
        } else {
            v3->f0x58_32 = v3->f0x58_32 + 1;
            v5 = (void *)v3 + 64;
            v7 = (uint64_t)v4 + 1;
            v8 = (struct s_14140ddb0_35 *)local_c0;
            v6 = v5;
        }
        *(ptr_u *)local_c8 = v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        if (((uint8_t)v7 & 2) != 0) {
            v7 = v7 & 0xfffffffd;
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_1413c5580(v8);
            }
        }
        if (((uint8_t)v7 & 1) != 0) {
            v10 = v6->f0x18_32;
            v6->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v6);
            }
        }
        VCALL(a2, 122)(a2, local_b8, local_c8, local_48, 0, 0xffffffff, 4, 0, 0) /* likely */;
    } else {
        if (v2 == 1) {
            sub_1413d3c60(a2, local_b8);
            goto L_b26;
        }
        if (v2 != 2) goto L_b26;
        v11 = (struct s_14140ddb0_32 *)sub_1413d2170(a2);
        v12 = (void *)local_40;
        if (v12 != NULL) {
            v13 = (struct s_14140ddb0_33 *)sub_1413c4da0(v11, v12);
            v13->f0x18_32 = v13->f0x18_32 + 1;
            v14 = 8;
            v15 = v13;
            v16 = *(ptr_u *)local_c8;
        } else {
            v11->f0x58_32 = v11->f0x58_32 + 1;
            v13 = (void *)v11 + 64;
            v14 = (uint64_t)v12 + 4;
            v15 = *(ptr_u *)local_c8;
            v16 = v13;
        }
        *(ptr_u *)local_c8 = v13;
        v13->f0x18_32 = v13->f0x18_32 + 1;
        if (((uint8_t)v14 & 8) != 0) {
            v14 = v14 & 0xfffffff7;
            v17 = v15->f0x18_32;
            v15->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v15);
            }
        }
        if (((uint8_t)v14 & 4) != 0) {
            v18 = v16->f0x18_32;
            v16->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_1413c5580(v16);
            }
        }
        VCALL(a2, 127)(a2, local_b8, local_c8, &local_c0) /* likely */;
    }
    v19 = *(ptr_u *)local_c8;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
L_b26:
    v21 = (struct s_14135f700_0 *)local_78;
    if (v21 != NULL) {
        sub_14135f700(v21);
    }
    return;
}
