/* class_141dfaa58::vf1 @ 0x140cd3990
 * name: class_141dfaa58::vf1 (vtable); C name class_141dfaa58__vf1
 * 545 bytes, 29 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd39bd (indirect)
 *   0x140cd39cf (indirect)
 *   0x140cd39fe (indirect)
 *   0x140cd3a3a (indirect)
 *   0x140cd3a68 (indirect)
 *   0x140cd3a84 (indirect)
 *   0x140cd3a9d (indirect)
 *   0x140cd3ac3 sub_140512f80
 *   0x140cd3b14 (indirect)
 *   0x140cd3b21 sub_140512f80
 *   0x140cd3b3b (indirect)
 *   0x140cd3b57 (indirect)
 *   0x140cd3b61 sub_140512f80
 *   0x140cd3b6d (indirect)
 *   0x140cd3b7f (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141dbdf38 u"GFxTempColor"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaa58 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141dfaa58 vtable_141dfaa58 [code]
 * interface:
 *   signature: void class_141dfaa58__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaa58; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x2c_32, f0x38_32, f0x40_64, f0x48_64, f0x50_64 */

struct s_140cd3990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* struct s_140cd3990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3990_32) == 104, "");

struct s_140cd3990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140cd3990_35 * */
    uint64_t f0x20_64; /* struct s_140cd3990_35 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_140cd3990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3990_33) == 56, "");

struct s_140cd3990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140cd3990_35 * */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3990_34) == 128, "");

struct s_140cd3990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140cd3990_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3990_35) == 288, "");

struct s_140cd3990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_140cd3990_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3990_36) == 384, "");

// 0x140cd3990 class_141dfaa58__vf1 (545 bytes)
// likely: that there is no result (heuristic)
void class_141dfaa58__vf1(struct class_141dfaa58 *this)
{
    struct s_140cd3990_32 *v1;
    void *v2, *v3, *v4, *v5, *v10, *v11, *v14, *v15, *v16, *v18, *v20;
    struct s_140cd3990_33 *v6;
    struct s_140cd3990_34 *v7, *v17;
    struct s_140cd3990_35 *v8, *v9;
    uint64_t v12, v19;
    bool v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140cd3990_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            sub_140512f80((void *)this + 88, VCALL(v2, 1)(v2) /* likely */);
            v3 = (void *)this->f0x40_64;
            if (!(as_f32((uint32_t)VCALL(v3, 4)(v3) /* likely */) > 0.0f)) {
                this->f0x38_32 = 0x3ee8ba2e;
            } else {
                v4 = (void *)this->f0x40_64;
                this->f0x38_f32 = 1.0f / as_f32((uint32_t)VCALL(v4, 4)(v4, 0.0) /* likely */);
            }
        }
    } else {
        if (v1->f0x38_32 == 3) {
            VCALL(v1, 1)(v1) /* likely */;
        }
        v5 = *(ptr_u *)(*(uint64_u *)(this->f0x48_64 + 96) + 8);
        VCALL(v5, 1)(v5) /* likely */;
        v6 = *(ptr_u *)(this->f0x48_64 + 96);
        v7 = (struct s_140cd3990_34 *)v6->f0x30_64;
        if (v7 == NULL) {
            v8 = (struct s_140cd3990_35 *)v6->f0x18_64;
            if (v8 == NULL) {
                v8 = (struct s_140cd3990_35 *)v6->f0x20_64;
                if (v8 == NULL) {
                    shadow_0 = (uint64_t)v8;
                    v9 = NULL;
                    goto L_b12;
                }
            }
            v9 = *(ptr_u *)(v8->f0x118_64 + 376);
            shadow_0 = (uint64_t)v9;
            if (v9 == NULL) {
                v8 = v9;
            } else {
                v10 = *(ptr_u *)&g_1424f43b0;
                VCALL(v10, 199)(v10, v9) /* likely */;
                v8 = v9;
            }
        } else {
            v9 = (struct s_140cd3990_35 *)v7->f0x70_64;
            shadow_0 = (uint64_t)v9;
            if (v9 != NULL) {
                v11 = *(ptr_u *)&g_1424f43b0;
                VCALL(v11, 199)(v11, v9) /* likely */;
            }
            v8 = v9;
        }
    L_b12:
        v12 = this->f0x50_64;
        v13 = v9 == NULL;
        if (!v13) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 199)(v14, v9) /* likely */;
        }
        this->f0x50_64 = (uint64_t)v9;
        if (v12 != 0) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 225)(v15, v12) /* likely */;
        }
        if (!v13) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 225)(v16, v8) /* likely */;
        }
        v17 = *(ptr_u *)(*(uint64_u *)(this->f0x48_64 + 96) + 48);
        if (v17 != NULL) {
            if (v17->f0x78_64 != 0) {
                sub_140512f80((void *)this + 88, (void *)v17 + 120);
                this->f0x38_32 = 0x3f800000;
                return;
            }
        }
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 60)(v18, &shadow_0, this->f0x28_32, this->f0x2c_32, 2, this->f0x50_64, 0, u"GFxTempColor") /* likely */;
        sub_140512f80((void *)this + 88, &shadow_0);
        v19 = shadow_0;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 227)(v20, v19) /* likely */;
        }
        this->f0x38_32 = 0x3f800000;
    }
    return;
}
