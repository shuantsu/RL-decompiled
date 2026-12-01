/* class_141a608c0::vf2 @ 0x14027cf60
 * name: class_141a608c0::vf2 (vtable); C name class_141a608c0__vf2
 * 648 bytes, 26 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027d065 (indirect)
 *   0x14027d0e4 (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423afe0c g_1423afe0c read|write 4
 * class: class_141a608c0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141a608c0 vtable_141a608c0 [code]
 * interface:
 *   signature: void class_141a608c0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a608c0::vf11 at 0x14027b087, through class_141a608c0::vf2 (vf2__purecall)
 * virtual caller (likely): class_141a608c0::vf15 at 0x140280832, through class_141a608c0::vf2 (vf2__purecall)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x48_64, f0x68_64, f0x78_64 */

struct s_14027cf60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cf60_1) == 28, "");

struct s_14027cf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cf60_32) == 28, "");

struct s_14027cf60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cf60_33) == 28, "");

struct s_14027cf60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cf60_34) == 28, "");

struct s_14027cf60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cf60_35) == 28, "");

// 0x14027cf60 class_141a608c0__vf2 (648 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141a608c0__vf2(struct class_141a608c0 *this, struct s_14027cf60_1 *a2, struct s_14027cf60_1 *a3, uint64_t a4)
{
    bool v1;
    struct s_14027cf60_1 *v2, *v3;
    uint32_t v4, v5, v6, v9, v12, v17, v19, v24, v27, v30, v32, v35, v39, v43, v46;
    int32_t v7, v8, v14, v20, v21, v23, v28, v33, v34, v40, v42;
    int64_t v10, v36;
    uint64_t v11, v15, v18, v26, v31, v37, v38, v45, v48, v50;
    void *v13, *v16, *v22, *v25, *v29, *v41, *v44, *v47;
    uint128_t v49;

    *(uint32_u *)&g_1423afe0c = *(uint32_u *)&g_1423afe0c + 1;
    v1 = (int32_t)a2->f0x18_32 <= (int32_t)a3->f0x18_32;
    v2 = v1 ? a2 : a3;
    v3 = v1 ? a3 : a2;
    v4 = v2->f0x18_32;
    v5 = v3->f0x18_32;
    v6 = (v5 << 16) | v4;
    v7 = v6 + ~(v6 << 15);
    v8 = ((v7 >> 10) ^ v7) * 9;
    v9 = (v8 >> 6) ^ v8;
    v10 = (int32_t)(~(v9 << 11) + v9);
    v11 = (((v10 >> 16) ^ v10) & ((int64_t)(int32_t)this->f0x10_32 - 1)) << 2;
    v12 = *(uint32_u *)(v11 + this->f0x48_64);
    if (v12 == -1) {
        return;
    }
    v13 = (void *)this->f0x18_64;
    v14 = v12;
    for (;;) {
        v15 = v14;
        v16 = v13 + (v15 << 5);
        if (*(uint32_u *)(*(uint64_u *)v16 + 24) == v4 && *(uint32_u *)(*(uint64_u *)(v16 + 8) + 24) == v5) break;
        v17 = *(uint32_u *)(this->f0x68_64 + (v15 << 2));
        if (v17 == -1) {
            return;
        }
        v14 = v17;
    }
    if (v14 == -1) {
        return;
    }
    if (v16 == NULL) {
        return;
    }
    this->vt->vf7(this, v16, a4) /* likely */;
    v18 = this->f0x48_64 + v11;
    v19 = *(uint32_u *)v18;
    v20 = (uint32_t)(((uint64_t)v16 - this->f0x18_64) >> 5);
    if (v19 == (uint32_t)v20) {
        v21 = 0xffffffff;
    } else {
        v22 = (void *)this->f0x68_64;
        v23 = v19;
        for (;;) {
            v24 = *(uint32_u *)(v22 + ((int64_t)v23 << 2));
            if (v24 != (uint32_t)v20) {
                v23 = v24;
            } else {
                v21 = v23;
                break;
            }
        }
    }
    v25 = (void *)this->f0x68_64;
    v26 = (int64_t)v20 << 2;
    v27 = *(uint32_u *)(v25 + v26);
    if (v21 == -1) {
        *(uint32_u *)v18 = v27;
    } else {
        *(uint32_u *)(v25 + ((int64_t)v21 << 2)) = v27;
    }
    v28 = this->f0xc_32;
    v29 = (void *)this->f0x78_64;
    v30 = v28 - 1;
    if (v29 != NULL) {
        VCALL(v29, 2)(v29, v2, v3, a4) /* likely */;
    }
    if (v30 == (uint32_t)v20) {
        this->f0xc_32 = this->f0xc_32 - 1;
        return;
    }
    v31 = ((int64_t)v28 << 5) + this->f0x18_64;
    v32 = (*(uint32_u *)(*(uint64_u *)(v31 - 24) + 24) << 16) | *(uint32_u *)(*(uint64_u *)(v31 - 32) + 24);
    v33 = v32 + ~(v32 << 15);
    v34 = ((v33 >> 10) ^ v33) * 9;
    v35 = (v34 >> 6) ^ v34;
    v36 = (int32_t)(~(v35 << 11) + v35);
    v37 = (((v36 >> 16) ^ v36) & ((int64_t)(int32_t)this->f0x10_32 - 1)) << 2;
    v38 = this->f0x48_64 + v37;
    v39 = *(uint32_u *)v38;
    if (v39 == v30) {
        v40 = 0xffffffff;
    } else {
        v41 = (void *)this->f0x68_64;
        v42 = v39;
        for (;;) {
            v43 = *(uint32_u *)(v41 + ((int64_t)v42 << 2));
            if (v43 != v30) {
                v42 = v43;
            } else {
                v40 = v42;
                break;
            }
        }
    }
    v44 = (void *)this->f0x68_64;
    v45 = (int64_t)v28 - 1;
    v46 = *(uint32_u *)(v44 + (v45 << 2));
    if (v40 == -1) {
        *(uint32_u *)v38 = v46;
    } else {
        *(uint32_u *)(v44 + ((int64_t)v40 << 2)) = v46;
    }
    v47 = (void *)this->f0x18_64;
    v48 = (v45 << 5) + (uint64_t)v47;
    v49 = *(uint128_u *)(v48 + 16);
    v50 = ((int64_t)v20 << 5) + (uint64_t)v47;
    *(uint128_u *)v50 = *(uint128_u *)v48;
    *(uint128_u *)(v50 + 16) = v49;
    *(uint32_u *)(v26 + this->f0x68_64) = *(uint32_u *)(v37 + this->f0x48_64);
    *(uint32_u *)(v37 + this->f0x48_64) = v20;
    this->f0xc_32 = this->f0xc_32 - 1;
    return;
}
