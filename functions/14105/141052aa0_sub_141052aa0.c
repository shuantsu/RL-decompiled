/* sub_141052aa0 @ 0x141052aa0
 * 611 bytes, 65 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141052c25 sub_14100bb30
 *   0x141052c5a sub_140fdbd50
 *   0x141052c65 sub_141052860
 *   0x141052c93 sub_140fdbd50
 *   0x141052cc6 sub_14100bb40
 *   0x141052cd9 (indirect)
 *   0x141052ce3 void AK::MemoryMgr::Free(int, void*)
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * class: class_141f1e9d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141052aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x180_32, f0x188_64, f0x190_8 */

struct s_141052aa0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141052aa0_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052aa0_1) == 20, "");

struct s_141052aa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052aa0_32) == 101, "");

struct class_141f1e9c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x2c_32, f0x30_64, f0xa8_32 */

struct s_140fdbd50_2; /* likely: accessed elsewhere (types.h) */

// 0x141052aa0 sub_141052aa0 (611 bytes)
// likely: that there is no result (heuristic)
void sub_141052aa0(struct class_141f1e9d8 *this, struct s_141052aa0_1 *a2)
{
    uint32_t v1, v3, v6, v10, v15, v16, v18, v20;
    struct class_141f1e9c8 *v2, *v5, *v9, *v11, *v14;
    uint64_t v4, v7;
    struct s_141052aa0_32 *v8;
    uint8_t v12, v19;
    bool v13;
    struct s_140fdbd50_2 *v17;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
    } else {
        if (v1 == 1) {
            v2 = (struct class_141f1e9c8 *)this->f0x188_64;
            v3 = a2->f0x10_32;
            v4 = a2->f0x8_64;
            if (v2 == NULL) {
                return;
            }
            do {
                if ((v4 != 0 && v4 != v2->f0x30_64) || (v3 != 0 && v2->f0x2c_32 != v3)) goto continue_141052bc7;
                if (v2->f0xa8_32 != 1) {
                    v2->f0xa8_32 = 1;
                }
            continue_141052bc7:
                v2 = (struct class_141f1e9c8 *)v2->f0x8_64;
            } while (v2 != NULL);
            return;
        }
        if (v1 == 2) {
            v5 = (struct class_141f1e9c8 *)this->f0x188_64;
            v6 = a2->f0x10_32;
            v7 = a2->f0x8_64;
            if (v5 == NULL) {
                return;
            }
            do {
                if ((v7 != 0 && v7 != v5->f0x30_64) || (v6 != 0 && v5->f0x2c_32 != v6)) goto continue_141052b72;
                if (v5->f0xa8_32 != 0) {
                    v5->f0xa8_32 = 0;
                }
            continue_141052b72:
                v5 = (struct class_141f1e9c8 *)v5->f0x8_64;
            } while (v5 != NULL);
            return;
        }
        if (v1 != 3) {
            return;
        }
    }
    v8 = (struct s_141052aa0_32 *)a2->f0x8_64;
    v9 = (struct class_141f1e9c8 *)this->f0x188_64;
    v10 = a2->f0x10_32;
    if (v9 == NULL) {
        return;
    }
    v11 = NULL;
    v12 = 0;
    do {
        v13 = v8 == NULL;
        if ((v13 || (uint64_t)v8 == v9->f0x30_64) && (v10 == 0 || v9->f0x2c_32 == v10)) {
            v14 = (struct class_141f1e9c8 *)v9->f0x8_64;
            if ((uint64_t)v9 != this->f0x188_64) {
                v11->f0x8_64 = (uint64_t)v14;
            } else {
                this->f0x188_64 = (uint64_t)v14;
            }
            this->f0x180_32 = this->f0x180_32 - 1;
            if (!v13) {
                if (v12 == 0) {
                    v15 = v8->f0x60_32;
                    if (v15 > 1) {
                        v8->f0x60_32 = v15 + 1;
                        v12 = 1;
                        sub_141052860(this, v9);
                        v9 = v14;
                        continue;
                    }
                    if (v8->f0x64_8 == v12) {
                        v8->f0x60_32 = v15 + 1;
                    } else {
                        v16 = v15 + 1;
                        v8->f0x60_32 = v16;
                        if (v16 > 1 || v8->f0x64_8 == v12) {
                            sub_14100bb30(v8);
                            v12 = 1;
                            sub_141052860(this, v9);
                            v9 = v14;
                            continue;
                        }
                    }
                    v12 = 1;
                    sub_141052860(this, v9);
                    v9 = v14;
                    continue;
                }
            }
            if (this->f0x190_8 == 0) {
                sub_141052860(this, v9);
                v9 = v14;
            } else if (v8 != NULL) {
                sub_141052860(this, v9);
                v9 = v14;
            } else {
                v17 = (struct s_140fdbd50_2 *)v9->f0x30_64;
                if (v17 == NULL) {
                    sub_141052860(this, v9);
                    v9 = v14;
                } else {
                    sub_140fdbd50(*(uint64_u *)&g_pRegistryMgr, this->f0x20_32, v17);
                    sub_141052860(this, v9);
                    v9 = v14;
                }
            }
        } else {
            v11 = v9;
            v9 = (struct class_141f1e9c8 *)v9->f0x8_64;
        }
    } while (v9 != NULL);
    if (v12 == 0) {
        return;
    }
    if (this->f0x190_8 != (uint8_t)(uint64_t)v9) {
        sub_140fdbd50(*(uint64_u *)&g_pRegistryMgr, this->f0x20_32, v8);
    }
    v18 = v8->f0x60_32;
    if (v18 > 1 || v8->f0x64_8 == 0) {
        v19 = 1;
    } else {
        v19 = 0;
    }
    v20 = v18 - 1;
    v8->f0x60_32 = v20;
    if (v18 == 1 || (v19 != 0 && v20 <= 1 && v8->f0x64_8 != 0)) {
        sub_14100bb40(v8);
    }
    if (v8->f0x60_32 == 0) {
        VCALL(v8, 0)(v8, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
    }
    return;
}
