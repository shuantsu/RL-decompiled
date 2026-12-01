/* class_141c20438::vf132 @ 0x14082d070
 * name: class_141c20438::vf132 (vtable); C name class_141c20438__vf132
 * 335 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082d11b sub_1403a9c70
 *   0x14082d12e (indirect)
 *   0x14082d18f sub_1403a9c70
 *   0x14082d1a2 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbe78 g_1424fbe78 read 8
 *   0x1424fc088 g_1424fc088 read 8
 * class: class_141c20438 (slot 132, overrides class_141b7eaa0::vf132; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 132 of 0x141c20438 vtable_141c20438 [code]
 *   slot 132 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 132 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 132 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 132 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 132 of 0x141eda310 vtable_141eda310 [code]
 *   slot 132 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 132 of 0x141edb440 vtable_141edb440 [code]
 *   slot 132 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 132 of 0x141edc570 vtable_141edc570 [code]
 *   slot 132 of 0x141edce08 vtable_141edce08 [code]
 *   slot 132 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf132(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082d070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d070_1) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xc9_8, f0x2a0_64 */

struct s_14082d070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14082d070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d070_32) == 40, "");

struct s_14082d070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d070_33) == 92, "");

struct s_14082d070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d070_34) == 92, "");

// 0x14082d070 class_141c20438__vf132 (335 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf132(struct class_141c20438 *this, struct s_14082d070_1 *a2, uint64_t a3)
{
    struct s_14082d070_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8, v11, v12;
    struct s_14082d070_33 *v5;
    void *v6, *v10;
    struct s_14082d070_34 *v9;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (struct s_14082d070_32 *)this->f0x2a0_64;
    v2 = a2->f0x8_32;
    local_58 = a2->f0x0_64;
    v3 = local_58;
    local_50 = v2;
    if (v1 == NULL) {
        v4 = local_50;
    } else {
        if (this->f0xc9_8 != 1) {
            v4 = local_50;
        } else {
            v4 = 0;
        }
        v5 = (struct s_14082d070_33 *)v1->f0x20_64;
        *(uint32_u *)local_30 = 0;
        if (v5 == NULL || (v5->f0x58_32 >> 27) & 1) {
            v6 = (void *)v1->f0x0_64;
            v7 = *(uint64_u *)&g_1424fc088;
            local_40 = v4;
            v8 = *(uint64_u *)(v6 + 536);
            local_48 = v3;
            local_38 = a3;
            ((fn_t)v8)(v1, sub_1403a9c70(v1, v7, 0), &local_48, 0) /* likely */;
            if (*(uint32_u *)local_30 != 0) {
                return;
            }
        }
    }
    v9 = (struct s_14082d070_34 *)this->f0x20_64;
    if (v9 != NULL) {
        if (!((v9->f0x58_32 >> 3) & 1)) {
            return;
        }
    }
    v10 = (void *)(uint64_t)this->vt;
    v11 = *(uint64_u *)&g_1424fbe78;
    local_48 = v3;
    local_40 = v4;
    v12 = *(uint64_u *)(v10 + 536);
    local_38 = a3;
    *(uint64_u *)local_30 = 0;
    ((fn_t)v12)(this, sub_1403a9c70(this, v11, 0), &local_48, 0) /* likely */;
    return;
}
