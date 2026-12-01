/* class_141e3f268::vf153 @ 0x140dbe520
 * name: class_141e3f268::vf153 (vtable); C name class_141e3f268__vf153
 * 890 bytes, 51 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbe5fe sub_140dc1340
 *   0x140dbe60e sub_140dc1340
 *   0x140dbe64b (indirect)
 *   0x140dbe66b (indirect)
 *   0x140dbe679 (indirect)
 *   0x140dbe69a (indirect)
 *   0x140dbe6a8 (indirect)
 *   0x140dbe6c5 (indirect)
 *   0x140dbe759 (indirect)
 *   0x140dbe7ab (indirect)
 *   0x140dbe7c9 (indirect)
 *   0x140dbe7d9 (indirect)
 *   0x140dbe813 (indirect)
 *   0x140dbe81e (indirect)
 *   0x140dbe831 (indirect)
 *   0x140dbe85c sub_140db7560
 *   0x140dbe875 (indirect)
 *   0x140dbe883 __security_check_cookie
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 153, overrides _purecall) [likely]
 * vtable slots:
 *   slot 153 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf153(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xc0_64, f0xf4_32, f0x190_32, f0x328_32, f0x378_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64, f0x3c0_64, f0x3c8_32 */

struct s_140dbe520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbe520_32) == 48, "");

struct s_140dbe520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbe520_33) == 72, "");

// 0x140dbe520 class_141e3f268__vf153 (890 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf153(struct class_141e3f268 *this, void *a2, void *a3)
{
    uint64_t v1, v14, v17, v22, v25, v28;
    struct s_140dbe520_32 *v2, *v9;
    bool v3, v5, v27;
    void *v4, *v6, *v11, *v12, *v13, *v15, *v16, *v19, *v20, *v21, *v23, *v24, *v29;
    uint32_t v7, v8, v10, v26;
    struct s_140dbe520_33 *v18;
    uint64_t local_a8;
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a2 == NULL ? 0 : (uint64_t)a2 - 16;
    v2 = (struct s_140dbe520_32 *)(a3 == NULL ? 0 : (uint64_t)a3 - 16);
    v3 = v1 == 0;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + 24);
    }
    v5 = v2 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        v7 = this->f0x190_32;
        this->f0x3c8_32 = v7 == 0;
        if (v7 != 0) {
            v6 = (void *)v2->f0x20_64;
        } else {
            v6 = (void *)v2->f0x28_64;
        }
    }
    if (this->f0x380_64 != 0 || this->f0x388_64 != 0 || this->f0x390_64 != 0 || this->f0x398_64 != 0 || this->f0x3a0_64 != 0 || this->f0x3a8_64 != 0 || this->f0x3b0_64 != 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    if ((uint64_t)v4 != this->f0x378_64 || (uint64_t)v6 != this->f0x3b8_64 || v8 != 0) {
        if (!v3) {
            sub_140dc1340(v1, this);
        }
        if (!v5) {
            sub_140dc1340(v2, this);
        }
        v9 = (struct s_140dbe520_32 *)this->f0x3c0_64;
        if (v9 != v2) {
            this->f0x3c0_64 = (uint64_t)v2;
            if (!v5) {
                v2->f0x8_32 = v2->f0x8_32 + 1;
            }
            if (v9 != NULL) {
                v10 = v9->f0x8_32;
                v9->f0x8_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v9, 0)(v9, 1) /* likely */;
                }
            }
        }
        v11 = (void *)this->f0x3b8_64;
        if (v11 != v6) {
            this->f0x3b8_64 = (uint64_t)v6;
            if (v6 != NULL) {
                VCALL(v6, 1)(v6) /* likely */;
            }
            if (v11 != NULL) {
                VCALL(v11, 2)(v11) /* likely */;
            }
        }
        v12 = (void *)this->f0x378_64;
        if (v12 != v4) {
            this->f0x378_64 = (uint64_t)v4;
            if (v4 != NULL) {
                VCALL(v4, 1)(v4) /* likely */;
            }
            if (v12 != NULL) {
                VCALL(v12, 2)(v12) /* likely */;
            }
        }
        v13 = (void *)this + 896;
        v14 = 7;
        do {
            v15 = *(ptr_u *)v13;
            if (v15 != NULL) {
                *(uint64_u *)v13 = 0;
                VCALL(v15, 2)(v15) /* likely */;
            }
            v13 = v13 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
        v16 = (void *)this->f0xa8_64;
        v17 = this->f0x3b8_64;
        *(uint64_u *)local_88 = this->f0x378_64;
        local_80 = this->f0x380_64;
        local_78 = this->f0x388_64;
        local_70 = this->f0x390_64;
        local_68 = this->f0x398_64;
        local_60 = this->f0x3a0_64;
        local_58 = this->f0x3a8_64;
        local_50 = this->f0x3b0_64;
        VCALL(v16, 33)(v16, 8, local_88, v17) /* likely */;
    }
    v18 = (struct s_140dbe520_33 *)this->f0xc0_64;
    if (v18 == NULL || (!v3 && v1 != v18->f0x40_64)) {
        if (v4 == NULL) {
            return;
        }
        v19 = *(ptr_u *)v4;
        local_a8 = 0;
        VTCALL(v19, 7)(v4, &local_a8) /* likely */;
        v20 = (void *)local_a8;
        VCALL(v20, 10)(v20, local_88) /* likely */;
        v21 = *(ptr_u *)&g_1424f43b0;
        v22 = *(uint64_u *)(*(uint64_u *)v21 + 744);
        ((fn_t)v22)(v21, 0, 0, v22, *(uint32_u *)local_88, *(uint32_u *)&local_88[4], 0x3f800000) /* likely */;
        v23 = (void *)local_a8;
        VCALL(v23, 2)(v23) /* likely */;
    } else {
        v24 = *(ptr_u *)&g_1424f43b0;
        v25 = *(uint64_u *)(*(uint64_u *)v24 + 744);
        ((fn_t)v25)(v24, 0, 0, v25, v18->f0x28_32, v18->f0x2c_32, 0x3f800000) /* likely */;
    }
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 8)(v4, local_a0) /* likely */;
    v26 = this->f0x328_32;
    v27 = local_9c - 6 < 2;
    this->f0xf4_32 = v27;
    v28 = sub_140db7560(this, (void *)this + 500, v26, v27);
    v29 = (void *)this->f0xa8_64;
    VCALL(v29, 43)(v29, v28) /* likely */;
    return;
}
