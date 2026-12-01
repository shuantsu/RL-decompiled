/* class_141b56160::vf19 @ 0x140323000
 * name: class_141b56160::vf19 (vtable); C name class_141b56160__vf19
 * 846 bytes, 45 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403230a1 sub_140ddc960
 *   0x1403230be (indirect)
 *   0x140323133 Sleep (import)
 *   0x140323211 sub_140ddc960
 *   0x14032322c (indirect)
 *   0x14032326a (indirect)
 *   0x1403232b2 sub_140318690
 *   0x140323314 sub_140ddc960
 *   0x14032332a (indirect)
 * structure: 25 ifs, 0 switches, 5 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b56160 (slot 19, overrides class_141b55e78::vf19) [likely]
 * vtable slots:
 *   slot 19 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: i32@rax class_141b56160__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14038a6f0 at 0x14038aa0d, through class_141b56160::vf19 (vf19_Bytes)
 * virtual caller (likely): sub_14038a6f0 at 0x14038aab0, through class_141b56160::vf19 (vf19_Bytes)
 */
struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xf0_32, f0xf8_64, f0x100_32, f0x104_32, f0x108_64, f0x110_32 */

struct s_140323000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140323000_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323000_32) == 16, "");

struct s_140323000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323000_33) == 16, "");

struct s_140323000_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323000_34) == 12, "");

struct s_140323000_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323000_35) == 12, "");

// 0x140323000 class_141b56160__vf19 (846 bytes)
// likely: the result (heuristic)
int32_t class_141b56160__vf19(struct class_141b56160 *this, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v11, v17, v20, v23, v26, v30;
    uint32_t v3, v7, v10, v21;
    struct s_140323000_32 *v6;
    int32_t v8, v9, v12, v14, v16, v18, v19, v22;
    void *v13, *v15, *v24, *v31;
    struct s_140323000_34 *v25;
    bool v27;
    int64_t v28;
    struct s_140323000_35 *v29;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((int32_t)this->f0x110_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(this->f0x108_64 + v1 + 24);
            if (v3 == 0) goto continue_140323045;
            v4 = v3;
            v5 = a2;
            for (;;) {
                Sleep(v4, v5, v2) /* likely */;
                if ((int32_t)this->f0x110_32 < 1) {
                    v6 = (void *)this + 264;
                    goto L_b5;
                }
                v5 = 0;
                v2 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(this->f0x108_64 + v5 + 24);
                    if (v7 != 0) {
                        v4 = v7;
                        break;
                    }
                    v8 = (uint32_t)v2 + 1;
                    if (v8 >= (int32_t)this->f0x110_32) {
                        v6 = (void *)this + 264;
                        goto L_b5;
                    }
                    v5 = v5 + 32;
                    v2 = (uint32_t)v8;
                }
            }
        continue_140323045:
            v9 = (uint32_t)v2 + 1;
            v1 = v1 + 32;
            v2 = (uint32_t)v9;
        } while (v9 < (int32_t)this->f0x110_32);
    }
    v6 = (void *)this + 264;
