/* class_141b7b1e0::vf1 @ 0x1403df300
 * name: class_141b7b1e0::vf1 (vtable); C name class_141b7b1e0__vf1
 * 482 bytes, 29 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df32f (indirect)
 *   0x1403df35b TryEnterCriticalSection (import)
 *   0x1403df368 EnterCriticalSection (import)
 *   0x1403df39c sub_140324c10
 *   0x1403df3ce sub_14038f5c0
 *   0x1403df42a class_141b7b1b8::vf1
 *   0x1403df431 (indirect)
 *   0x1403df450 sub_1402d7bd0
 *   0x1403df472 sub_140324c10
 *   0x1403df499 (indirect)
 *   0x1403df4b2 LeaveCriticalSection (import)
 *   0x1403df4c6 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b1b8 g_141b7b1b8 stored
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141b7b1e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141b7b1e0 vtable_141b7b1e0 [code]
 * interface:
 *   signature: i32@rax class_141b7b1e0__vf1(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b1e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32, f0x38_64 */

struct class_141b7b1b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64 */

// 0x1403df300 class_141b7b1e0__vf1 (482 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t class_141b7b1e0__vf1(struct class_141b7b1e0 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v7, v17;
    void *v2;
    uint64_t v3, v5, v6, v9, v10, v11, v15, v16;
    struct class_141b7b1b8 *v8;
    int32_t v12, v13, v14;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a5;
    v2 = *(ptr_u *)&g_1424f2850;
    v3 = VCALL(v2, 0)(v2) /* likely */;
    this->f0x38_64 = v3;
    v4 = v3 != 0;
    if (v3 != 0) {
        local_48 = v3;
        v5 = v3 + 8;
        if ((uint32_t)TryEnterCriticalSection(v5) /* likely */ == 0) {
            EnterCriticalSection(v5) /* likely */;
        }
        this->f0x20_32 = 0;
        if (this->f0x24_32 != a2) {
            this->f0x24_32 = a2;
            v6 = this->f0x18_64;
            if (v6 != 0 || (int32_t)a2 >= 1) {
                this->f0x18_64 = sub_140324c10(v6, a2 << 3, 8) /* likely */;
            }
        }
        if (a2 != 0) {
            v7 = 0;
            do {
                if (v4 != 1) break;
                v8 = (struct class_141b7b1b8 *)sub_14038f5c0(48) /* likely */;
                local_40 = (uint64_t)v8;
                if (v8 != NULL) {
                    v8->vt = (void *)&g_141b7b1b8;
                    v8->f0x8_64 = 0;
                    v8->f0x10_64 = 0;
                    v8->f0x18_32 = 0;
                    v8->f0x1c_32 = 0;
                    v8->f0x20_64 = 0;
                    v8->f0x28_64 = 0;
                }
                v9 = (uint64_t)v8->vt->vf1__purecall;
                v10 = a4;
                if (v9 != (uint64_t)class_141b7b1b8__vf1) {
                    v11 = ((fn_t)v9)(v8, this, a3, v10, v1) /* likely */;
                } else {
                    v11 = class_141b7b1b8__vf1(v8, this, __noarg, v10, v1) /* likely */;
                }
                if ((uint32_t)v11 != 1) {
                    v8->vt->vf0_deleting_dtor(v8, 1) /* likely */;
                    v4 = 0;
                } else {
                    v12 = this->f0x20_32;
                    v13 = v12 + 1;
                    this->f0x20_32 = v13;
                    v14 = this->f0x24_32;
                    if (v13 > v14) {
                        v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                        this->f0x24_32 = v15;
                        v16 = this->f0x18_64;
                        if (v16 != 0 || (int32_t)v15 >= 1) {
                            this->f0x18_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(this->f0x18_64 + ((int64_t)v12 << 3)) = v8;
                }
                v17 = v7 + 1;
                v7 = v17;
            } while (v7 < a2);
        }
        LeaveCriticalSection(v5) /* likely */;
    }
    if (v4 == 0) {
        this->vt->vf2__purecall(this) /* likely */;
    }
    return v4;
}
