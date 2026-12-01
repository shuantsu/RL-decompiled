/* class_141bff7b0::vf0 @ 0x14056c510
 * name: class_141bff7b0::vf0 (vtable); C name class_141bff7b0__vf0
 * 1119 bytes, 35 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056c555 (indirect)
 *   0x14056c564 (indirect)
 *   0x14056c57a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14056c594 (indirect)
 *   0x14056c5ad sub_14056ea30
 *   0x14056c618 (indirect)
 *   0x14056c63d sub_1409c0720
 *   0x14056c657 sub_140a64d20
 *   0x14056c67d (indirect)
 *   0x14056c69d sub_1409c0fc0
 *   0x14056c6bf sub_140598e20
 *   0x14056c6df sub_1409c0660
 *   0x14056c704 sub_140a3d920
 *   0x14056c71b (indirect)
 *   0x14056c76a sub_140324c10
 *   0x14056c78a (indirect)
 *   0x14056c800 (indirect)
 *   0x14056c821 sub_1409c0720
 *   0x14056c840 sub_140a64d20
 *   0x14056c866 (indirect)
 *   0x14056c882 sub_1409c0fc0
 *   0x14056c8a5 sub_140598e20
 *   0x14056c8c4 sub_1409c0660
 *   0x14056c8e8 sub_140a3d920
 *   0x14056c8ff (indirect)
 *   0x14056c955 sub_140324820
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bff7b0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141bff7b0 vtable_141bff7b0 [code]
 * interface:
 *   signature: void class_141bff7b0__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056ea30_1; /* likely: accessed elsewhere (types.h) */

struct class_141bff7b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64 */

struct s_14056c510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14056c510_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_32) == 16, "");

struct s_14056c510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_33) == 296, "");

struct s_14056c510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14056c510_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_34) == 336, "");

struct s_14056c510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_35) == 16, "");

struct s_14056c510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_36) == 212, "");

struct s_14056c510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_37) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14056c510_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_38) == 288, "");

struct s_14056c510_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_39) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_14056c510_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_40) == 73, "");

struct s_14056c510_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_41) == 288, "");

struct s_14056c510_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c510_42) == 73, "");

