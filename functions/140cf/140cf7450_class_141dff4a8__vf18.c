/* class_141dff4a8::vf18 @ 0x140cf7450
 * name: class_141dff4a8::vf18 (vtable); C name class_141dff4a8__vf18
 * 416 bytes, 13 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf7485 (indirect)
 *   0x140cf74aa (indirect)
 *   0x140cf7518 sub_141363bf0
 *   0x140cf759f sub_1413720d0
 *   0x140cf75c3 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff4a8 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i64@rax class_141dff4a8__vf18(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfd610::vf17 at 0x14136501e, through class_141dfd610::vf18 (vf18__purecall)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64, f0x50_64 */

struct s_140cf7450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7450_32) == 24, "");

struct s_140cf7450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7450_33) == 44, "");

struct s_140cf7450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cf7450_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7450_34) == 16, "");

struct s_140cf7450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7450_35) == 24, "");

// 0x140cf7450 class_141dff4a8__vf18 (416 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_141dff4a8__vf18(struct class_141dff4a8 *this, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v4, *v8;
    uint64_t v2, v3, v6;
    struct s_140cf7450_33 *v5;
    uint32_t v7, v12, v13, v14;
    struct s_140cf7450_34 *v9;
    bool v10;
    struct s_140cf7450_35 *v11, *v15;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    v2 = VCALL(v1, 21)(v1, this, a4, 1) /* likely */;
    if (v2 == 0) {
        return v2;
    }
    v3 = this->vt->vf5(this) /* likely */;
    *(uint64_u *)local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    if (a3 == 0) {
        v4 = *(ptr_u *)(this->f0x20_64 + 16);
        v2 = (VCALL(v4, 22)(v4, this, 1) /* likely */ & 0xffffffffffffff00) | 1;
        return v2;
    }
    v5 = a2 + 8;
    v6 = a3;
    do {
        v7 = v5->f0x28_32;
        v8 = (void *)(this->f0x48_64 + 24);
        local_28 = *(uint32_u *)((void *)v5 - 8);
        local_24 = *(uint32_u *)((void *)v5 - 4);
        local_20 = v5->f0x0_64;
        local_18 = v5->f0x8_64;
        local_10 = v5->f0x10_64;
        sub_141363bf0(v8, v7, local_48);
        v9 = (struct s_140cf7450_34 *)this->f0x50_64;
        v10 = v9 == NULL;
        if (v10) {
            v11 = NULL;
        } else {
            v11 = (struct s_140cf7450_35 *)v9->f0x8_64;
        }
        v12 = v5->f0x1c_32;
        v13 = v5->f0x20_32 - v5->f0x18_32;
        local_30 = v12 * local_40 + local_30 + v11->f0x8_8 * v5->f0x18_32;
        v14 = v5->f0x24_32 - v12;
        local_28 = v13;
        local_24 = v14;
        *(uint32_u *)local_48 = v13;
        *(uint32_u *)&local_48[4] = v14;
        if (v10) {
            v15 = NULL;
        } else {
            v15 = (struct s_140cf7450_35 *)v9->f0x8_64;
        }
        sub_1413720d0(local_48, &local_28, (uint32_t)v3, (uint8_t)v5->f0x28_32, v15->f0x10_64, 0, 0);
        v5 = (void *)v5 + 56;
        v6 = v6 - 1;
    } while (v6 != 0);
    v4 = *(ptr_u *)(this->f0x20_64 + 16);
    v2 = (VCALL(v4, 22)(v4, this, 1) /* likely */ & 0xffffffffffffff00) | 1;
    return v2;
}
