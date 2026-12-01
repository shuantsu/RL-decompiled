/* class_141e19870::vf11 @ 0x140d38ea0
 * name: class_141e19870::vf11 (vtable); C name class_141e19870__vf11
 * 275 bytes, 16 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d38ec2 sub_140d438d0
 *   0x140d38efe sub_140396550
 *   0x140d38f17 sub_140324820
 *   0x140d38f29 sub_140d43490
 *   0x140d38f6f sub_140396550
 *   0x140d38f9e sub_140396550
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e19980 u"Create Workshop Item Received: bIOFailure: %i, ItemId: %I64u..."
 *   0x141e19a20 u"Create Workshop Item Received: FAILED!!!!"
 *   0x141e19a80 u"Create Workshop Item Received: SUCCESS!!!!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e19870 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e19870 vtable_141e19870 [code]
 * interface:
 *   signature: i32@rax class_141e19870__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e19870::vf10 at 0x140d463ef, through class_141e19870::vf11
 */
struct class_141e19870; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

struct s_140d38ea0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d38ea0_1) == 16, "");

struct s_140d38ea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d38ea0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d38ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d38ea0_34 * */
    uint8_t _pad_0x58[2840];
    uint32_t f0xb70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d38ea0_33) == 2932, "");

struct s_140d38ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d38ea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d38ea0_34) == 136, "");

// 0x140d38ea0 class_141e19870__vf11 (275 bytes)
// likely: the result (heuristic)
int32_t class_141e19870__vf11(struct class_141e19870 *this, struct s_140d38ea0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140d38ea0_32 *v2;
    uint64_t v3, v4, v6;
    struct s_140d38ea0_33 *v5;
    struct s_140d38ea0_34 *v7;
    uint64_t local_18;
    uint64_t local_10;

    this->f0x38_64 = a2->f0x8_64;
    v1 = a2->f0x0_32;
    this->f0x40_32 = v1;
    v2 = (struct s_140d38ea0_32 *)sub_140d438d0(&local_18, v1);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Create Workshop Item Received: bIOFailure: %i, ItemId: %I64u, Result: %s", a3, this->f0x38_64, v3) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = *(ptr_u *)&g_1424fb810;
    if (v5 != NULL) {
        v6 = sub_140d43490();
        if (v6 != 0) {
            v7 = (struct s_140d38ea0_34 *)v5->f0x50_64;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                while ((uint64_t)v7 != v6) {
                    v7 = (struct s_140d38ea0_34 *)v7->f0x80_64;
                    if (v7 == NULL) {
                        v5 = NULL;
                        break;
                    }
                }
            }
        }
    }
    if (a3 == 0 || v5 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Create Workshop Item Received: SUCCESS!!!!") /* likely */;
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Create Workshop Item Received: FAILED!!!!") /* likely */;
    v5->f0xb70_32 = v5->f0xb70_32 | 1;
    return 1;
}