L_b5:
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((void *)&local_48 == v6) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = v6->f0x8_32;
        *(uint32_u *)local_40 = 0;
        if (v12 < 1) {
            v10 = 0;
            v11 = 0;
        } else {
            *(uint32_u *)&local_40[4] = v12;
            v13 = *(ptr_u *)&g_1423b8e90;
            if (v13 == NULL) {
                sub_140ddc960();
                v13 = *(ptr_u *)&g_1423b8e90;
            }
            v11 = VCALL(v13, 3)(v13, 0, (uint32_t)(v12 << 5), 8) /* likely */;
            local_48 = v11;
            v14 = v6->f0x8_32;
            if (v14 < 1) {
                v10 = v14;
            } else {
                v15 = (void *)(v11 + 16);
                v16 = 0;
                do {
                    v17 = v6->f0x0_64 + (0xfffffffffffffff0 - v11) + (uint64_t)v15;
                    *(uint64_u *)(v15 - 16) = *(uint64_u *)v17;
                    *(uint64_u *)(v15 - 8) = *(uint64_u *)(v17 + 8);
                    *(uint64_u *)v15 = *(uint64_u *)(v17 + 16);
                    *(uint32_u *)(((int64_t)v16 << 5) + v11 + 24) = *(uint32_u *)(v17 + 24);
                    v18 = v16 + 1;
                    v19 = v6->f0x8_32;
                    v15 = v15 + 32;
                    v16 = v18;
                } while (v16 < v19);
                v10 = v19;
            }
            *(uint32_u *)local_40 = v10;
            v6 = (void *)this + 264;
        }
    }
    if (*(uint32_u *)(a2 + 136) != 0) {
        if ((*(uint32_u *)(a2 + 12) & 0x280) == 0) {
            v20 = a2;
            v21 = 0;
            goto L_b32;
        }
        v22 = *(uint32_u *)(a2 + 8) - *(uint32_u *)(a2 + 192);
        if ((int32_t)this->f0x110_32 < 1 || *(uint64_u *)(v6->f0x0_64 + 8) != (uint64_t)v22) {
            v20 = a2;
            v21 = 0;
            goto L_b32;
        }
        v21 = 1;
    } else {
        if ((int32_t)this->f0x110_32 < 1) {
            v20 = a2;
            v21 = 1;
            goto L_b32;
        }
        v21 = 1;
    }
    v6->f0x8_32 = 0;
    if (v6->f0xc_32 == 0) {
        v20 = a2;
    } else {
        v6->f0xc_32 = 0;
        v23 = v6->f0x0_64;
        if (v23 != 0) {
            v24 = *(ptr_u *)&g_1423b8e90;
            if (v24 == NULL) {
                sub_140ddc960();
                v24 = *(ptr_u *)&g_1423b8e90;
            }
            v6->f0x0_64 = VCALL(v24, 3)(v24, v23, 0, 8) /* likely */;
        }
        v20 = shadow_1;
    }
L_b32:
    this->f0xf8_64 = a2 + 128;
    this->f0x100_32 = *(uint32_u *)(v20 + 120);
    this->f0x104_32 = (*(uint32_u *)(v20 + 12) >> 11) & 1;
    this->f0xf0_32 = 0;
    this->vt->vf18_DumpTempAllocsToFile(this) /* likely */;
    v25 = (struct s_140323000_34 *)this->f0xf8_64;
    v26 = v25->f0x0_64 + (int64_t)(int32_t)v25->f0x8_32 * 40;
    this->f0xa8_64 = *(int32_u *)(v26 - 32) + *(uint64_u *)(v26 - 40);
    if (v21 != 0) {
        v27 = (int32_t)v10 < 1;
        if (!v27) {
            if ((void *)&this->f0x108_64 != &local_48) {
                v28 = v10;
                sub_140318690((void *)this + 264, v28);
                if (!v27) {
                    v29 = (struct s_140323000_35 *)(v11 + 16);
                    do {
                        v30 = this->f0x108_64 + (uint64_t)v29 + (0xfffffffffffffff0 - v11);
                        *(uint64_u *)v30 = *(uint64_u *)((void *)v29 - 16);
                        *(uint64_u *)(v30 + 8) = *(uint64_u *)((void *)v29 - 8);
                        *(uint64_u *)(v30 + 16) = v29->f0x0_64;
                        *(uint32_u *)(v30 + 24) = v29->f0x8_32;
                        v29 = (void *)v29 + 32;
                        v28 = v28 - 1;
                    } while (v28 != 0);
                }
                this->f0x110_32 = v10;
            }
        }
    }
    if (v11 != 0) {
        v31 = *(ptr_u *)&g_1423b8e90;
        if (v31 == NULL) {
            sub_140ddc960();
            v31 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v31, 4)(v31, v11) /* likely */;
    }
    return 1;
}
