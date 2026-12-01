/* class_141ccc040::vf104 @ 0x14089a2c0
 * name: class_141ccc040::vf104 (vtable); C name class_141ccc040__vf104
 * 1015 bytes, 53 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089a2da (indirect)
 *   0x14089a329 (indirect)
 *   0x14089a35b sub_140324c10
 *   0x14089a396 sub_140324820
 *   0x14089a3b4 sub_140324820
 *   0x14089a3f1 memmove (import)
 *   0x14089a405 sub_1402d7bd0
 *   0x14089a42a sub_140324c10
 *   0x14089a489 sub_1402d7bd0
 *   0x14089a4a9 sub_140324c10
 *   0x14089a4e3 memmove (import)
 *   0x14089a4fb memset (import)
 *   0x14089a532 _wcsicmp (import)
 *   0x14089a544 sub_14060dcb0
 *   0x14089a582 sub_140324c10
 *   0x14089a59f memcpy (import)
 *   0x14089a5bb sub_1403a9c70
 *   0x14089a5cc (indirect)
 *   0x14089a5fe (indirect)
 *   0x14089a63a sub_140324c10
 *   0x14089a665 memcpy (import)
 *   0x14089a67e sub_140324820
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb1b38 u"Default"
 *   0x141cb1b48 u"Default"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc950 g_1424fc950 read 8
 * class: class_141ccc040 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 104 of 0x141ccc040 vtable_141ccc040 [code]
 *   slot 104 of 0x141ccc530 vtable_141ccc530 [code]
 *   slot 104 of 0x141ccc898 vtable_141ccc898 [code]
 * interface:
 *   signature: void class_141ccc040__vf104(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccc040; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32 */

struct s_14089a2c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a2c0_32) == 12, "");

