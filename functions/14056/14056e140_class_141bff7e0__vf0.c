/* class_141bff7e0::vf0 @ 0x14056e140
 * name: class_141bff7e0::vf0 (vtable); C name class_141bff7e0__vf0
 * 1273 bytes, 34 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056e188 (indirect)
 *   0x14056e197 (indirect)
 *   0x14056e1ac void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14056e1c6 (indirect)
 *   0x14056e1df sub_14056fb10
 *   0x14056e253 sub_14045c4d0
 *   0x14056e28d (indirect)
 *   0x14056e2b2 sub_1409c0720
 *   0x14056e2d1 sub_140a64d20
 *   0x14056e2f7 (indirect)
 *   0x14056e317 sub_1409c0fc0
 *   0x14056e339 sub_140598e20
 *   0x14056e359 sub_1409c0660
 *   0x14056e37e sub_140a3d920
 *   0x14056e390 (indirect)
 *   0x14056e3db sub_140324c10
 *   0x14056e3fb (indirect)
 *   0x14056e472 sub_14045c4d0
 *   0x14056e4af (indirect)
 *   0x14056e4d0 sub_1409c0720
 *   0x14056e4ef sub_140a64d20
 *   0x14056e515 (indirect)
 *   0x14056e531 sub_1409c0fc0
 *   0x14056e557 sub_140598e20
 *   0x14056e579 sub_1409c0660
 *   0x14056e59e sub_140a3d920
 *   0x14056e5b7 (indirect)
 *   0x14056e61f sub_140324820
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bff7e0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141bff7e0 vtable_141bff7e0 [code]
 * interface:
 *   signature: void class_141bff7e0__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056fb10_1; /* likely: accessed elsewhere (types.h) */

struct class_141bff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64 */

struct s_14056e140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14056e140_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_32) == 40, "");

struct s_14056e140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_33) == 296, "");

struct s_14056e140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14056e140_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_34) == 336, "");

struct s_14056e140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_35) == 16, "");

struct s_14056e140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_36) == 212, "");

struct s_14056e140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_37) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14056e140_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_38) == 288, "");

struct s_14056e140_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_39) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_14056e140_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_40) == 73, "");

struct s_14056e140_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_41) == 288, "");

struct s_14056e140_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_42) == 336, "");

struct s_14056e140_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056e140_43) == 73, "");

