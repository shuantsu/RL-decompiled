/* class_141bff7c8::vf0 @ 0x14056ceb0
 * name: class_141bff7c8::vf0 (vtable); C name class_141bff7c8__vf0
 * 1273 bytes, 34 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056cefc (indirect)
 *   0x14056cf0b (indirect)
 *   0x14056cf20 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14056cf3a (indirect)
 *   0x14056cf53 sub_14056efa0
 *   0x14056cfc3 sub_14045c420
 *   0x14056cffd (indirect)
 *   0x14056d022 sub_1409c0720
 *   0x14056d041 sub_140a64d20
 *   0x14056d067 (indirect)
 *   0x14056d087 sub_1409c0fc0
 *   0x14056d0a9 sub_140598e20
 *   0x14056d0c9 sub_1409c0660
 *   0x14056d0ee sub_140a3d920
 *   0x14056d100 (indirect)
 *   0x14056d14b sub_140324c10
 *   0x14056d16b (indirect)
 *   0x14056d1e2 sub_14045c420
 *   0x14056d21f (indirect)
 *   0x14056d240 sub_1409c0720
 *   0x14056d25f sub_140a64d20
 *   0x14056d285 (indirect)
 *   0x14056d2a1 sub_1409c0fc0
 *   0x14056d2c7 sub_140598e20
 *   0x14056d2e9 sub_1409c0660
 *   0x14056d30e sub_140a3d920
 *   0x14056d327 (indirect)
 *   0x14056d38f sub_140324820
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bff7c8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141bff7c8 vtable_141bff7c8 [code]
 * interface:
 *   signature: void class_141bff7c8__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056efa0_1; /* likely: accessed elsewhere (types.h) */

struct class_141bff7c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64 */

struct s_14056ceb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14056ceb0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_32) == 24, "");

struct s_14056ceb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_33) == 296, "");

struct s_14056ceb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14056ceb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_34) == 336, "");

struct s_14056ceb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_35) == 16, "");

struct s_14056ceb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_36) == 212, "");

struct s_14056ceb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_37) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14056ceb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_38) == 288, "");

struct s_14056ceb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_39) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_14056ceb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_40) == 73, "");

struct s_14056ceb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_41) == 288, "");

struct s_14056ceb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_42) == 336, "");

struct s_14056ceb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056ceb0_43) == 73, "");

