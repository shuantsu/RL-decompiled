/* class_141c3c318::vf56 @ 0x1400c9610
 * name: class_141c3c318::vf56 (vtable); C name class_141c3c318__vf56
 * 551 bytes, 28 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c963c (indirect)
 *   0x1400c967c (indirect)
 *   0x1400c96a9 (indirect)
 *   0x1400c9754 free (import)
 *   0x1400c9760 sub_140092130
 *   0x1400c97c6 (indirect)
 *   0x1400c9801 (indirect)
 *   0x1400c980a (indirect)
 *   0x1400c9824 (indirect)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * class: class_141c3c318 (slot 56, overrides class_141c3c118::vf56) [likely]
 * vtable slots:
 *   slot 56 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c318__vf56(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf57 at 0x1405f7d53, through class_141c3c118::vf56
 */
struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xc0_64, f0xd0_32 */

// 0x1400c9610 class_141c3c318__vf56 (551 bytes)
// likely: that there is no result (heuristic)
void class_141c3c318__vf56(struct class_141c3c318 *this, uint64_t a2, uint64_t a3)
{
    void *v1, *v5, *v9, *v14, *v16, *v18, *v19;
    uint64_t v2, v3, v6, v7, v8, v10, v11, v12, v13, v15, v17;
    uint32_t v4;
    uint64_t local_50;
    uint64_t local_48;

    if (a3 == 0) {
        return;
    }
    v1 = (void *)this->f0xc0_64;
    v2 = VCALL(v1, 4)(v1) /* likely */;
    v3 = (uint32_t)v2;
    local_48 = ((uint32_t)v2 > 1 ? v3 : 1) - 1;
    for (;;) {
        v4 = this->f0xd0_32;
        v5 = (void *)this->vt->vf42(this) /* likely */;
        local_50 = a3;
        v6 = this->f0xa8_64;
        if (v6 >= v3) {
            v7 = this->f0xb0_64;
        } else {
            VCALL(v5, 34)(v5, &g_14251bc60, &local_50, /*out rax*/ &v7) /* likely */;
            v6 = local_50;
            if (v6 < v3) {
                v8 = this->f0xa8_64;
                v7 = this->f0xb0_64;
                if (v8 != v4) {
                    if (v8 != 0) {
                        v9 = (void *)(v7 + v8);
                        v10 = v8 & 7;
                        if (v10 == 0) {
                            v11 = v8;
                        } else {
                            v12 = 0;
                            do {
                                v9 = v9 - 1;
                                *(uint8_t *)v9 = 0;
                                v12 = v12 + 1;
                            } while (v10 != v12);
                            v11 = v8 - v12;
                        }
                        if (v8 - 1 >= 7) {
                            v13 = 0;
                            do {
                                v14 = v9 + v13;
                                *(uint8_t *)(v14 - 1) = 0;
                                *(uint8_t *)(v14 - 2) = 0;
                                *(uint8_t *)(v14 - 3) = 0;
                                *(uint8_t *)(v14 - 4) = 0;
                                *(uint8_t *)(v14 - 5) = 0;
                                *(uint8_t *)(v14 - 6) = 0;
                                *(uint8_t *)(v14 - 7) = 0;
                                *(uint8_t *)(v14 - 8) = 0;
                                v13 = v13 - 8;
                            } while (-v11 != v13);
                        }
                    }
                    free(v7) /* likely */;
                    if (v4 == 0) {
                        v7 = 0;
                    } else {
                        v7 = sub_140092130(v4) /* likely */;
                    }
                }
                this->f0xb0_64 = v7;
                this->f0xa8_64 = v4;
                this->f0xa0_64 = 0xffffffffffffffff;
                v6 = v4;
            }
        }
        if (v6 >= a3) {
            v15 = a3;
            goto continue_b26;
        }
        if (v6 == this->f0xd0_32) {
            v16 = (void *)this->f0xc0_64;
            v6 = v6 - (uint32_t)VCALL(v16, 6)(v16) /* likely */;
        }
        if (((((uint32_t)(v2 - 1) & (uint32_t)v2) != 0) | ((uint32_t)v2 == 0)) == 0) {
            v17 = v6 & local_48;
        } else {
            v17 = v6 % v3;
        }
        v15 = v6 - v17;
    continue_b26:
        v18 = (void *)this->f0xc0_64;
        VCALL(v18, 8)(v18, v7, a2, v15) /* likely */;
        v19 = (void *)this->vt->vf42(this) /* likely */;
        VCALL(v19, 7)(v19, v7, v15, 0, 1) /* likely */;
        if (a3 != v15) {
            a3 = a3 - v15;
            a2 = a2 + v15;
        } else {
            break;
        }
    }
    return;
}
