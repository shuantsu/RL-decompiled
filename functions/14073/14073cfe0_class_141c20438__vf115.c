/* class_141c20438::vf115 @ 0x14073cfe0
 * name: class_141c20438::vf115 (vtable); C name class_141c20438__vf115
 * 342 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073d010 sub_14094d1d0
 *   0x14073d041 sub_1407328b0
 *   0x14073d082 sub_1403a9c70
 *   0x14073d095 (indirect)
 *   0x14073d09d sub_140747930
 *   0x14073d0ca sub_1403a9c70
 *   0x14073d0dd (indirect)
 *   0x14073d10f sub_1403a9c70
 *   0x14073d122 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc0d0 g_1424fc0d0 read 8
 *   0x1424fc308 g_1424fc308 read 8
 *   0x1424fc310 g_1424fc310 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 115, overrides sub_14073cea0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 115 of 0x141c20438 vtable_141c20438 [code]
 *   slot 115 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 115 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 115 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 * interface:
 *   signature: void class_141c20438__vf115(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf118 at 0x140739a3d, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141c20438::vf110 at 0x14075cd43, through class_141c20438::vf115
 * virtual caller (likely): class_141c20438::vf128 at 0x140797a9d, through class_141c20438::vf115
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830765, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141c20438::vf121 at 0x140830a75, through class_141c20438::vf115
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0xfc_32, f0x1a0_64, f0x2a0_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073cfe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073cfe0_32) == 8, "");

struct s_14073cfe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073cfe0_33) == 8, "");

// 0x14073cfe0 class_141c20438__vf115 (342 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf115(struct class_141c20438 *this, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v10, v11, v13, v14;
    struct s_14073cfe0_32 *v2, *v3;
    bool v4;
    void *v5, *v9, *v12;
    struct s_14073cfe0_33 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if ((this->f0xfc_32 & 0x4000000) == 0 || a2 != 0 || a3 != 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    v2 = (struct s_14073cfe0_32 *)sub_1407328b0(__noarg, (void *)this + 144, this, v1);
    v3 = (struct s_14073cfe0_32 *)this->f0x1a0_64;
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
            sub_140747930(this, v2);
        }
        v8 = (struct s_14073cfe0_33 *)this->f0x2a0_64;
        if (v8 != NULL) {
            v9 = (void *)v8->f0x0_64;
            v10 = *(uint64_u *)&g_1424fc0d0;
            shadow_0 = (uint64_t)v2;
            v11 = *(uint64_u *)(v9 + 536);
            ((fn_t)v11)(v8, sub_1403a9c70(v8, v10, 0), &shadow_0, 0) /* likely */;
            this->f0x1a0_64 = (uint64_t)v2;
            goto L_b13;
        }
    }
    this->f0x1a0_64 = (uint64_t)v2;
    if (v4) {
        return;
    }
L_b13:
    v12 = (void *)v2->f0x0_64;
    v13 = *(uint64_u *)&g_1424fc308;
    shadow_0 = (uint64_t)this;
    v14 = *(uint64_u *)(v12 + 536);
    ((fn_t)v14)(v2, sub_1403a9c70(v2, v13, 0), &shadow_0, 0) /* likely */;
    return;
}
