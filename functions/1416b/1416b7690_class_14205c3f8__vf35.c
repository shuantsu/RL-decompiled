/* class_14205c3f8::vf35 @ 0x1416b7690
 * name: class_14205c3f8::vf35 (vtable); C name class_14205c3f8__vf35
 * 677 bytes, 28 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b76c0 ImmGetContext (import)
 *   0x1416b76d3 ImmGetCandidateListW (import)
 *   0x1416b76fd (indirect)
 *   0x1416b770f ImmGetCandidateListW (import)
 *   0x1416b7738 ImmReleaseContext (import)
 *   0x1416b7752 (indirect)
 *   0x1416b7763 sub_1416c0840
 *   0x1416b7797 sub_141398710
 *   0x1416b77b3 (indirect)
 *   0x1416b77c4 sub_141397ea0
 *   0x1416b77e1 (indirect)
 *   0x1416b77fb sub_1413741b0
 *   0x1416b7807 sub_141374610
 *   0x1416b782a sub_1416c07d0
 *   0x1416b783c (indirect)
 *   0x1416b7847 sub_14135f720
 *   0x1416b7873 (indirect)
 *   0x1416b787d ImmReleaseContext (import)
 *   0x1416b78cf sub_1416c08f0
 *   0x1416b78d8 sub_1416c0c50
 *   0x1416b792a (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c258 g_14205c258 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c3f8 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: i64@rax class_14205c3f8__vf35(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c3f8::vf13 at 0x1416b837c, through class_14205c3f8::vf35
 * virtual caller (likely): class_14205c3f8::vf13 at 0x1416b838e, through class_14205c3f8::vf35
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x70_32, f0x98_32, f0xc1_8, f0xe0_32 */

struct s_1416c07d0_0; /* likely: accessed elsewhere (types.h) */

struct class_14205c258; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1416b7690 class_14205c3f8__vf35 (677 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_14205c3f8__vf35(struct class_14205c3f8 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v8, v12, v24, v27;
    uint32_t v4, v7, v9, v22, v26;
    void *v5, *v6, *v11, *v13, *v14, *v15, *v17, *v19, *v21, *v25, *v28;
    int32_t v10, v20, v23;
    struct class_14205c258 *v16;
    struct s_1416c07d0_0 *v18;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = this->f0x28_64;
    local_58 = 0;
    local_50 = 0;
    v2 = ImmGetContext(v1) /* likely */;
    v3 = a2;
    v4 = (uint32_t)ImmGetCandidateListW(v2, v3, 0, 0) /* likely */;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14251f348;
        v6 = (void *)VCALL(v5, 10)(v5, (uint64_t)v4 * 28, 0) /* likely */;
        ImmGetCandidateListW(v2, v3, v6, v4) /* likely */;
        this->f0xe0_32 = *(uint32_u *)(v6 + 8);
        v7 = *(uint32_u *)(v6 + 12);
        this->f0x70_32 = *(uint32_u *)(v6 + 16);
        v8 = this->f0x28_64;
        shadow_0 = v7;
        ImmReleaseContext(v8, v2) /* likely */;
        if (this->f0xe0_32 != 0) {
            sub_1416c0840(this->f0x30_64);
            if ((int32_t)this->f0xe0_32 < 1) {
                v9 = v7;
            } else {
                v10 = 0;
                do {
                    v11 = v6 + *(uint32_u *)(v6 + ((int64_t)(int32_t)(this->f0x70_32 + v10) << 2) + 24);
                    v12 = sub_141398710(v11, 0xffffffffffffffff);
                    v13 = *(ptr_u *)&g_14251f348;
                    v14 = (void *)VCALL(v13, 10)(v13, (int64_t)(int32_t)(v12 + 1), 0) /* likely */;
                    sub_141397ea0(v14, v11, 0xffffffffffffffff);
                    *(uint8_t *)(v14 + (int32_t)v12) = 0;
                    v15 = *(ptr_u *)&g_14251f348;
                    v16 = (struct class_14205c258 *)VCALL(v15, 10)(v15, 32, 0) /* likely */;
                    if (v16 != NULL) {
                        v17 = (void *)v16 + 24;
                        v16->f0x8_32 = 1;
                        v16->vt = (void *)&g_14205c258;
                        sub_1413741b0(v17);
                        sub_141374610(v17, v14);
                        v16->f0x8_32 = v16->f0x8_32 + 1;
                    }
                    v18 = (struct s_1416c07d0_0 *)this->f0x30_64;
                    shadow_2 = (uint64_t)v16;
                    sub_1416c07d0(v18, &shadow_2);
                    v19 = *(ptr_u *)&g_14251f348;
                    VCALL(v19, 12)(v19, v14) /* likely */;
                    if (v16 != NULL) {
                        sub_14135f720(v16);
                    }
                    v20 = v10 + 1;
                    v10 = v20;
                } while (v10 < (int32_t)this->f0xe0_32);
                v9 = shadow_0;
            }
            v21 = *(ptr_u *)&g_14251f348;
            VCALL(v21, 12)(v21, v6) /* likely */;
            ImmReleaseContext(this->f0x28_64, v2) /* likely */;
            v22 = this->f0x98_32;
            if (v22 == 0x110000 || v22 == 0x210000 || v22 == 0xd00800 || v22 == 0xd00900 || v22 == 0xd00a00 || v22 == 0xd10000) {
                v23 = v9 - this->f0x70_32;
                v24 = v23 < 0 ? 0 : v23;
            } else {
                v24 = 0xffffffffffffffff;
            }
            sub_1416c08f0(this->f0x30_64, v24, 0);
            sub_1416c0c50(this->f0x30_64);
            this->f0xc1_8 = 1;
        } else {
            v25 = *(ptr_u *)&g_14251f348;
            VCALL(v25, 12)(v25, v6) /* likely */;
        }
    }
    v26 = local_50;
    if (((uint8_t)(v26 >> 6) & 1) == 0) {
        v27 = v26 >> 6;
    } else {
        v28 = (void *)local_58;
        v27 = VCALL(v28, 2)(v28, local_68, local_48) /* likely */;
    }
    return v27;
}
