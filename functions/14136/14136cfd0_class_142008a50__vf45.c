/* class_142008a50::vf45 @ 0x14136cfd0
 * name: class_142008a50::vf45 (vtable); C name class_142008a50__vf45
 * 471 bytes, 31 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136cfee sub_141374040
 *   0x14136d001 (indirect)
 *   0x14136d029 (indirect)
 *   0x14136d048 (indirect)
 *   0x14136d05f sub_14136ceb0
 *   0x14136d071 (indirect)
 *   0x14136d08c sub_14136ceb0
 *   0x14136d09c sub_14135f680
 *   0x14136d0ab sub_14135f700
 *   0x14136d0c4 (indirect)
 *   0x14136d0d4 (indirect)
 *   0x14136d0ed (indirect)
 *   0x14136d0fa sub_14135f700
 *   0x14136d131 (indirect)
 *   0x14136d13d (indirect)
 *   0x14136d158 (indirect)
 *   0x14136d17c (indirect)
 *   0x14136d189 sub_14135f700
 *   0x14136d194 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142008d50 "Scaleform::Render::HAL::PopFilters"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008a50 (slot 45, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 45 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 45 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf45(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x278_64, f0x280_32, f0x280_64, f0x290_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14136cfd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135f680_0 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cfd0_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14136cfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cfd0_33) == 52, "");

// 0x14136cfd0 class_142008a50__vf45 (471 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf45(struct class_142008a50 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6, *v10, *v11, *v12, *v15, *v16, *v18;
    uint32_t v5;
    struct s_14136cfd0_32 *v7;
    struct s_14135f680_0 *v8;
    struct s_14135f700_0 *v9;
    struct s_14135f700_0 *v13;
    bool v14;
    struct s_14135f700_0 *v17;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_141374040(shadow_0, "Scaleform::Render::HAL::PopFilters");
    v2 = (void *)this->vt->vf57(this, 12) /* likely */;
    v3 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    if ((uint8_t)this->vt->vf71(this, *(uint64_u *)(this->f0x278_64 + (this->f0x280_64 << 4) - 16)) /* likely */ != 0) {
        *(uint128_u *)local_38 = 0;
        v7 = (struct s_14136cfd0_32 *)sub_14136ceb0((void *)this + 632, &local_18);
        v8 = (struct s_14135f680_0 *)v7->f0x0_64;
        if (v8 != NULL) {
            sub_14135f680(v8);
        }
        v9 = *(ptr_u *)local_38;
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
        *(uint64_u *)local_38 = v7->f0x0_64;
        v10 = (void *)v7->f0x8_64;
        if (v10 != NULL) {
            VCALL(v10, 1)(v10) /* likely */;
        }
        v11 = *(ptr_u *)&local_38[8];
        if (v11 != NULL) {
            VCALL(v11, 2)(v11) /* likely */;
        }
        v12 = (void *)local_10;
        *(uint64_u *)&local_38[8] = v7->f0x8_64;
        if (v12 != NULL) {
            VCALL(v12, 2)(v12) /* likely */;
        }
        v13 = (struct s_14135f700_0 *)local_18;
        if (v13 != NULL) {
            sub_14135f700(v13);
        }
        v14 = (this->f0x10_32 & 0x100) == 0;
        if (v14 || (int32_t)this->f0x290_32 >= (int32_t)this->f0x280_32) {
            v15 = (void *)(uint64_t)this->vt;
            this->f0x290_32 = 0xffffffff;
            if (v14) {
                ((struct class_142008a50_vtbl *)v15)->vf46_DumpTempAllocsToFile(this, local_38) /* likely */;
            } else {
                ((struct class_142008a50_vtbl *)v15)->vf47_DumpTempAllocsToFile(this, *(uint64_u *)local_38) /* likely */;
                *(uint32_u *)(this->vt->vf61(this) /* likely */ + 48) = 0;
                this->f0x10_32 = this->f0x10_32 & 0xfffffeff;
            }
            if (this->f0x280_64 == 0) {
                this->f0x10_32 = this->f0x10_32 & 0xffffff7f;
            }
        }
        v16 = *(ptr_u *)&local_38[8];
        if (v16 != NULL) {
            VCALL(v16, 2)(v16) /* likely */;
        }
        v17 = *(ptr_u *)local_38;
    } else {
        sub_14136ceb0((void *)this + 632, &local_28);
        v18 = (void *)local_20;
        if (v18 != NULL) {
            VCALL(v18, 2)(v18) /* likely */;
        }
        v17 = (struct s_14135f700_0 *)local_28;
    }
    if (v17 != NULL) {
        sub_14135f700(v17);
    }
    VCALL(v2, 3)(v2) /* likely */;
    return;
}
