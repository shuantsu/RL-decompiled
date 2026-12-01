/* class_141b7eaa0::vf132 @ 0x14082cff0
 * name: class_141b7eaa0::vf132 (vtable); C name class_141b7eaa0__vf132
 * 127 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082d04f sub_1403a9c70
 *   0x14082d062 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbe78 g_1424fbe78 read 8
 * class: class_141b7eaa0 (slot 132, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 132 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 132 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 132 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 132 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 132 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 132 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 132 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 132 of 0x141b99500 vtable_141b99500 [code]
 *   slot 132 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 132 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 132 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 132 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 132 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 132 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 132 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 132 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf132(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14082cff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cff0_1) == 12, "");

struct s_14082cff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cff0_32) == 92, "");

// 0x14082cff0 class_141b7eaa0__vf132 (127 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf132(struct class_141b7eaa0 *this, struct s_14082cff0_1 *a2, uint64_t a3)
{
    struct s_14082cff0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_14082cff0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        if (!((v1->f0x58_32 >> 3) & 1)) {
            return;
        }
    }
    v2 = a2->f0x0_64;
    v3 = *(uint64_u *)&g_1424fbe78;
    local_20 = a2->f0x8_32;
    v4 = (void *)(uint64_t)this->vt;
    local_18 = a3;
    local_28 = v2;
    v5 = *(uint64_u *)(v4 + 536);
    local_10 = 0;
    ((fn_t)v5)(this, sub_1403a9c70(this, v3, 0), &local_28, 0) /* likely */;
    return;
}
