/* class_141d30700::vf33 @ 0x140ac4c00
 * name: class_141d30700::vf33 (vtable); C name class_141d30700__vf33
 * 949 bytes, 34 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac4c3a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac4c5b (indirect)
 *   0x140ac4cfa (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30700 (slot 33, overrides class_141d30380::vf33) [likely]
 * vtable slots:
 *   slot 33 of 0x141d30700 vtable_141d30700 [code]
 * interface:
 *   signature: void class_141d30700__vf33(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd53f, through class_141d30380::vf33
 */
struct class_141d30700; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x58_64, f0x60_64, f0x118_32, f0x120_32, f0x124_32 */

struct s_140ac4c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4c00_32) == 152, "");

struct s_140ac4c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4c00_33) == 12, "");

// 0x140ac4c00 class_141d30700__vf33 (949 bytes)
// likely: that there is no result (heuristic)
void class_141d30700__vf33(struct class_141d30700 *this)
{
    uint64_t v1, v2, v7, v8, v10, v11, v14, v15, v18, v19, v22, v23, v25, v27, v28, v30, v34;
    struct s_140ac4c00_33 *v3;
    int32_t v4, v31, v37;
    bool v5;
    int64_t v6;
    uint16_t v9, v13, v17, v21, v26, v32;
    void *v12, *v16, *v20, *v24, *v29, *v33, *v35, *v36;

    if ((int32_t)this->f0x124_32 < 1) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = this->f0x20_64 + 144;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140ac4c00_33 *)this->vt->vf19(this, v2) /* likely */;
        if (v3 != NULL) {
            v3 = v3->f0x8_32 == 0 ? NULL : v3;
        }
    }
    v4 = this->f0x124_32 - 1;
    v5 = v4 < 0;
    if (v5) {
        return;
    }
    if (v3 == NULL) {
        if (v5) {
            return;
        }
        if (v4 < 3) {
            v6 = v4;
        } else {
            v6 = v4;
            v7 = (int64_t)v4 << 1;
            do {
                v8 = v6 << 1;
                v9 = *(uint16_u *)(v7 + this->f0x60_64);
                v10 = (int32_t)(v9 * this->f0x120_32) + this->f0x58_64;
                if (*(float_u *)(v10 + 12) > 1.0f) {
                    v11 = (int32_t)this->f0x118_32 + v10;
                    *(uint64_u *)v11 = 0;
                    *(uint64_u *)(v11 + 8) = 0;
                    *(uint32_u *)(v11 + 16) = 0;
                    v12 = (void *)this->f0x60_64;
                    *(uint16_u *)(v12 + v8) = *(uint16_u *)(v12 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v9;
                    this->f0x124_32 = this->f0x124_32 - 1;
                }
                v13 = *(uint16_u *)(v8 + this->f0x60_64 - 2);
                v14 = (int32_t)(v13 * this->f0x120_32) + this->f0x58_64;
                if (*(float_u *)(v14 + 12) > 1.0f) {
                    v15 = (int32_t)this->f0x118_32 + v14;
                    *(uint64_u *)v15 = 0;
                    *(uint64_u *)(v15 + 8) = 0;
                    *(uint32_u *)(v15 + 16) = 0;
                    v16 = (void *)this->f0x60_64;
                    *(uint16_u *)(v16 + v8 - 2) = *(uint16_u *)(v16 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v13;
                    this->f0x124_32 = this->f0x124_32 - 1;
                }
                v17 = *(uint16_u *)(v8 + this->f0x60_64 - 4);
                v18 = (int32_t)(v17 * this->f0x120_32) + this->f0x58_64;
                if (*(float_u *)(v18 + 12) > 1.0f) {
                    v19 = (int32_t)this->f0x118_32 + v18;
                    *(uint64_u *)v19 = 0;
                    *(uint64_u *)(v19 + 8) = 0;
                    *(uint32_u *)(v19 + 16) = 0;
                    v20 = (void *)this->f0x60_64;
                    *(uint16_u *)(v20 + v8 - 4) = *(uint16_u *)(v20 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v17;
                    this->f0x124_32 = this->f0x124_32 - 1;
                }
                v21 = *(uint16_u *)(v8 + this->f0x60_64 - 6);
                v22 = (int32_t)(v21 * this->f0x120_32) + this->f0x58_64;
                if (*(float_u *)(v22 + 12) > 1.0f) {
                    v23 = (int32_t)this->f0x118_32 + v22;
                    *(uint64_u *)v23 = 0;
                    *(uint64_u *)(v23 + 8) = 0;
                    *(uint32_u *)(v23 + 16) = 0;
                    v24 = (void *)this->f0x60_64;
                    *(uint16_u *)(v24 + v8 - 6) = *(uint16_u *)(v24 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v21;
                    this->f0x124_32 = this->f0x124_32 - 1;
                }
                v6 = v6 - 4;
                v7 = v7 - 8;
            } while (v6 > 2);
            if (v6 < 0) {
                return;
            }
        }
        do {
            v25 = v6 << 1;
            v26 = *(uint16_u *)(this->f0x60_64 + v25);
            v27 = (int32_t)(v26 * this->f0x120_32) + this->f0x58_64;
            if (*(float_u *)(v27 + 12) > 1.0f) {
                v28 = (int32_t)this->f0x118_32 + v27;
                *(uint64_u *)v28 = 0;
                *(uint64_u *)(v28 + 8) = 0;
                *(uint32_u *)(v28 + 16) = 0;
                v29 = (void *)this->f0x60_64;
                *(uint16_u *)(v29 + v25) = *(uint16_u *)(v29 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v26;
                this->f0x124_32 = this->f0x124_32 - 1;
            }
            v6 = v6 - 1;
        } while (v6 > -1);
    } else {
        v30 = (int64_t)v4 << 1;
        v31 = v4;
        do {
            v32 = *(uint16_u *)(v30 + this->f0x60_64);
            v33 = (void *)((int32_t)(v32 * this->f0x120_32) + this->f0x58_64);
            if (*(float_u *)(v33 + 12) > 1.0f) {
                v34 = (int32_t)this->f0x118_32 + (uint64_t)v33;
                *(uint64_u *)v34 = 0;
                *(uint64_u *)(v34 + 8) = 0;
                *(uint32_u *)(v34 + 16) = 0;
                v35 = *(ptr_u *)v1;
                VCALL(v35, 108)(v35, this, v3, v33) /* likely */;
                v36 = (void *)this->f0x60_64;
                *(uint16_u *)(v36 + v30) = *(uint16_u *)(v36 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v32;
                this->f0x124_32 = this->f0x124_32 - 1;
            }
            v37 = v31 - 1;
            v30 = v30 - 2;
            v31 = v37;
        } while (v31 > -1);
    }
    return;
}