// 0x14089a2c0 class_141ccc040__vf104 (1015 bytes)
// likely: that there is no result (heuristic)
void class_141ccc040__vf104(struct class_141ccc040 *this)
{
    int32_t v1, v2, v4, v18, v22, v23, v24, v25, v26, v27, v32, v33, v41, v47, v50, v53;
    uint32_t v3, v5, v43;
    uint64_t v6, v9, v11, v12, v13, v14, v16, v17, v19, v20, v21, v28, v29, v30, v31, v34, v35, v36, v38,
        v40, v42, v44, v46, v49, v51, v52;
    int64_t v7, v8;
    void *v10, *v15, *v37, *v39, *v48;
    struct s_14089a2c0_32 *v45;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (uint32_t)this->vt->vf107(this) /* likely */;
    shadow_0 = v1;
    v2 = this->f0x108_32;
    if (v2 <= v1) {
        v3 = v1;
    } else {
        v4 = v2 - 1;
        if (v4 < 0) {
            v3 = v1;
        } else {
            shadow_1 = v4;
            v5 = v4;
            v6 = (int64_t)v4 * 72;
            v7 = v4;
            v8 = v2;
            do {
                if ((uint32_t)this->vt->vf106(this, v5) /* likely */ != -1) goto continue_b21;
                v9 = this->f0x100_64 + v6;
                *(uint32_u *)(v9 + 8) = 0;
                v10 = (void *)(v9 + 12);
                if (*(uint32_u *)v10 != 0) {
                    *(uint32_u *)v10 = 0;
                    v11 = *(uint64_u *)v9;
                    if (v11 != 0) {
                        *(uint64_u *)v9 = sub_140324c10(v11, 0, 8) /* likely */;
                    }
                }
                if (v7 < v8) {
                    v12 = v6;
                    v13 = v8 - shadow_1;
                    do {
                        v14 = this->f0x100_64 + v12;
                        *(uint64_u *)(v14 + 24) = 0;
                        v15 = (void *)(v14 + 16);
                        v16 = *(uint64_u *)v15;
                        if (v16 != 0) {
                            sub_140324820(v16) /* likely */;
                            *(uint64_u *)v15 = 0;
                        }
                        *(uint64_u *)(v14 + 8) = 0;
                        v17 = *(uint64_u *)v14;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                            *(uint64_u *)v14 = 0;
                        }
                        v12 = v12 + 72;
                        v13 = v13 - 1;
                    } while (v13 != 0);
                    v7 = shadow_1;
                }
                v18 = ~v5 + this->f0x108_32;
                if (v18 != 0) {
                    v19 = this->f0x100_64;
                    memmove(v19 + v6, v19 + v8 * 72, (int64_t)v18 * 72) /* likely */;
                }
                this->f0x108_32 = this->f0x108_32 - 1;
                v20 = sub_1402d7bd0(this->f0x108_32, this->f0x10c_32, 72);
                if ((uint32_t)v20 == this->f0x10c_32) goto continue_b21;
                this->f0x10c_32 = v20;
                v21 = this->f0x100_64;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    this->f0x100_64 = sub_140324c10(v21, (uint32_t)(v20 * 9) << 3, 8) /* likely */;
                }
            continue_b21:
                v7 = v7 - 1;
                shadow_1 = v7;
                v22 = v5 - 1;
                v5 = v22;
                v6 = v6 - 72;
                v8 = v8 - 1;
            } while ((int32_t)v5 > -1);
            v3 = shadow_0;
        }
    }
    v23 = this->f0x108_32;
    if (v23 < (int32_t)v3) {
        v24 = v23 - 1;
        v25 = v24 > -1 ? v24 : 0;
        v26 = v3 - v23;
        this->f0x108_32 = v3;
        v27 = this->f0x10c_32;
        if ((int32_t)v3 > v27) {
            v28 = sub_1402d7bd0(v3, (uint32_t)v27, 72);
            this->f0x10c_32 = v28;
            v29 = this->f0x100_64;
            if (v29 != 0 || (int32_t)v28 >= 1) {
                this->f0x100_64 = sub_140324c10(v29, (uint32_t)(v28 * 9) << 3, 8) /* likely */;
            }
        }
        v30 = this->f0x100_64;
        v31 = (int64_t)v25 * 72;
        memmove(v30 + (int64_t)(v26 + v25) * 72, v31 + v30, (int64_t)(v23 - v25) * 72, v30) /* likely */;
        memset(this->f0x100_64 + v31, 0, (int64_t)v26 * 72) /* likely */;
    }
    v32 = this->f0x108_32 - 1;
    if (v32 < 0) {
        v33 = (uint32_t)sub_14060dcb0((void *)this + 256, 1);
    } else {
        v34 = this->f0x100_64 + (int64_t)v32 * 72;
        if (*(uint32_u *)(v34 + 24) == 0) {
            v35 = (uint64_t)&g_141a682c0;
        } else {
            v35 = *(uint64_u *)(v34 + 16);
        }
        if ((uint32_t)_wcsicmp(v35, u"Default") /* likely */ == 0) {
            v33 = v32;
        } else {
            v33 = (uint32_t)sub_14060dcb0((void *)this + 256, 1);
        }
    }
    v36 = this->f0x100_64 + (int64_t)v33 * 72;
    v37 = (void *)(v36 + 16);
    v38 = *(uint64_u *)v37;
    if (v38 != (uint64_t)u"Default") {
        *(uint32_u *)(v36 + 28) = 8;
        v39 = (void *)(v36 + 24);
        *(uint32_u *)v39 = 8;
        v40 = sub_140324c10(v38, 16, 8) /* likely */;
        *(uint64_u *)v37 = v40;
        v41 = *(uint32_u *)v39;
        if (v41 != 0) {
            memcpy(v40, u"Default", (int64_t)v41 << 1) /* likely */;
        }
    }
    v42 = (uint64_t)this->vt->vf67;
    ((fn_t)v42)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc950, 0), 0, 0) /* likely */;
    if ((int32_t)(this->f0x108_32 - 1) < 1) {
        return;
    }
    v43 = 0;
    v44 = 0;
    do {
        v45 = (struct s_14089a2c0_32 *)this->vt->vf108(this, &local_48, v43) /* likely */;
        v46 = this->f0x100_64 + 16 + v44;
        if (v46 != (uint64_t)v45) {
            v47 = v45->f0x8_32;
            *(uint32_u *)(v46 + 12) = v47;
            v48 = (void *)(v46 + 8);
            *(uint32_u *)v48 = v47;
            v49 = *(uint64_u *)v46;
            if (v49 != 0 || v47 >= 1) {
                v49 = sub_140324c10(v49, (uint32_t)(v47 << 1), 8) /* likely */;
                *(uint64_u *)v46 = v49;
            }
            v50 = *(uint32_u *)v48;
            if (v50 != 0) {
                if (v45->f0x8_32 == 0) {
                    v51 = (uint64_t)&g_141a682c0;
                } else {
                    v51 = v45->f0x0_64;
                }
                memcpy(v49, v51, (int64_t)v50 << 1) /* likely */;
            }
        }
        local_40 = 0;
        v52 = local_48;
        if (v52 != 0) {
            sub_140324820(v52) /* likely */;
            local_48 = 0;
        }
        v53 = v43 + 1;
        v43 = v53;
        v44 = v44 + 72;
    } while ((int32_t)v43 < (int32_t)(this->f0x108_32 - 1));
    return;
}
