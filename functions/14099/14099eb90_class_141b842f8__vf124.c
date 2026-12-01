/* class_141b842f8::vf124 @ 0x14099eb90
 * name: class_141b842f8::vf124 (vtable); C name class_141b842f8__vf124
 * 237 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099ebb5 sub_14096d4e0
 *   0x14099ebc8 (indirect)
 *   0x14099ec01 (indirect)
 *   0x14099ec1c (indirect)
 *   0x14099ec3b (indirect)
 *   0x14099ec4e (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 124, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 124 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 124 of 0x141b84838 vtable_141b84838 [code]
 *   slot 124 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 124 of 0x141b86320 vtable_141b86320 [code]
 *   slot 124 of 0x141b86860 vtable_141b86860 [code]
 *   slot 124 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 124 of 0x141b98540 vtable_141b98540 [code]
 *   slot 124 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 124 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 124 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 124 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 124 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 124 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 124 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 124 of 0x141bace08 vtable_141bace08 [code]
 *   slot 124 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf124(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x1d8_64 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14099eb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099eb90_32) == 236, "");

struct s_14099eb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099eb90_33) == 205, "");

struct s_14099eb90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099eb90_34) == 205, "");

// 0x14099eb90 class_141b842f8__vf124 (237 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf124(struct class_141b842f8 *this, uint32_t a2)
{
    struct s_14096d4e0_0 *v1;
    void *v2, *v6;
    struct s_14099eb90_32 *v3;
    struct s_14099eb90_33 *v4;
    uint32_t v5;
    struct s_14099eb90_34 *v7;

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 == NULL) {
        v2 = (void *)(uint64_t)this->vt;
    } else {
        v3 = (struct s_14099eb90_32 *)sub_14096d4e0(v1, 0xffffffff);
        v2 = (void *)(uint64_t)this->vt;
        if (v3 != NULL) {
            v4 = (struct s_14099eb90_33 *)((struct class_141b842f8_vtbl *)v2)->vf108_Bytes(this) /* likely */;
            if ((v4 == NULL || (v4->f0xcc_8 & 2) == 0) && a2 != 0) {
                v3->f0xe8_32 = v3->f0xe8_32 & 0xfffffffb;
                v5 = this->f0x190_32;
                this->f0x190_32 = (((a2 << 8) ^ v5) & 0x100) ^ v5;
                return;
            }
            v3->f0xe8_32 = v3->f0xe8_32 | 4;
            v5 = this->f0x190_32;
            this->f0x190_32 = (((a2 << 8) ^ v5) & 0x100) ^ v5;
            return;
        }
    }
    v6 = (void *)((fn_t)*(uint64_u *)(v2 + 1128))(this, 0) /* likely */;
    if (v6 == NULL) {
        v5 = this->f0x190_32;
        this->f0x190_32 = (((a2 << 8) ^ v5) & 0x100) ^ v5;
        return;
    }
    v7 = (struct s_14099eb90_34 *)this->vt->vf108_Bytes(this) /* likely */;
    if ((v7 == NULL || (v7->f0xcc_8 & 2) == 0) && a2 != 0) {
        VCALL(v6, 26)(v6, 1) /* likely */;
        v5 = this->f0x190_32;
        this->f0x190_32 = (((a2 << 8) ^ v5) & 0x100) ^ v5;
        return;
    }
    VCALL(v6, 25)(v6, 1) /* likely */;
    v5 = this->f0x190_32;
    this->f0x190_32 = (((a2 << 8) ^ v5) & 0x100) ^ v5;
    return;
}
