/* sub_140b12730 @ 0x140b12730
 * 966 bytes, 48 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1276a (indirect)
 *   0x140b127fc sub_1402d7bd0
 *   0x140b12815 sub_140b37ad0
 *   0x140b12884 sub_140324820
 *   0x140b1289b sub_140324960
 *   0x140b12935 sub_140324820
 *   0x140b12948 sub_140324820
 *   0x140b129a8 memmove (import)
 *   0x140b129cb sub_1402d7bd0
 *   0x140b129e7 sub_140b37ad0
 *   0x140b12a31 sub_1402d7bd0
 *   0x140b12a65 sub_140324c10
 *   0x140b12a7c sub_14038f5c0
 *   0x140b12ad1 (indirect)
 *   0x140b12ae2 (indirect)
 * structure: 24 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d470c0 g_141d470c0 stored
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1425091b0 g_1425091b0 read|write 8
 *   0x1425091b8 g_1425091b8 read|write 4
 *   0x1425091bc g_1425091bc read|write 4
 * class: class_141d2e8d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140b12730(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b12730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12730_1) == 12, "");

struct class_141d2e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_32, f0x94_32 */

struct class_141d470c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64 */

// 0x140b12730 sub_140b12730 (966 bytes)
// likely: the result (heuristic)
uint64_t sub_140b12730(struct class_141d2e8d8 *this, struct s_140b12730_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6, v14, v27, v35, v38, v40;
    int32_t v2, v5, v8, v12, v15, v24, v25, v41;
    uint64_t v3, v7, v9, v10, v11, v16, v17, v18, v19, v20, v21, v23, v28, v29, v30, v31, v32, v36, v37,
        v42, v43;
    struct class_141d470c0 *v4, *v39;
    void *v13, *v22, *v26, *v33, *v34, *v44;
    uint64_t local_58;

    v1 = a6;
    v2 = a5;
    v3 = a3;
    if (this->f0x18_32 != 0) {
        v4 = (struct class_141d470c0 *)this->f0x20_64;
        v4->vt->vf8(v4, 1) /* likely */;
        this->f0x18_32 = 0;
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        for (;;) {
            if (!((a3 >> (v6 & 0x1f)) & 1)) goto continue_b19;
            v10 = *(uint64_u *)(v7 + a2->f0x0_64);
            v5 = v8 + 1;
            v11 = v9 + 1;
            local_58 = v11;
            v12 = this->f0x90_32;
            if (v8 >= v12) {
                v13 = (void *)this + 40;
                v14 = v12 + 1;
                this->f0x90_32 = v14;
                v15 = this->f0x94_32;
                if ((int32_t)v14 > v15) {
                    if (v14 > 2) {
                        v16 = sub_1402d7bd0(v14, (uint32_t)v15, 48);
                    } else {
                        v16 = 2;
                    }
                    this->f0x94_32 = v16;
                    sub_140b37ad0(v13, (uint32_t)v12, (uint32_t)v16, 48);
                }
                v17 = this->f0x88_64;
                v18 = (int64_t)v12 * 48 + ((v17 == 0 ? (uint64_t)v13 : 0) | v17);
                if (v18 != 0) {
                    *(uint128_u *)v18 = 0;
                    *(uint128_u *)(v18 + 16) = 0;
                    *(uint128_u *)(v18 + 32) = 0;
                }
            }
            v19 = (uint64_t)this + 40;
            v20 = this->f0x88_64;
            v21 = ((v20 == 0 ? v19 : 0) | v20) + v9 * 48;
            *(uint64_u *)v21 = v10;
            v22 = (void *)(v21 + 16);
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                if (*(int32_u *)(v21 + 8) >= v2) goto L_b17;
                sub_140324820(v23) /* likely */;
            }
            *(uint64_u *)v22 = sub_140324960((v2 + 1) * v1, 8) /* likely */;
            *(uint32_u *)(v21 + 8) = v2;
            *(uint32_u *)(v21 + 12) = v1;
            v19 = v1;
        L_b17:
            if (a4 != 0) {
                v3 = v19;
                break;
            }
            v8 = v5;
            v9 = v11;
        continue_b19:
            v24 = v6 + 1;
            if (v24 >= (int32_t)a2->f0x8_32) {
                v5 = v8;
                break;
            }
            v6 = v24;
            v7 = v7 + 8;
        }
    }
    v25 = this->f0x90_32;
    if (v25 > v5) {
        v26 = (void *)this + 40;
        v27 = v25 - v5;
        v28 = v5;
        if (v5 < v25) {
            v29 = v28 * 48;
            v30 = v25 - v28;
            do {
                v31 = this->f0x88_64;
                v32 = ((v31 == 0 ? (uint64_t)v26 : 0) | v31) + v29;
                v33 = (void *)(v32 + 16);
                sub_140324820(*(uint64_u *)v33) /* likely */;
                *(uint64_u *)v33 = 0;
                v34 = (void *)(v32 + 32);
                sub_140324820(*(uint64_u *)v34) /* likely */;
                *(uint128_u *)v32 = 0;
                *(uint128_u *)v33 = 0;
                *(uint128_u *)v34 = 0;
                v29 = v29 + 48;
                v30 = v30 - 1;
            } while (v30 != 0);
        }
        v35 = this->f0x90_32 - v27;
        if (v35 != (uint32_t)v5) {
            v36 = this->f0x88_64;
            v37 = (v36 == 0 ? (uint64_t)v26 : 0) | v36;
            memmove(v28 * 48 + v37, (int64_t)v25 * 48 + v37, (int64_t)(int32_t)(v35 - v5) * 48, v37) /* likely */;
        }
        v38 = this->f0x90_32 - v27;
        this->f0x90_32 = v38;
        if (v38 > 2) {
            v3 = sub_1402d7bd0(v38, this->f0x94_32, 48);
        } else {
            v3 = 2;
        }
        if ((uint32_t)v3 != this->f0x94_32) {
            this->f0x94_32 = v3;
            v3 = sub_140b37ad0(v26, this->f0x90_32, (uint32_t)v3, 48);
        }
    }
    if (v5 == 0) {
        return v3;
    }
    v39 = (struct class_141d470c0 *)this->f0x20_64;
    if (v39 == NULL) {
        v40 = *(uint32_u *)&g_1425091b8;
        if (v40 == 0) {
            v39 = (struct class_141d470c0 *)sub_14038f5c0(48) /* likely */;
            if (v39 != NULL) {
                v39->vt = (void *)&g_141d470c0;
                v39->f0x8_64 = (uint64_t)this;
                v39->f0x10_32 = 0;
                v39->f0x28_64 = 0;
                v39->f0x18_64 = 0;
                v39->f0x20_64 = 0;
            }
        } else {
            v41 = v40 - 1;
            v39 = *(ptr_u *)(*(uint64_u *)&g_1425091b0 + ((int64_t)v41 << 3));
            *(uint32_u *)&g_1425091b8 = v41;
            v42 = sub_1402d7bd0((uint32_t)v41, *(uint32_u *)&g_1425091bc, 8);
            if ((uint32_t)v42 != *(uint32_u *)&g_1425091bc) {
                *(uint32_u *)&g_1425091bc = v42;
                v43 = *(uint64_u *)&g_1425091b0;
                if (v43 != 0 || (int32_t)v42 >= 1) {
                    *(uint64_u *)&g_1425091b0 = sub_140324c10(v43, (uint32_t)(v42 << 3), 8) /* likely */;
                }
            }
            v39->f0x8_64 = (uint64_t)this;
        }
        this->f0x20_64 = (uint64_t)v39;
    }
    v44 = (void *)(uint64_t)v39->vt;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        v3 = ((struct class_141d470c0_vtbl *)v44)->vf3(v39, 1) /* likely */;
    } else {
        v3 = ((struct class_141d470c0_vtbl *)v44)->vf4(v39, 0, 0, 1) /* likely */;
        this->f0x18_32 = 1;
    }
    return v3;
}
