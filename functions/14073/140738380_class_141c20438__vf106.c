/* class_141c20438::vf106 @ 0x140738380
 * name: class_141c20438::vf106 (vtable); C name class_141c20438__vf106
 * 300 bytes, 8 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073840b sub_1403a9c70
 *   0x14073841e (indirect)
 *   0x14073847e sub_1403a9c70
 *   0x140738491 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb948 g_1424fb948 read 8
 *   0x1424fc048 g_1424fc048 read 8
 * class: class_141c20438 (slot 106, overrides class_141b7eaa0::vf106; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 106 of 0x141c20438 vtable_141c20438 [code]
 *   slot 106 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 106 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 106 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 106 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 106 of 0x141eda310 vtable_141eda310 [code]
 *   slot 106 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 106 of 0x141edb440 vtable_141edb440 [code]
 *   slot 106 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 106 of 0x141edc570 vtable_141edc570 [code]
 *   slot 106 of 0x141edce08 vtable_141edce08 [code]
 *   slot 106 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf128 at 0x140797ba6, through class_141c20438::vf106
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x2a0_64 */

struct s_140738380_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738380_3) == 12, "");

struct s_140738380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140738380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738380_32) == 40, "");

struct s_140738380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738380_33) == 92, "");

struct s_140738380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738380_34) == 92, "");

// 0x140738380 class_141c20438__vf106 (300 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf106(struct class_141c20438 *this, uint64_t a2, uint64_t a3, struct s_140738380_3 *a4)
{
    struct s_140738380_32 *v1;
    struct s_140738380_33 *v2;
    uint64_t v3, v4, v6, v8, v9, v11;
    void *v5, *v10;
    struct s_140738380_34 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_140738380_32 *)this->f0x2a0_64;
    if (v1 != NULL) {
        v2 = (struct s_140738380_33 *)v1->f0x20_64;
        *(uint32_u *)&local_28[4] = 0;
        shadow_0_4 = 0;
        if (v2 == NULL || (v2->f0x58_32 >> 25) & 1) {
            v3 = a4->f0x0_64;
            v4 = *(uint64_u *)&g_1424fc048;
            *(uint32_u *)local_28 = a4->f0x8_32;
            v5 = (void *)v1->f0x0_64;
            local_38 = a2;
            local_30 = v3;
            v6 = *(uint64_u *)(v5 + 536);
            ((fn_t)v6)(v1, sub_1403a9c70(v1, v4, 0), &local_38, 0) /* likely */;
            if (*(uint32_u *)&local_28[4] != 0) {
                return;
            }
        }
    }
    v7 = (struct s_140738380_34 *)this->f0x20_64;
    shadow_0_4 = 0;
    if (v7 != NULL) {
        if (!((v7->f0x58_32 >> 8) & 1)) {
            return;
        }
    }
    v8 = a4->f0x0_64;
    v9 = *(uint64_u *)&g_1424fb948;
    local_20 = a4->f0x8_32;
    v10 = (void *)(uint64_t)this->vt;
    local_38 = a2;
    local_30 = a3;
    *(uint64_u *)local_28 = v8;
    v11 = *(uint64_u *)(v10 + 536);
    ((fn_t)v11)(this, sub_1403a9c70(this, v9, 0), &local_38, 0) /* likely */;
    return;
}
