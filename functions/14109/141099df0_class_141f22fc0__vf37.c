/* class_141f22fc0::vf37 @ 0x141099df0
 * name: class_141f22fc0::vf37 (vtable); C name class_141f22fc0__vf37
 * 576 bytes, 40 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141099e49 (indirect)
 *   0x141099e97 sub_141081980
 *   0x141099ebe sub_140fdf630
 *   0x141099f16 sub_141005d10
 *   0x141099f5c sub_141008c40
 *   0x141099f94 void AK::MemoryMgr::Free(int, void*)
 *   0x141099fbb sub_1410819b0
 *   0x141099fcd (indirect)
 *   0x141099fd9 (indirect)
 *   0x141099fec (indirect)
 * tail calls:
 *   class_141f22528::vf37
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c60 g_142517c60 read 1
 * class: class_141f22fc0 (slot 37, overrides class_141f22528::vf37) [likely]
 * vtable slots:
 *   slot 37 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i64@rax class_141f22fc0__vf37(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x150_32, f0x168_64 */

struct s_141099df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099df0_32) == 12, "");

// 0x141099df0 class_141f22fc0__vf37 (576 bytes)
// likely: the result (heuristic)
uint64_t class_141f22fc0__vf37(struct class_141f22fc0 *this)
{
    uint32_t v1, v2, v3, v6, v13, v18, v21;
    void *v4, *v11, *v12, *v14, *v15, *v16, *v17, *v19, *v20;
    uint8_t v5;
    uint64_t v7, v8, v9;
    struct s_141099df0_32 *v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint8_t *)&g_142517c60 == 0) {
        return class_141f22528__vf37((struct class_141f22528 *)this);
    }
    if (this->f0x150_32 != 1) {
        return class_141f22528__vf37((struct class_141f22528 *)this);
    }
    v1 = this->f0x138_32;
    if (v1 != 0) {
        this->f0x138_32 = v1 + 1;
        v2 = 1;
    } else {
        v3 = (uint32_t)this->vt->vf84(this) /* likely */;
        if (v3 != 1) {
            return v3;
        }
        v4 = (void *)this->f0x168_64;
        if (v4 == NULL) {
            v5 = 8;
            v6 = 0;
        } else {
            v7 = *(uint64_u *)v4;
            *(uint64_u *)shadow_1 = v7;
            v5 = v7 >> 32;
            v6 = *(uint32_u *)shadow_1;
        }
        v8 = v6;
        v9 = v5 != 2;
        v10 = (struct s_141099df0_32 *)sub_141081980(__noarg, v8, v9);
        if (v10 == NULL) {
            v2 = 52;
        } else {
            local_38 = 0;
            *(uint64_u *)local_30 = 0;
            sub_140fdf630((void *)this + 336, &local_38);
            v11 = (void *)local_38;
            if ((uint64_t)v11 == (uint64_t)v11 + ((uint64_t)*(uint32_u *)local_30 << 3)) {
                v2 = v3;
            } else {
                v2 = v3;
                v12 = v11;
                do {
                    v13 = *(uint32_u *)v11;
                    if (v13 == 0) {
                        v2 = (uint32_t)sub_141005d10(*(uint32_u *)(v11 + 4));
                        v12 = (void *)local_38;
                    } else {
                        v14 = (void *)v10->f0x0_64;
                        v15 = v14 + ((uint64_t)v10->f0x8_32 << 2);
                        if (v14 != v15) {
                            v16 = v14 + 4;
                            while (*(uint32_u *)v14 != v13) {
                                if (v16 == v15) goto L_b17;
                                v14 = v16;
                                v16 = v16 + 4;
                            }
                            v2 = (uint32_t)sub_141005d10(*(uint32_u *)(v11 + 4));
                            v12 = (void *)local_38;
                        }
                    }
                L_b17:
                    if (v2 == 1 || v12 == v11) goto continue_b28;
                    do {
                        v17 = (void *)v10->f0x0_64;
                        v18 = *(uint32_u *)v12;
                        v19 = v17 + ((uint64_t)v10->f0x8_32 << 2);
                        if (v17 == v19) goto continue_b26;
                        v20 = v17 + 4;
                        while (*(uint32_u *)v17 != v18) {
                            if (v20 == v19) goto continue_b26;
                            v17 = v20;
                            v20 = v20 + 4;
                        }
                        sub_141008c40(*(uint32_u *)(v11 + 4));
                    continue_b26:
                        v12 = v12 + 8;
                    } while (v12 != v11);
                    v12 = (void *)local_38;
                continue_b28:
                    v11 = v11 + 8;
                } while ((uint64_t)v11 != (uint64_t)v12 + ((uint64_t)*(uint32_u *)local_30 << 3));
                v11 = v12;
            }
            if (v11 != NULL) {
                *(uint32_u *)local_30 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                local_38 = 0;
                *(uint32_u *)&local_30[4] = 0;
            }
            if (v2 == 1) {
                this->f0x138_32 = this->f0x138_32 + 1;
                v21 = (uint32_t)sub_1410819b0((void *)this + 296, v8, v9);
                if (v21 == 1) {
                    return v21;
                }
                this->vt->vf38__purecall(this) /* likely */;
                this->vt->vf85(this) /* likely */;
                return v21;
            }
        }
        this->vt->vf85(this) /* likely */;
    }
    return v2;
}
