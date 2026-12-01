/* sub_14073c870 @ 0x14073c870
 * 641 bytes, 37 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073c8d4 sub_1405b7540
 *   0x14073c8e0 sub_1405bb2d0
 *   0x14073c978 sub_140824770
 *   0x14073c9c5 sub_1402d7bd0
 *   0x14073c9ed sub_140324c10
 *   0x14073ca24 sub_1402d7bd0
 *   0x14073ca4c sub_140324c10
 *   0x14073caa9 sub_1403a9c70
 *   0x14073cabc (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d40 g_1424f7d40 read|write 8
 *   0x1424fc410 g_1424fc410 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 116, class_141b7f138 slot 116, class_141b7f7d0 slot 116, class_141b7fe68 slot 116, class_141b8eca0 slot 116, class_141b8f358 slot 116, class_141b8fa10 slot 116, class_141b99500 slot 116, … (225 in all)
 * vtable slots:
 *   slot 116 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 116 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 116 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 116 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 116 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 116 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 116 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 116 of 0x141b99500 vtable_141b99500 [code]
 *   slot 116 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 116 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 116 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 116 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 116 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 116 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 116 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 116 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void sub_14073c870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073c870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073c870_1) == 12, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0xfc_32, f0x170_64, f0x178_32, f0x17c_32, f0x1a0_64 */

struct s_14073c870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14073c870_33 * */
    uint8_t _pad_0x58[164];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[112];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[288];
    uint8_t f0x2a0_8;
    uint8_t _pad_0x2a1[31];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073c870_32) == 708, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14073c870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14073c870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073c870_33) == 136, "");

// 0x14073c870 sub_14073c870 (641 bytes)
// likely: that there is no result (heuristic)
void sub_14073c870(struct class_141b7eaa0 *this, struct s_14073c870_1 *a2)
{
    uint64_t v1, v11, v12, v16, v17, v19, v20;
    int32_t v2, v8, v9, v10, v13, v14, v15, v21;
    struct s_14073c870_32 *v3, *v5;
    void *v4, *v18;
    struct s_14073c870_33 *v6;
    uint32_t v7;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a2->f0x0_64);
        if (v3 == NULL) goto continue_b34;
        if ((v3->f0xfc_32 & 0x20000000) != 0) goto continue_b34;
        if (*(uint64_u *)&g_1424f7d40 == 0) {
            *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
            sub_1405bb2d0();
        }
        v4 = *(ptr_u *)&g_1424f7d40;
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v6 = (struct s_14073c870_33 *)v3->f0x50_64;
            while (v6 != NULL) {
                if (v6 == v4) {
                    v5 = v3;
                    goto L_b13;
                }
                v6 = (struct s_14073c870_33 *)v6->f0x80_64;
            }
            v5 = NULL;
        }
    L_b13:
        if (((this->f0xfc_32 & 0x4000000) == 0 || (v3->f0xfc_32 & 0x4000000) == 0) && v5 == NULL && (v3->f0x2a0_8 & 2) == 0) goto continue_b34;
        v7 = this->f0x98_32;
        local_38 = this->f0x90_64;
        local_48 = 0;
        local_40 = 0;
        local_30 = v7;
        if ((uint32_t)sub_140824770(v3, &local_38, &local_48) == 0) goto continue_b34;
        if ((this->f0xfc_32 & 0x4000000) != 0 && (v3->f0xfc_32 & 0x4000000) != 0) {
            v8 = v3->f0x178_32;
            v9 = v3->f0x17c_32;
            v10 = v8 + 1;
            v3->f0x178_32 = v10;
            if (v10 > v9) {
                v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
                v3->f0x17c_32 = v11;
                v12 = v3->f0x170_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    v3->f0x170_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v3->f0x170_64 + ((int64_t)v8 << 3)) = this;
            v13 = this->f0x178_32;
            v14 = this->f0x17c_32;
            v15 = v13 + 1;
            this->f0x178_32 = v15;
            if (v15 > v14) {
                v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 8);
                this->f0x17c_32 = v16;
                v17 = this->f0x170_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    this->f0x170_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0x170_64 + ((int64_t)v13 << 3)) = v3;
        }
        if (v5 != NULL) {
            if ((int32_t)v5->f0x2c0_32 > *(int32_u *)(this->f0x1a0_64 + 704)) {
                this->f0x1a0_64 = (uint64_t)v5;
            }
        }
        if ((v3->f0x2a0_8 & 2) != 0) {
            v18 = (void *)v3->f0x0_64;
            v19 = *(uint64_u *)&g_1424fc410;
            shadow_1 = (uint64_t)this;
            v20 = *(uint64_u *)(v18 + 536);
            ((fn_t)v20)(v3, sub_1403a9c70(v3, v19, 0), &shadow_1, 0) /* likely */;
        }
    continue_b34:
        v21 = v2 + 1;
        v1 = v1 + 8;
        v2 = v21;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
