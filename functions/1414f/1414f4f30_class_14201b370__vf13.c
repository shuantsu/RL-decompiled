/* class_14201b370::vf13 @ 0x1414f4f30
 * name: class_14201b370::vf13 (vtable); C name class_14201b370__vf13
 * 178 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4f3c (indirect)
 *   0x1414f4f52 (indirect)
 *   0x1414f4f86 (indirect)
 *   0x1414f4fa3 sub_141532a70
 *   0x1414f4fcd sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i32@rax class_14201b370__vf13(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414f4f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f4f30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4f30_32) == 240, "");

struct s_1414f4f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f4f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4f30_33) == 48, "");

struct s_1414f4f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4f30_34) == 32, "");

// 0x1414f4f30 class_14201b370__vf13 (178 bytes)
// likely: the result (heuristic)
int32_t class_14201b370__vf13(struct class_14201b370 *this)
{
    struct s_1414f4f30_32 *v1;
    void *v2;
    uint8_t v3, v5;
    uint32_t v4;
    uint8_t local_28;

    if ((uint8_t)this->vt->vf12(this) /* likely */ == 0) {
        return 0;
    }
    v1 = (struct s_1414f4f30_32 *)this->vt->vf29(this) /* likely */;
    v2 = (void *)this->f0x8_64;
    local_28 = 0;
    if ((uint8_t)VTCALL(v2, 11)((void *)this + 8, (void *)v1 + 232, *(uint64_u *)(*(uint64_u *)(v1->f0xe8_64 + 40) + 24) + 1336, &local_28) /* likely */ == 0) {
        v3 = local_28;
        v4 = 1;
    } else {
        v5 = local_28;
        if (v5 == 0) {
            v3 = v5;
            v4 = 0;
        } else if (v5 == 10) {
            v3 = v5;
            v4 = 0;
        } else if ((uint8_t)sub_141532a70(&local_28, v1) != 0) {
            v3 = local_28;
            v4 = 1;
        } else {
            v3 = local_28;
            v4 = 0;
        }
    }
    if (v3 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return v4;
}
