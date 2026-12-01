/* class_141b7eaa0::vf118 @ 0x1407399b0
 * name: class_141b7eaa0::vf118 (vtable); C name class_141b7eaa0__vf118
 * 357 bytes, 15 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407399f7 sub_1403a9c70
 *   0x140739a08 (indirect)
 *   0x140739a28 sub_14094d2c0
 *   0x140739a3d (indirect)
 *   0x140739a84 sub_140324c10
 *   0x140739aa7 memcpy (import)
 *   0x140739ab7 sub_1403c4d50
 *   0x140739ae0 sub_1403963c0
 *   0x140739af5 sub_140324820
 *   0x140739b00 sub_1405cb2e0
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c8fe40 u"Physics mode for (%s) is not compatible with TickGroup(%d) a..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc3d0 g_1424fc3d0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 118, introduced; also inherited by 250 classes)
 * vtable slots:
 *   slot 118 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 118 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 118 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 118 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 118 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 118 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 118 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 118 of 0x141b99500 vtable_141b99500 [code]
 *   slot 118 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 118 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 118 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 118 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 118 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 118 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 118 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 118 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf118(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_32, f0xc9_8, f0xce_8, f0xf8_8 */

struct s_1407399b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407399b0_32) == 92, "");

struct s_14094d2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407399b0 class_141b7eaa0__vf118 (357 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf118(struct class_141b7eaa0 *this)
{
    struct s_1407399b0_32 *v1;
    uint64_t v2, v3, v6, v8;
    uint8_t v4;
    uint32_t v5;
    int32_t v7;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_1407399b0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        if (!((v1->f0x58_32 >> 28) & 1)) goto L_b3;
    }
    v2 = (uint64_t)this->vt->vf67;
    ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc3d0, 0), 0, 0) /* likely */;
L_b3:
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    v3 = (uint64_t)this->vt->vf115;
    ((fn_t)v3)(this, (uint32_t)sub_14094d2c0(*(uint64_u *)&g_1424ffc98) == 0, 1) /* likely */;
    if (this->f0xc9_8 != 9) {
        return;
    }
    v4 = this->f0xce_8;
    if (v4 == 2) {
        return;
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_18);
        v5 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v6 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v6;
        v7 = *(uint32_u *)local_10;
        if (v7 == 0) {
            v5 = v7;
        } else {
            memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
            v5 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Physics mode for (%s) is not compatible with TickGroup(%d) adjusting", v5 != 0 ? local_18 : (uint64_t)&g_141a682c0, v4) /* likely */;
    *(uint64_u *)local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    sub_1405cb2e0(this, 2);
    return;
}
