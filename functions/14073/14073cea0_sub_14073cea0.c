/* sub_14073cea0 @ 0x14073cea0
 * 313 bytes, 14 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073cecb sub_14094d1d0
 *   0x14073cefe sub_1407328b0
 *   0x14073cf1b sub_1407328b0
 *   0x14073cf63 sub_1403a9c70
 *   0x14073cf76 (indirect)
 *   0x14073cf7e sub_140747930
 *   0x14073cfa2 sub_1403a9c70
 *   0x14073cfb5 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb880 g_1424fb880 read 8
 *   0x1424fb888 g_1424fb888 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 115, class_141b7f138 slot 115, class_141b7f7d0 slot 115, class_141b7fe68 slot 115, class_141b8eca0 slot 115, class_141b8f358 slot 115, class_141b8fa10 slot 115, class_141b99500 slot 115, … (245 in all)
 * vtable slots:
 *   slot 115 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 115 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 115 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 115 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 115 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 115 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 115 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 115 of 0x141b99500 vtable_141b99500 [code]
 *   slot 115 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 115 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 115 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 115 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 115 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 115 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 115 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 115 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void sub_14073cea0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf118 at 0x140739a3d, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141c19850::vf214 at 0x1407c619b, through class_141c19850::vf115
 * virtual caller (likely): class_141c16648::vf214 at 0x140807f95, through class_141c16648::vf115
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830765, through class_141b7eaa0::vf115
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0xfc_32, f0x1a0_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073cea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073cea0_32) == 8, "");

// 0x14073cea0 sub_14073cea0 (313 bytes)
// likely: that there is no result (heuristic)
void sub_14073cea0(struct class_141b7eaa0 *this, uint32_t a2, uint32_t a3)
{
    struct s_14073cea0_32 *v1, *v4;
    void *v2, *v3, *v5, *v8;
    uint64_t v6, v7, v9, v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if ((this->f0xfc_32 & 0x4000000) == 0 || a2 != 0 || a3 != 0) {
        v1 = (struct s_14073cea0_32 *)sub_1407328b0(__noarg, (void *)this + 144, this, 0);
        if (a2 != 0) {
            this->f0x1a0_64 = (uint64_t)v1;
            return;
        }
        v2 = (void *)this + 416;
        v3 = (void *)this + 416;
    } else {
        v1 = (struct s_14073cea0_32 *)sub_1407328b0(__noarg, (void *)this + 144, this, 1);
        v2 = (void *)this + 416;
        v3 = (void *)this + 416;
    }
    v4 = *(ptr_u *)v2;
    if (v1 != v4) {
        if (v4 != NULL) {
            v5 = (void *)v4->f0x0_64;
            v6 = *(uint64_u *)&g_1424fb888;
            shadow_0 = (uint64_t)this;
            v7 = *(uint64_u *)(v5 + 536);
            ((fn_t)v7)(v4, sub_1403a9c70(v4, v6, 0), &shadow_0, 0) /* likely */;
            sub_140747930(this, v1);
        }
        *(ptr_u *)v3 = v1;
        v8 = (void *)v1->f0x0_64;
        v9 = *(uint64_u *)&g_1424fb880;
        shadow_0 = (uint64_t)this;
        v10 = *(uint64_u *)(v8 + 536);
        ((fn_t)v10)(v1, sub_1403a9c70(v1, v9, 0), &shadow_0, 0) /* likely */;
    }
    return;
}