// 0x14056e140 class_141bff7e0__vf0 (1273 bytes)
// likely: that there is no result (heuristic)
void class_141bff7e0__vf0(struct class_141bff7e0 *this, struct s_14056fb10_1 *a2, int32_t a3, void *a4)
{
    struct s_14056e140_32 *v1;
    void *v2, *v3, *v4, *v7, *v17, *v19, *v32, *v34;
    int32_t v5, v10, v22, v23, v25, v37;
    struct s_14056e140_41 *v6;
    uint64_t v8, v24;
    uint32_t v9, v16, v31;
    struct s_14056e140_42 *v11;
    struct s_1404a1fc0_2 *v12;
    struct s_14056e140_38 *v13, *v15, *v28, *v30;
    struct s_14056e140_39 *v14, *v18, *v29, *v33;
    struct s_140598e20_0 *v20, *v35;
    struct s_140574680_0 *v21, *v36;
    struct s_14056e140_37 *v26;
    struct s_1404a1fc0_2 *v27;
    uint8_t local_88[4];
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    local_68 = (uint64_t)this;
    v1 = (struct s_14056e140_32 *)((int64_t)a3 * 56 + this->f0x18_64);
    local_58 = (uint64_t)v1;
    v2 = *(ptr_u *)(v1->f0x20_64 + 288);
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
        (void)((uint32_t)VCALL(v3, 19)(v3) /* likely */ != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x20_64 + 328) + 8);
    VCALL(v4, 18)(v4) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_14056fb10((void *)this + 40, a2, this->f0x98_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v5 = *(uint32_u *)(v1->f0x20_64 + 208);
    if (v5 != 1) {
        local_80 = 0;
        *(uint64_u *)local_78 = 0;
        if (v5 != 0) {
            *(uint32_u *)&local_78[4] = v5;
            if (v5 >= 1) {
                local_80 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            }
        }
        v6 = (struct s_14056e140_41 *)v1->f0x20_64;
        v7 = (void *)v6->f0x118_64;
        VCALL(v7, 15)(v7, a2, v6, &local_80) /* likely */;
        local_84 = 0;
        if (*(int32_u *)local_78 >= 1) {
            local_70 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(v8 + local_80);
                v10 = 0;
                do {
                    v11 = (struct s_14056e140_42 *)v1->f0x20_64;
                    v12 = (struct s_1404a1fc0_2 *)v11->f0x148_64;
                    v13 = (struct s_14056e140_38 *)this->f0x70_64;
                    v14 = (struct s_14056e140_39 *)this->f0x68_64;
                    sub_14045c4d0(__noarg, v14 == NULL ? 0 : (uint64_t)v14 + 320, v13 == NULL ? 0 : (uint64_t)v13 + 326, v14, v13, v11, v9, v1);
                    v15 = (struct s_14056e140_38 *)this->f0x70_64;
                    v16 = (this->f0x60_32 >> 1) & 1;
                    local_60 = this->f0x90_64;
                    v17 = (void *)v15->f0x118_64;
                    if (v17 != NULL) {
                        VCALL(v17, 4)(v17, v15, v11, v9, a2) /* likely */;
                    }
                    sub_1409c0720((void *)v15 + 344, v15, v12, v11, v9, a2, v10);
                    sub_140a64d20((void *)v15 + 982, a2, v15, v16, local_60);
                    v18 = (struct s_14056e140_39 *)this->f0x68_64;
                    v19 = (void *)v18->f0x118_64;
                    if (v19 != NULL) {
                        VCALL(v19, 4)(v19, v18, v11, v9, a2) /* likely */;
                    }
                    sub_1409c0fc0((void *)v18 + 328, v18, v12, v11, v9, a2);
                    v20 = (struct s_140598e20_0 *)this->f0x78_64;
                    if (v20 == NULL) goto continue_b29;
                    if (this->f0x80_64 != 0) {
                        sub_140598e20(v20, v12, v11, v9, a2);
                        v21 = (struct s_140574680_0 *)this->f0x80_64;
                        sub_1409c0660((void *)v21 + 280, v21, v12, v11, v9, a2);
                    }
                continue_b29:
                    sub_140a3d920((void *)this + 40, a2, v12, v11, v9, v10, local_88) /* likely */;
                    v1 = (struct s_14056e140_32 *)local_58;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x20_64, v9) /* likely */;
                    v22 = v10 + 1;
                    v10 = v22;
                } while (v10 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
                v23 = local_84 + 1;
                local_84 = v23;
                v8 = local_70 + 4;
                local_70 = v8;
            } while (v23 < *(int32_u *)local_78);
        }
        *(uint64_u *)local_78 = 0;
        v24 = local_80;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    } else {
        v25 = 0;
        do {
            v26 = (struct s_14056e140_37 *)v1->f0x20_64;
            v27 = (struct s_1404a1fc0_2 *)v26->f0x148_64;
            v28 = (struct s_14056e140_38 *)this->f0x70_64;
            v29 = (struct s_14056e140_39 *)this->f0x68_64;
            sub_14045c4d0(__noarg, v29 == NULL ? 0 : (uint64_t)v29 + 320, v28 == NULL ? 0 : (uint64_t)v28 + 326, v29, v28, v26, 0, v1);
            v30 = (struct s_14056e140_38 *)this->f0x70_64;
            v31 = (this->f0x60_32 >> 1) & 1;
            local_70 = this->f0x90_64;
            v32 = (void *)v30->f0x118_64;
            if (v32 != NULL) {
                VCALL(v32, 4)(v32, v30, v26, 0, a2) /* likely */;
            }
            sub_1409c0720((void *)v30 + 344, v30, v27, v26, 0, a2, v25);
            sub_140a64d20((void *)v30 + 982, a2, v30, v31, local_70);
            v33 = (struct s_14056e140_39 *)this->f0x68_64;
            v34 = (void *)v33->f0x118_64;
            if (v34 != NULL) {
                VCALL(v34, 4)(v34, v33, v26, 0, a2) /* likely */;
            }
            sub_1409c0fc0((void *)v33 + 328, v33, v27, v26, 0, a2);
            v35 = (struct s_140598e20_0 *)this->f0x78_64;
            if (v35 == NULL) goto continue_b14;
            if (this->f0x80_64 != 0) {
                sub_140598e20(v35, v27, v26, 0, a2);
                v36 = (struct s_140574680_0 *)this->f0x80_64;
                sub_1409c0660((void *)v36 + 280, v36, v27, v26, 0, a2);
            }
        continue_b14:
            sub_140a3d920((void *)this + 40, a2, v27, v26, 0, v25, local_88) /* likely */;
            VCALL(&this->f0x28_64, 0)((void *)this + 40, v1->f0x20_64, 0) /* likely */;
            v37 = v25 + 1;
            v25 = v37;
        } while (v25 < (int32_t)((uint32_t)((*(uint8_t *)(local_68 + 72) & 4) != 0) + 1));
    }
    return;
}
