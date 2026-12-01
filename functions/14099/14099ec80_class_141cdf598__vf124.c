/* class_141cdf598::vf124 @ 0x14099ec80
 * name: class_141cdf598::vf124 (vtable); C name class_141cdf598__vf124
 * 449 bytes, 28 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099eca9 sub_14096d4e0
 *   0x14099ecc8 sub_14096d4e0
 *   0x14099ecdb (indirect)
 *   0x14099ed1a (indirect)
 *   0x14099ed39 (indirect)
 *   0x14099ed58 (indirect)
 *   0x14099ed6e (indirect)
 *   0x14099eda8 sub_1402790b0
 *   0x14099ede8 (indirect)
 *   0x14099edfb (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 124, overrides class_141b842f8::vf124; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 124 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 124 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 124 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 124 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 124 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 124 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 124 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 124 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf124(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x1d8_64, f0x2f0_64, f0x2f8_64, f0x4e8_32 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14099ec80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ec80_32) == 236, "");

struct s_14099ec80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ec80_33) == 205, "");

struct s_14099ec80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ec80_34) == 205, "");

struct s_14099ec80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ec80_35) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14099ec80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ec80_36) == 112, "");

struct s_14099ec80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ec80_37) == 205, "");

// 0x14099ec80 class_141cdf598__vf124 (449 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf124(struct class_141cdf598 *this, uint32_t a2)
{
    struct s_14096d4e0_0 *v1, *v2;
    void *v3, *v7, *v12;
    struct s_14099ec80_32 *v4;
    struct s_14099ec80_33 *v5;
    uint32_t v6;
    struct s_14099ec80_34 *v8;
    struct s_14099ec80_35 *v9;
    uint64_t v10;
    int32_t v11, v13;

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        if (sub_14096d4e0(v1, 0xffffffff) != 0) {
            v2 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
            if (v2 == NULL) {
                v3 = (void *)(uint64_t)this->vt;
            } else {
                v4 = (struct s_14099ec80_32 *)sub_14096d4e0(v2, 0xffffffff);
                v3 = (void *)(uint64_t)this->vt;
                if (v4 != NULL) {
                    v5 = (struct s_14099ec80_33 *)((struct class_141cdf598_vtbl *)v3)->vf108_Bytes(this) /* likely */;
                    if ((v5 == NULL || (v5->f0xcc_8 & 2) == 0) && a2 != 0) {
                        v4->f0xe8_32 = v4->f0xe8_32 & 0xfffffffb;
                        v6 = this->f0x190_32;
                        this->f0x190_32 = (((a2 << 8) ^ v6) & 0x100) ^ v6;
                        return;
                    }
                    v4->f0xe8_32 = v4->f0xe8_32 | 4;
                    v6 = this->f0x190_32;
                    this->f0x190_32 = (((a2 << 8) ^ v6) & 0x100) ^ v6;
                    return;
                }
            }
            v7 = (void *)((fn_t)*(uint64_u *)(v3 + 1128))(this, 0) /* likely */;
            if (v7 == NULL) {
                v6 = this->f0x190_32;
                this->f0x190_32 = (((a2 << 8) ^ v6) & 0x100) ^ v6;
                return;
            }
            v8 = (struct s_14099ec80_34 *)this->vt->vf108_Bytes(this) /* likely */;
            if ((v8 == NULL || (v8->f0xcc_8 & 2) == 0) && a2 != 0) {
                VCALL(v7, 26)(v7, 1) /* likely */;
                v6 = this->f0x190_32;
                this->f0x190_32 = (((a2 << 8) ^ v6) & 0x100) ^ v6;
                return;
            }
            VCALL(v7, 25)(v7, 1) /* likely */;
            v6 = this->f0x190_32;
            this->f0x190_32 = (((a2 << 8) ^ v6) & 0x100) ^ v6;
            return;
        }
    }
    v9 = (struct s_14099ec80_35 *)this->f0x2f8_64;
    if (v9 == NULL) {
        v6 = this->f0x190_32;
        this->f0x190_32 = (((a2 << 8) ^ v6) & 0x100) ^ v6;
        return;
    }
    if ((int32_t)v9->f0x78_32 < 1) {
        v6 = this->f0x190_32;
        this->f0x190_32 = (((a2 << 8) ^ v6) & 0x100) ^ v6;
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = (void *)sub_1402790b0(*(uint64_u *)(v9->f0x70_64 + v10));
        if (v12 == NULL) goto continue_b25;
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(this->f0x2f0_64 + 104) + v10) + 204) & 2) == 0) {
            if (a2 != 0 && (this->f0x4e8_32 & 0x800) == 0) {
                VCALL(v12, 26)(v12, 1) /* likely */;
                goto continue_b25;
            }
        }
        VCALL(v12, 25)(v12, 1) /* likely */;
    continue_b25:
        v9 = (struct s_14099ec80_35 *)this->f0x2f8_64;
        v13 = v11 + 1;
        v10 = v10 + 8;
        v11 = v13;
    } while (v11 < (int32_t)v9->f0x78_32);
    v6 = this->f0x190_32;
    this->f0x190_32 = (((a2 << 8) ^ v6) & 0x100) ^ v6;
    return;
}
