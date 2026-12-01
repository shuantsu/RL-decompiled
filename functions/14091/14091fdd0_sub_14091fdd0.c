/* sub_14091fdd0 @ 0x14091fdd0
 * 612 bytes, 64 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091fdef sub_140396f20
 *   0x14091fe46 sub_140919ac0
 *   0x14091fe55 (indirect)
 *   0x14091fe5f (indirect)
 *   0x14092001a (indirect)
 *   0x140920024 sub_14054abe0
 * structure: 32 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce4ad8 u"ColorVertexData("
 * class: class_141ce7b78 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14091fdd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7b78; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x44_32 */

struct class_141ce82d0; /* likely: a class, its layout is in types.h */

// 0x14091fdd0 sub_14091fdd0 (612 bytes)
// likely: that there is no result (heuristic)
void sub_14091fdd0(struct class_141ce7b78 *this, void *a2)
{
    uint16_t v1, v2, v3, v4, v5, v13, v15, v17, v19, v21, v23, v25, v27;
    struct class_141ce82d0 *v6, *v7, *v29;
    void *v8, *v11;
    uint64_t v9, v10;
    uint32_t v12, v28;
    uint8_t v14, v16, v18, v20, v22, v24, v26;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)sub_140396f20(a2, u"ColorVertexData(", &shadow_2) == 0) {
        return;
    }
    v1 = *(uint16_u *)a2;
    for (v2 = v1; v1 != 0; a2 = (uint64_t)a2 + 2, v1 = *(uint16_u *)a2, v2 = v1) {
        if (v2 == 41) break;
    }
    v3 = *(uint16_u *)a2;
    if (v3 != 0) {
        v4 = v3;
        while (v4 != 40) {
            a2 = a2 + 2;
            v5 = *(uint16_u *)a2;
            if (v5 == 0) break;
            v4 = v5;
        }
    }
    this->f0x44_32 = shadow_2;
    sub_140919ac0(this, 1);
    v6 = (struct class_141ce82d0 *)this->f0x30_64;
    v6->vt->vf1__purecall(v6, this->f0x44_32) /* likely */;
    v7 = (struct class_141ce82d0 *)this->f0x30_64;
    v8 = (void *)v7->vt->vf3__purecall(v7) /* likely */;
    if (this->f0x44_32 == 0) {
        v9 = __clobbered_rdx;
        v10 = 0;
    } else {
        v11 = a2 + 2;
        v12 = 0;
        do {
            v13 = *(uint16_u *)(v11 + 12);
            if ((uint16_t)(v13 - 48) < 10) {
                v14 = v13;
            } else if ((uint16_t)(v13 - 97) > 5) {
                if ((uint16_t)(v13 - 65) > 5) {
                    v14 = 0;
                } else {
                    v14 = (uint8_t)v13 - 55;
                }
            } else {
                v14 = (uint8_t)v13 - 87;
            }
            v15 = *(uint16_u *)(v11 + 14);
            if ((uint16_t)(v15 - 48) > 9) {
                if ((uint16_t)(v15 - 97) > 5) {
                    if ((uint16_t)(v15 - 65) > 5) {
                        v16 = 0;
                    } else {
                        v16 = (uint8_t)v15 - 55;
                    }
                } else {
                    v16 = (uint8_t)v15 - 87;
                }
            } else {
                v16 = (uint8_t)v15 - 48;
            }
            *(uint8_t *)v8 = (v14 << 4) + v16;
            v17 = *(uint16_u *)(v11 + 8);
            if ((uint16_t)(v17 - 48) < 10) {
                v18 = v17;
            } else if ((uint16_t)(v17 - 97) > 5) {
                if ((uint16_t)(v17 - 65) > 5) {
                    v18 = 0;
                } else {
                    v18 = (uint8_t)v17 - 55;
                }
            } else {
                v18 = (uint8_t)v17 - 87;
            }
            v19 = *(uint16_u *)(v11 + 10);
            if ((uint16_t)(v19 - 48) > 9) {
                if ((uint16_t)(v19 - 97) > 5) {
                    if ((uint16_t)(v19 - 65) > 5) {
                        v20 = 0;
                    } else {
                        v20 = (uint8_t)v19 - 55;
                    }
                } else {
                    v20 = (uint8_t)v19 - 87;
                }
            } else {
                v20 = (uint8_t)v19 - 48;
            }
            *(uint8_t *)(v8 + 1) = (v18 << 4) + v20;
            v21 = *(uint16_u *)(v11 + 4);
            if ((uint16_t)(v21 - 48) < 10) {
                v22 = v21;
            } else if ((uint16_t)(v21 - 97) > 5) {
                if ((uint16_t)(v21 - 65) > 5) {
                    v22 = 0;
                } else {
                    v22 = (uint8_t)v21 - 55;
                }
            } else {
                v22 = (uint8_t)v21 - 87;
            }
            v23 = *(uint16_u *)(v11 + 6);
            if ((uint16_t)(v23 - 48) > 9) {
                if ((uint16_t)(v23 - 97) > 5) {
                    if ((uint16_t)(v23 - 65) > 5) {
                        v24 = 0;
                    } else {
                        v24 = (uint8_t)v23 - 55;
                    }
                } else {
                    v24 = (uint8_t)v23 - 87;
                }
            } else {
                v24 = (uint8_t)v23 - 48;
            }
            *(uint8_t *)(v8 + 2) = (v22 << 4) + v24;
            v25 = *(uint16_u *)v11;
            if ((uint16_t)(v25 - 48) < 10) {
                v26 = v25;
            } else if ((uint16_t)(v25 - 97) > 5) {
                if ((uint16_t)(v25 - 65) > 5) {
                    v26 = 0;
                } else {
                    v26 = (uint8_t)v25 - 55;
                }
            } else {
                v26 = (uint8_t)v25 - 87;
            }
            v27 = *(uint16_u *)(v11 + 2);
            if ((uint16_t)(v27 - 48) > 9) {
                if ((uint16_t)(v27 - 97) > 5) {
                    if ((uint16_t)(v27 - 65) > 5) {
                        v9 = ((uint64_t)v27 & 0xffffffffffffff00) | 0;
                    } else {
                        v9 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v27 - 55);
                    }
                } else {
                    v9 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v27 - 87);
                }
            } else {
                v9 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v27 - 48);
            }
            v28 = v12 + 1;
            *(uint8_t *)(v8 + 3) = (v26 << 4) + (uint8_t)v9;
            v8 = v8 + 4;
            v11 = v11 + 18;
            v12 = v28;
        } while (v12 < this->f0x44_32);
        v10 = v28;
    }
    v29 = (struct class_141ce82d0 *)this->f0x30_64;
    this->f0x38_64 = v29->vt->vf3__purecall(v29, v9, v8, v10) /* likely */;
    sub_14054abe0(this);
    return;
}
