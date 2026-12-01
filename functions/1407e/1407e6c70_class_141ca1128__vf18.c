/* class_141ca1128::vf18 @ 0x1407e6c70
 * name: class_141ca1128::vf18 (vtable); C name class_141ca1128__vf18
 * 261 bytes, 4 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e6cc6 sub_1405aa480
 *   0x1407e6d2e sub_1403a9c70
 *   0x1407e6d41 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc820 g_1424fc820 read 8
 * class: class_141ca1128 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x141ca1128 vtable_141ca1128 [code]
 * interface:
 *   signature: i32@rax class_141ca1128__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e6c70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6c70_2) == 12, "");

struct class_141ca1128; /* likely: a class, its layout is in types.h; fields used here: f0x44_8, f0xe8_64, f0x100_32, f0x140_32 */

struct s_1407e6c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1407e6c70_32 * */
    uint8_t _pad_0x288[48];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6c70_1) == 704, "");

struct s_1407e6c70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6c70_32) == 8, "");

struct s_1407e6c70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6c70_33) == 12, "");

// 0x1407e6c70 class_141ca1128__vf18 (261 bytes)
// likely: the result (heuristic)
int32_t class_141ca1128__vf18(struct class_141ca1128 *this, struct s_1407e6c70_1 *a2, struct s_1407e6c70_2 *a3)
{
    struct s_1407e6c70_32 *v1;
    uint64_t v2, v3, v6, v7, v9, v11;
    uint32_t v4, v8;
    struct s_1407e6c70_33 *v5;
    void *v10;
    uint8_t local_68[16];
    uint8_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_44;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    if (a2 != NULL) {
        v1 = (struct s_1407e6c70_32 *)a2->f0x280_64;
        if (v1 != NULL) {
            v2 = this->f0xe8_64;
            v3 = a2->f0x2b8_64;
            v4 = this->f0x100_32;
            v5 = (struct s_1407e6c70_33 *)sub_1405aa480((void *)this + 264, local_68);
            v6 = a3->f0x0_64;
            v7 = *(uint64_u *)&g_1424fc820;
            local_58 = this->f0x44_8;
            local_54 = this->f0x140_32;
            v8 = a3->f0x8_32;
            local_50 = v6;
            v9 = v5->f0x0_64;
            local_3c = v5->f0x8_32;
            v10 = (void *)v1->f0x0_64;
            local_48 = v8;
            local_38 = v2;
            local_20 = 0;
            v11 = *(uint64_u *)(v10 + 536);
            local_44 = v9;
            local_30 = v4;
            local_28 = v3;
            ((fn_t)v11)(v1, sub_1403a9c70(v1, v7, 0), &local_58, 0) /* likely */;
            return local_20;
        }
    }
    return 0;
}