// 0x14056ceb0 class_141bff7c8__vf0 (1273 bytes)
// likely: that there is no result (heuristic)
void class_141bff7c8__vf0(struct class_141bff7c8 *this, struct s_14056efa0_1 *a2, int32_t a3, void *a4)
{
    uint64_t v1, v9, v14, v25, v29;
    struct s_14056ceb0_32 *v2;
    void *v3, *v4, *v5, *v8, *v18, *v20, *v33, *v35;
    int32_t v6, v11, v23, v24, v26, v38;
    struct s_14056ceb0_41 *v7;
    uint32_t v10, v17, v32;
    struct s_14056ceb0_42 *v12;
    struct s_1404a1fc0_2 *v13;
    struct s_14056ceb0_38 *v15, *v19, *v30, *v34;
    struct s_14056ceb0_39 *v16, *v31;
    struct s_140598e20_0 *v21, *v36;
    struct s_140574680_0 *v22, *v37;
    struct s_14056ceb0_37 *v27;
    struct s_1404a1fc0_2 *v28;
    uint8_t local_88[4];
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    local_68 = (uint64_t)this;
    v1 = a3;
    v2 = (struct s_14056ceb0_32 *)(this->f0x18_64 + v1 * 40);
    local_58 = (uint64_t)v2;
    v3 = *(ptr_u *)(v2->f0x10_64 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3, v1 * 5) /* likely */;
        (void)((uint32_t)VCALL(v4, 19)(v4) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_14056efa0((void *)this + 40, a2, this->f0x98_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v6 = *(uint32_u *)(v2->f0x10_64 + 208);
    if (v6 != 1) {
        local_80 = 0;
        *(uint64_u *)local_78 = 0;
        if (v6 != 0) {
            *(uint32_u *)&local_78[4] = v6;
            if (v6 >= 1) {
                local_80 = sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            }
        }
        v7 = (struct s_14056ceb0_41 *)v2->f0x10_64;
        v8 = (void *)v7->f0x118_64;
        VCALL(v8, 15)(v8, a2, v7, &local_80) /* likely */;
        local_84 = 0;
        if (*(int32_u *)local_78 >= 1) {
            local_70 = 0;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + local_80);
                v11 = 0;
                do {
                    v12 = (struct s_14056ceb0_42 *)v2->f0x10_64;
                    v13 = (struct s_1404a1fc0_2 *)v12->f0x148_64;
                    v14 = this->f0x70_64;
                    v15 = (struct s_14056ceb0_38 *)this->f0x68_64;
                    sub_14045c420(__noarg, v15 == NULL ? 0 : (uint64_t)v15 + 320, v14 == 0 ? 0 : v14 + 326, v15, v14, v12, v10, v2);
                    v16 = (struct s_14056ceb0_39 *)this->f0x70_64;
                    v17 = (this->f0x60_32 >> 1) & 1;
                    local_60 = this->f0x90_64;
                    v18 = (void *)v16->f0x118_64;
                    if (v18 != NULL) {
                        VCALL(v18, 4)(v18, v16, v12, v10, a2) /* likely */;
                    }
                    sub_1409c0720((void *)v16 + 336, v16, v13, v12, v10, a2, v11);
                    sub_140a64d20((void *)v16 + 974, a2, v16, v17, local_60);
                    v19 = (struct s_14056ceb0_38 *)this->f0x68_64;
                    v20 = (void *)v19->f0x118_64;
                    if (v20 != NULL) {
                        VCALL(v20, 4)(v20, v19, v12, v10, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v19 + 328, v19, v13, v12, v10, a2);
                    v21 = (struct s_140598e20_0 *)this->f0x78_64;
                    if (v21 == NULL) goto continue_b29;
                    if (this->f0x80_64 != 0) {
                        sub_140598e20(v21, v13, v12, v10, a2);
                        v22 = (struct s_140574680_0 *)this->f0x80_64;
                        sub_1409c0660((void *)v22 + 280, v22, v13, v12, v10, a2);
                    }
                continue_b29:
                    sub_140a3d920((void *)this + 40, a2, v13, v12, v10, v11, local_88) /* likely */;
                    v2 = (struct s_14056ceb0_32 *)local_58;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, v2->f0x10_64, v10) /* likely */;
                    v23 = v11 + 1;
                    v11 = v23;
                } while (v11 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
                v24 = local_84 + 1;
                local_84 = v24;
                v9 = local_70 + 4;
                local_70 = v9;
            } while (v24 < *(int32_u *)local_78);
        }
        *(uint64_u *)local_78 = 0;
        v25 = local_80;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    } else {
        v26 = 0;
        do {
            v27 = (struct s_14056ceb0_37 *)v2->f0x10_64;
            v28 = (struct s_1404a1fc0_2 *)v27->f0x148_64;
            v29 = this->f0x70_64;
            v30 = (struct s_14056ceb0_38 *)this->f0x68_64;
            sub_14045c420(__noarg, v30 == NULL ? 0 : (uint64_t)v30 + 320, v29 == 0 ? 0 : v29 + 326, v30, v29, v27, 0, v2);
            v31 = (struct s_14056ceb0_39 *)this->f0x70_64;
            v32 = (this->f0x60_32 >> 1) & 1;
            local_70 = this->f0x90_64;
            v33 = (void *)v31->f0x118_64;
            if (v33 != NULL) {
                VCALL(v33, 4)(v33, v31, v27, 0, a2) /* likely */;
            }
            sub_1409c0720((void *)v31 + 336, v31, v28, v27, 0, a2, v26);
            sub_140a64d20((void *)v31 + 974, a2, v31, v32, local_70);
            v34 = (struct s_14056ceb0_38 *)this->f0x68_64;
            v35 = (void *)v34->f0x118_64;
            if (v35 != NULL) {
                VCALL(v35, 4)(v35, v34, v27, 0, a2) /* likely */;
            }
            sub_1409c0fc0((void *)v34 + 328, v34, v28, v27, 0, a2);
            v36 = (struct s_140598e20_0 *)this->f0x78_64;
            if (v36 == NULL) goto continue_b14;
            if (this->f0x80_64 != 0) {
                sub_140598e20(v36, v28, v27, 0, a2);
                v37 = (struct s_140574680_0 *)this->f0x80_64;
                sub_1409c0660((void *)v37 + 280, v37, v28, v27, 0, a2);
            }
        continue_b14:
            sub_140a3d920((void *)this + 40, a2, v28, v27, 0, v26, local_88) /* likely */;
            VCALL(&this->f0x28_64, 0)((void *)this + 40, v2->f0x10_64, 0) /* likely */;
            v38 = v26 + 1;
            v26 = v38;
        } while (v26 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
    }
    return;
}
