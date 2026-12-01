/* class_14205c288::vf25 @ 0x1416b7400
 * name: class_14205c288::vf25 (vtable); C name class_14205c288__vf25
 * 641 bytes, 33 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b7433 (indirect)
 *   0x1416b7542 sub_141375930
 *   0x1416b7560 sub_1413747f0
 *   0x1416b75b4 sub_1416b29c0
 *   0x1416b75db (indirect)
 *   0x1416b75f1 sub_1413747f0
 *   0x1416b761c sub_1416b29c0
 *   0x1416b7641 (indirect)
 *   0x1416b7647 sub_14135f700
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c398 "%d %d %d %d %d %d %d"
 *   0x14205c3b0 ".SetCandidateListProps"
 *   0x14205c3c8 "%d %d %d"
 *   0x14205c3d8 ".SetReadingWindowProps"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c288 (slot 25, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 25 of 0x14205c288 vtable_14205c288 [code]
 *   slot 25 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 25 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c288__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416b7400_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7400_1) == 42, "");

struct s_1416b7400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7400_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416b7400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7400_33) == 8, "");

struct s_1416b7400_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7400_34) == 8, "");

// 0x1416b7400 class_14205c288__vf25 (641 bytes)
// likely: that there is no result (heuristic)
void class_14205c288__vf25(struct class_14205c288 *this, struct s_1416b7400_1 *a2)
{
    struct s_1416b7400_32 *v1;
    struct s_14135f700_0 *v2;
    uint8_t v3;
    uint32_t v4, v7, v8, v9, v14, v19;
    uint16_t v5;
    bool v6;
    void *v10, *v12, *v13, *v15, *v17, *v18, *v20;
    struct s_1416b7400_33 *v11;
    struct s_1416b7400_34 *v16;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1416b7400_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14135f700_0 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x28_8 & 1;
    local_58 = 0xffffffff;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    *(uint32_u *)shadow_0 = 0xffffffff;
    shadow_2 = 0xffffffff;
    shadow_3 = 0xffffffff;
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = a2->f0x0_32;
    }
    v5 = a2->f0x28_16;
    if ((((uint8_t)v5 >> 1) & 1) != 0) {
        local_58 = a2->f0x4_32;
    }
    if ((((uint8_t)v5 >> 3) & 1) != 0) {
        local_54 = a2->f0xc_32;
    }
    v6 = (((uint8_t)v5 >> 4) & 1) == 0;
    if (v6) {
        v7 = 0xffffffff;
    } else {
        v7 = a2->f0x10_32;
    }
    if ((((uint8_t)v5 >> 5) & 1) != 0) {
        *(uint32_u *)shadow_0 = a2->f0x14_32;
    }
    if ((((uint8_t)v5 >> 2) & 1) != 0) {
        shadow_2 = a2->f0x8_32;
    }
    if (!v6) {
        v7 = a2->f0x10_32;
    }
    if ((((uint8_t)v5 >> 6) & 1) != 0) {
        shadow_3 = a2->f0x20_32;
    }
    if ((uint8_t)v5 >> 7 == 0) {
        v8 = 0xffffffff;
    } else {
        v8 = a2->f0x18_32;
    }
    if (((uint8_t)(v5 >> 8) & 1) != 0) {
        local_50 = a2->f0x1c_32;
    }
    if (((uint8_t)(v5 >> 9) & 1) == 0) {
        v9 = 0xffffffff;
    } else {
        v9 = a2->f0x24_32;
    }
    v10 = (void *)this + 16;
    if (sub_141375930(v10) == 0) {
        sub_14135f700(v2);
        return;
    }
    v11 = (struct s_1416b7400_33 *)sub_1413747f0(v10, &local_48, ".SetCandidateListProps");
    sub_1416b29c0(this->f0x8_64, (v11->f0x0_64 & 0xfffffffffffffffc) + 12, "%d %d %d %d %d %d %d", v4, local_54, local_58, v7, shadow_3, shadow_2, *(uint32_u *)shadow_0) /* likely */;
    v12 = (void *)(local_48 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 == 1) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v12) /* likely */;
    }
    v16 = (struct s_1416b7400_34 *)sub_1413747f0(v10, shadow_0, ".SetReadingWindowProps");
    sub_1416b29c0(this->f0x8_64, (v16->f0x0_64 & 0xfffffffffffffffc) + 12, "%d %d %d", v8, local_50, v9) /* likely */;
    v17 = (void *)(*(uint64_u *)shadow_0 & 0xfffffffffffffffc);
    v18 = v17 + 8;
    v19 = *(uint32_u *)v18;
    *(uint32_u *)v18 = v19 - 1;
    if (v19 == 1) {
        v20 = *(ptr_u *)&g_14251f348;
        VCALL(v20, 12)(v20, v17) /* likely */;
    }
    sub_14135f700(v2);
    return;
}
