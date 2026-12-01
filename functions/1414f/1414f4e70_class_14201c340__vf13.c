/* class_14201c340::vf13 @ 0x1414f4e70
 * name: class_14201c340::vf13 (vtable); C name class_14201c340__vf13
 * 175 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4e80 (indirect)
 *   0x1414f4ee3 (indirect)
 *   0x1414f4eef sub_141532a70
 *   0x1414f4f0d sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c340 (slot 13, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 13 of 0x14201c340 vtable_14201c340 [code]
 * interface:
 *   signature: i32@rax class_14201c340__vf13(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c340; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x38_64 */

struct s_1414f4e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f4e70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4e70_32) == 240, "");

struct s_1414f4e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4e70_33) == 188, "");

struct s_1414f4e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f4e70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4e70_34) == 48, "");

struct s_1414f4e70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4e70_35) == 32, "");

// 0x1414f4e70 class_14201c340__vf13 (175 bytes)
// likely: the result (heuristic)
int32_t class_14201c340__vf13(struct class_14201c340 *this)
{
    struct s_1414f4e70_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    uint8_t local_28;

    v1 = (struct s_1414f4e70_32 *)this->vt->vf29(this) /* likely */;
    local_28 = 0;
    if (v1 == NULL) {
        v2 = 0;
    } else if (((uint8_t)(*(uint32_u *)(this->f0x20_64 + 184) >> 4) & 1) == 0) {
        v2 = 0;
    } else {
        if (this->f0x38_64 == 0) {
            v3 = (void *)this->f0x18_64;
            if (v3 != NULL) {
                v4 = v3 + 32;
                VCALL(v4, 11)(v4, (void *)v1 + 232, *(uint64_u *)(*(uint64_u *)(v1->f0xe8_64 + 40) + 24) + 1336, &local_28) /* likely */;
            }
        } else {
            v5 = (void *)this + 8;
            VCALL(v5, 11)(v5, (void *)v1 + 232, *(uint64_u *)(*(uint64_u *)(v1->f0xe8_64 + 40) + 24) + 1336, &local_28) /* likely */;
        }
        if ((uint8_t)sub_141532a70(&local_28, v1) == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return v2;
}
