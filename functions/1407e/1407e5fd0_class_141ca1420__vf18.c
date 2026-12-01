/* class_141ca1420::vf18 @ 0x1407e5fd0
 * name: class_141ca1420::vf18 (vtable); C name class_141ca1420__vf18
 * 280 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e603a (indirect)
 *   0x1407e6091 sub_1403a9c70
 *   0x1407e60a4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc820 g_1424fc820 read 8
 * class: class_141ca1420 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i32@rax class_141ca1420__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e5fd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1407e5fd0_32 * */
    uint8_t _pad_0x288[48];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5fd0_1) == 704, "");

struct s_1407e5fd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5fd0_2) == 12, "");

struct class_141ca1420; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x100_32 */

struct s_1407e5fd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5fd0_32) == 8, "");

// 0x1407e5fd0 class_141ca1420__vf18 (280 bytes)
// likely: the result (heuristic)
int32_t class_141ca1420__vf18(struct class_141ca1420 *this, struct s_1407e5fd0_1 *a2, struct s_1407e5fd0_2 *a3)
{
    struct s_1407e5fd0_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9, v11, v12;
    uint32_t v3, v6;
    void *v10;
    uint64_t local_78;
    uint64_t local_68;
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
        v1 = (struct s_1407e5fd0_32 *)a2->f0x280_64;
        if (v1 != NULL) {
            v2 = a3->f0x0_64;
            v3 = this->f0x100_32;
            v4 = this->f0xe8_64;
            v5 = a2->f0x2b8_64;
            local_68 = v2;
            v6 = a3->f0x8_32;
            local_78 = v2;
            local_20 = 0;
            v7 = this->vt->vf22(this) /* likely */;
            v8 = local_78;
            v9 = *(uint64_u *)&g_1424fc820;
            local_58 = v7;
            v10 = (void *)v1->f0x0_64;
            local_50 = v8;
            v11 = local_68;
            local_54 = 0;
            v12 = *(uint64_u *)(v10 + 536);
            local_48 = v6;
            local_44 = v11;
            local_3c = v6;
            local_38 = v4;
            local_30 = v3;
            local_28 = v5;
            ((fn_t)v12)(v1, sub_1403a9c70(v1, v9, 0), &local_58, 0) /* likely */;
            return local_20;
        }
    }
    return 0;
}
