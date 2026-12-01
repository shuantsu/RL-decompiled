/* class_141bb8ae0::vf84 @ 0x1404dabd0
 * name: class_141bb8ae0::vf84 (vtable); C name class_141bb8ae0__vf84
 * 574 bytes, 37 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c30f0, unwind sub_1419c3120
 * calls:
 *   0x1404dac4c (indirect)
 *   0x1404dac96 sub_1403a6150
 *   0x1404dacbe sub_14033b630
 *   0x1404dace9 memcpy (import)
 *   0x1404dad3d sub_140324c10
 *   0x1404dad58 memcpy (import)
 *   0x1404dad80 sub_1403a6150
 *   0x1404dad94 sub_1403c4d50
 *   0x1404dade7 sub_140324820
 *   0x1404dae03 sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141bb8ae0 (slot 84, introduced; also inherited by 107 classes)
 * vtable slots:
 *   slot 84 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 84 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 84 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 84 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 84 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 84 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 84 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 84 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 84 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 84 of 0x141bba700 vtable_141bba700 [code]
 *   slot 84 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 84 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 84 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 84 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 84 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 84 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: i64@rax class_141bb8ae0__vf84(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404dabd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dabd0_1) == 16, "");

struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1404dabd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1404dabd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dabd0_32) == 144, "");

struct s_1404dabd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1404dabd0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1404dabd0_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1404dabd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dabd0_33) == 208, "");

struct s_1404dabd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dabd0_34) == 492, "");

struct s_1404dabd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dabd0_35) == 60, "");

struct s_1404dabd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dabd0_36) == 8, "");

struct s_1404dabd0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dabd0_37) == 8, "");

// 0x1404dabd0 class_141bb8ae0__vf84 (574 bytes)
// likely: the result (heuristic)
struct s_1404dabd0_1 *class_141bb8ae0__vf84(struct class_141bb8ae0 *this, struct s_1404dabd0_1 *a2, uint32_t a3)
{
    struct s_1404dabd0_32 *v1;
    struct s_1404dabd0_33 *v2;
    uint32_t v3, v12, v15, v17;
    struct s_1404dabd0_35 *v4;
    struct s_1404dabd0_36 *v5;
    uint64_t v6, v7, v11, v13, v14, v18, v19;
    int32_t v8;
    bool v9;
    struct s_1404dabd0_37 *v10;
    uint8_t v16;
    uint32_t local_78;
    uint8_t local_74[12];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_78 = 0;
    v1 = (struct s_1404dabd0_32 *)this->f0x50_64;
    local_58 = (uint64_t)v1;
    local_48 = 1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1404dabd0_33 *)v1->f0x88_64;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) goto break_b9;
                v2 = (struct s_1404dabd0_33 *)v2->f0x60_64;
            }
            v1 = (struct s_1404dabd0_32 *)VCALL(v1, 82)(v1) /* likely */;
            if (v1 == NULL) break;
            v2 = (struct s_1404dabd0_33 *)v1->f0x88_64;
        }
    }
break_b9:
    local_58 = (uint64_t)v1;
    v3 = 0;
    while (v2 != NULL) {
        v4 = (struct s_1404dabd0_35 *)v2->f0xc8_64;
        if (v4->f0x38_32 == -1) {
            v5 = (struct s_1404dabd0_36 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v5 = (void *)v4 + 72;
        }
        if (v5->f0x0_64 != 407) goto continue_b16;
        v6 = (int32_t)v2->f0x98_32;
        if (v3 == a3) {
            v7 = v6 + (uint64_t)this;
            v8 = *(uint32_u *)(v7 + 24);
            v9 = v8 == 0;
            if ((v9 ? 0 : v8 - 1) < 1) {
                if (v2->f0x38_32 == -1) {
                    v10 = (struct s_1404dabd0_37 *)sub_1403a6150(local_74, u"<uninitialized>", 1);
                } else {
                    v10 = (void *)v2 + 72;
                }
                shadow_0 = v10->f0x0_64;
                v11 = sub_1403c4d50(&shadow_0, &local_58);
                v12 = 2;
            } else {
                local_68 = 0;
                local_60 = v8;
                local_5c = v8;
                if (v8 < 1) {
                    v13 = 0;
                } else {
                    v13 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                    local_68 = v13;
                }
                if (!v9) {
                    memcpy(v13, *(uint64_u *)(v7 + 16), (int64_t)v8 << 1) /* likely */;
                }
                v11 = (uint64_t)&local_68;
                v12 = 1;
            }
            a2->f0x0_64 = 0;
            a2->f0x0_64 = *(uint64_u *)v11;
            *(uint64_u *)v11 = 0;
            v14 = v11 + 8;
            a2->f0x8_32 = *(uint32_u *)v14;
            a2->f0xc_32 = *(uint32_u *)(v11 + 12);
            *(uint64_u *)v14 = 0;
            v15 = v12 | 4;
            if (((uint8_t)v15 & 2) == 0) {
                v16 = v15;
            } else {
                v17 = v15 & 0xfffffffd;
                local_78 = v17;
                local_50 = 0;
                v18 = local_58;
                if (v18 == 0) {
                    v16 = v17;
                } else {
                    sub_140324820(v18) /* likely */;
                    local_58 = 0;
                    v16 = v17;
                }
            }
            if ((v16 & 1) == 0) {
                return a2;
            }
            v19 = local_68;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            return a2;
        }
        v3 = v3 + 1;
    continue_b16:
        local_50 = v2->f0x60_64;
        sub_14033b630(&local_58);
        v2 = (struct s_1404dabd0_33 *)local_50;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
