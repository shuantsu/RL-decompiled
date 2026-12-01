/* class_141ed9a88::vf115 @ 0x140f43830
 * name: class_141ed9a88::vf115 (vtable); C name class_141ed9a88__vf115
 * 308 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f43887 sub_1407328b0
 *   0x140f438c4 sub_1403a9c70
 *   0x140f438d7 (indirect)
 *   0x140f438f5 sub_1403a9c70
 *   0x140f43908 (indirect)
 *   0x140f4393a sub_1403a9c70
 *   0x140f4394d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc308 g_1424fc308 read 8
 *   0x1424fc310 g_1424fc310 read 8
 *   0x1424fc328 g_1424fc328 read 8
 * class: class_141ed9a88 (slot 115, overrides class_141c20438::vf115; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 115 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 115 of 0x141eda310 vtable_141eda310 [code]
 *   slot 115 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 115 of 0x141edb440 vtable_141edb440 [code]
 *   slot 115 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 115 of 0x141edc570 vtable_141edc570 [code]
 *   slot 115 of 0x141edce08 vtable_141edce08 [code]
 *   slot 115 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141ed9a88__vf115(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf118 at 0x140739a3d, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141c20438::vf110 at 0x14075cd43, through class_141c20438::vf115
 * virtual caller (likely): class_141c20438::vf128 at 0x140797a9d, through class_141c20438::vf115
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830765, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141c20438::vf121 at 0x140830a75, through class_141c20438::vf115
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0xfc_32, f0x130_64, f0x1a0_64 */

struct s_140f43830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43830_32) == 8, "");

// 0x140f43830 class_141ed9a88__vf115 (308 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf115(struct class_141ed9a88 *this, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v9, v10, v12, v13;
    struct s_140f43830_32 *v2, *v3;
    bool v4;
    void *v5, *v8, *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    if ((this->f0xfc_32 & 0x4000000) == 0 || a2 != 0 || a3 != 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    v2 = (struct s_140f43830_32 *)sub_1407328b0(this->f0x130_64, (void *)this + 144, this, v1);
    v3 = (struct s_140f43830_32 *)this->f0x1a0_64;
    if (v2 == v3) {
        return;
    }
    v4 = a2 != 0;
    if (!v4) {
        if (v3 != NULL) {
            v5 = (void *)v3->f0x0_64;
            v6 = *(uint64_u *)&g_1424fc310;
            shadow_0 = (uint64_t)this;
            v7 = *(uint64_u *)(v5 + 536);
            ((fn_t)v7)(v3, sub_1403a9c70(v3, v6, 0), &shadow_0, 0) /* likely */;
            v8 = (void *)(uint64_t)this->vt;
            v9 = *(uint64_u *)&g_1424fc328;
            shadow_0 = (uint64_t)v2;
            v10 = *(uint64_u *)(v8 + 536);
            ((fn_t)v10)(this, sub_1403a9c70(this, v9, 0), &shadow_0, 0) /* likely */;
            this->f0x1a0_64 = (uint64_t)v2;
            goto L_b11;
        }
    }
    this->f0x1a0_64 = (uint64_t)v2;
    if (v4) {
        return;
    }
L_b11:
    v11 = (void *)v2->f0x0_64;
    v12 = *(uint64_u *)&g_1424fc308;
    shadow_0 = (uint64_t)this;
    v13 = *(uint64_u *)(v11 + 536);
    ((fn_t)v13)(v2, sub_1403a9c70(v2, v12, 0), &shadow_0, 0) /* likely */;
    return;
}