// 0x14056c510 class_141bff7b0__vf0 (1119 bytes)
// likely: that there is no result (heuristic)
void class_141bff7b0__vf0(struct class_141bff7b0 *this, struct s_14056ea30_1 *a2, int32_t a3, void *a4)
{
    struct s_14056c510_32 *v1;
    void *v2, *v3, *v4, *v7, *v15, *v17, *v29, *v31;
    int32_t v5, v10, v20, v21, v23, v34;
    struct s_14056c510_41 *v6;
    uint64_t v8, v22, v28;
    uint32_t v9, v14, v27;
    struct s_14056c510_37 *v11, *v24;
    struct s_1404a1fc0_2 *v12, *v25;
    struct s_14056c510_38 *v13, *v26;
    struct s_14056c510_39 *v16, *v30;
    struct s_140598e20_0 *v18, *v32;
    struct s_140574680_0 *v19, *v33;
    uint8_t local_88[4];
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    local_68 = (uint64_t)this;
    v1 = (struct s_14056c510_32 *)(((int64_t)a3 << 5) + this->f0x18_64);
    local_70 = (uint64_t)v1;
    v2 = *(ptr_u *)(v1->f0x8_64 + 288);
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
        (void)((uint32_t)VCALL(v3, 19)(v3) /* likely */ == 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x8_64 + 328) + 8);
    VCALL(v4, 18)(v4) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_14056ea30((void *)this + 40, a2, this->f0x98_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v5 = *(uint32_u *)(v1->f0x8_64 + 208);
    if (v5 != 1) {
        local_80 = 0;
        *(uint64_u *)local_78 = 0;
        if (v5 != 0) {
            *(uint32_u *)&local_78[4] = v5;
            if (v5 >= 1) {
                local_80 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            }
        }
        v6 = (struct s_14056c510_41 *)v1->f0x8_64;
        v7 = (void *)v6->f0x118_64;
        VCALL(v7, 15)(v7, a2, v6, &local_80) /* likely */;
        local_84 = 0;
        if (*(int32_u *)local_78 >= 1) {
            local_60 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(v8 + local_80);
                v10 = 0;
                do {
                    v11 = (struct s_14056c510_37 *)v1->f0x8_64;
                    v12 = (struct s_1404a1fc0_2 *)v11->f0x148_64;
                    v13 = (struct s_14056c510_38 *)this->f0x70_64;
                    v14 = (this->f0x60_32 >> 1) & 1;
                    local_58 = this->f0x90_64;
                    v15 = (void *)v13->f0x118_64;
                    if (v15 != NULL) {
                        VCALL(v15, 4)(v15, v13, v11, v9, a2) /* likely */;
                    }
                    sub_1409c0720((void *)v13 + 328, v13, v12, v11, v9, a2, v10);
                    sub_140a64d20((void *)v13 + 966, a2, v13, v14, local_58);
                    v16 = (struct s_14056c510_39 *)this->f0x68_64;
                    v17 = (void *)v16->f0x118_64;
                    if (v17 != NULL) {
                        VCALL(v17, 4)(v17, v16, v11, v9, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v16 + 328, v16, v12, v11, v9, a2);
                    v18 = (struct s_140598e20_0 *)this->f0x78_64;
                    if (v18 == NULL) goto continue_b30;
                    if (this->f0x80_64 != 0) {
                        sub_140598e20(v18, v12, v11, v9, a2);
                        v19 = (struct s_140574680_0 *)this->f0x80_64;
                        sub_1409c0660((void *)v19 + 280, v19, v12, v11, v9, a2);
                    }
                continue_b30:
                    sub_140a3d920((void *)this + 40, a2, v12, v11, v9, v10, local_88) /* likely */;
                    v1 = (struct s_14056c510_32 *)local_70;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x8_64, v9) /* likely */;
                    v20 = v10 + 1;
                    v10 = v20;
                } while (v10 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
                v21 = local_84 + 1;
                local_84 = v21;
                v8 = local_60 + 4;
                local_60 = v8;
            } while (v21 < *(int32_u *)local_78);
        }
        *(uint64_u *)local_78 = 0;
        v22 = local_80;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
    } else {
        v23 = 0;
        do {
            v24 = (struct s_14056c510_37 *)v1->f0x8_64;
            v25 = (struct s_1404a1fc0_2 *)v24->f0x148_64;
            v26 = (struct s_14056c510_38 *)this->f0x70_64;
            v27 = (this->f0x60_32 >> 1) & 1;
            v28 = this->f0x90_64;
            v29 = (void *)v26->f0x118_64;
            if (v29 != NULL) {
                VCALL(v29, 4)(v29, v26, v24, 0, a2) /* likely */;
            }
            sub_1409c0720((void *)v26 + 328, v26, v25, v24, 0, a2, v23);
            sub_140a64d20((void *)v26 + 966, a2, v26, v27, v28);
            v30 = (struct s_14056c510_39 *)this->f0x68_64;
            v31 = (void *)v30->f0x118_64;
            if (v31 != NULL) {
                VCALL(v31, 4)(v31, v30, v24, 0, a2) /* likely */;
            }
            sub_1409c0fc0((void *)v30 + 328, v30, v25, v24, 0, a2);
            v32 = (struct s_140598e20_0 *)this->f0x78_64;
            if (v32 == NULL) goto continue_b15;
            if (this->f0x80_64 != 0) {
                sub_140598e20(v32, v25, v24, 0, a2);
                v33 = (struct s_140574680_0 *)this->f0x80_64;
                sub_1409c0660((void *)v33 + 280, v33, v25, v24, 0, a2);
            }
        continue_b15:
            sub_140a3d920((void *)this + 40, a2, v25, v24, 0, v23, local_88) /* likely */;
            v1 = (struct s_14056c510_32 *)local_70;
            VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x8_64, 0) /* likely */;
            v34 = v23 + 1;
            v23 = v34;
        } while (v23 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
    }
    return;
}
