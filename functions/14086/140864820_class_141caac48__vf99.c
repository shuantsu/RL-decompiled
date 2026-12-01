/* class_141caac48::vf99 @ 0x140864820
 * name: class_141caac48::vf99 (vtable); C name class_141caac48__vf99
 * 489 bytes, 33 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086483a (indirect)
 *   0x1408648d4 sub_1406ce080
 *   0x14086492f sub_1402d7bd0
 *   0x140864954 sub_140324c10
 *   0x1408649a1 sub_14086b760
 *   0x1408649eb sub_140324820
 * structure: 20 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141caac48 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141caac48 vtable_141caac48 [code]
 *   slot 99 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 99 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf99(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32, f0xf0_64, f0xf8_32, f0x148_64, f0x150_32 */

struct s_140864820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140864820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864820_32) == 88, "");

struct s_140864820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140864820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864820_33) == 136, "");

struct s_14086b760_0; /* likely: accessed elsewhere (types.h) */

// 0x140864820 class_141caac48__vf99 (489 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf99(struct class_141caac48 *this)
{
    void *v1, *v15, *v21;
    uint64_t v2, v9, v10, v13, v19, v22;
    uint32_t v3, v5, v6, v8;
    int32_t v4, v7, v11, v16, v17, v18, v20;
    struct s_140864820_32 *v12;
    struct s_140864820_33 *v14;
    struct s_14086b760_0 *v23;
    uint64_t local_48;
    uint8_t local_40[8];

    this->vt->vf103(this) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((int32_t)this->f0xf8_32 < 1) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v1 = NULL;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            if ((*(uint8_t *)(v2 + this->f0xf0_64 + 16) & 1) == 0) goto continue_b29;
            if (v3 == 0) {
                if ((int32_t)this->f0x150_32 >= 1) {
                    v10 = 0;
                    v11 = 0;
                    do {
                        v12 = *(ptr_u *)(v10 + this->f0x148_64);
                        if (v12 == NULL) goto continue_b21;
                        v13 = sub_1406ce080();
                        if (v13 != 0) {
                            v14 = (struct s_140864820_33 *)v12->f0x50_64;
                            if (v14 == NULL) goto continue_b21;
                            while ((uint64_t)v14 != v13) {
                                v14 = (struct s_140864820_33 *)v14->f0x80_64;
                                if (v14 == NULL) goto continue_b21;
                            }
                        }
                        if ((int32_t)v5 >= 1) {
                            v15 = v1;
                            v16 = 0;
                            do {
                                if (*(uint64_u *)v15 == (uint64_t)v12) goto continue_b21;
                                v17 = v16 + 1;
                                v15 = v15 + 8;
                                v16 = v17;
                            } while (v16 < (int32_t)v5);
                        }
                        v18 = v5 + 1;
                        *(uint32_u *)local_40 = v18;
                        if (v18 > (int32_t)v6) {
                            v19 = sub_1402d7bd0((uint32_t)v18, v6, 8);
                            v6 = v19;
                            *(uint32_u *)&local_40[4] = v19;
                            if (v1 != NULL || (int32_t)v19 >= 1) {
                                v1 = (void *)sub_140324c10(v1, (uint32_t)(v19 << 3), 8) /* likely */;
                                local_48 = (uint64_t)v1;
                            }
                        }
                        *(ptr_u *)(v1 + ((int64_t)(int32_t)v5 << 3)) = v12;
                        v5 = v18;
                    continue_b21:
                        v20 = v11 + 1;
                        v10 = v10 + 8;
                        v11 = v20;
                    } while (v11 < (int32_t)this->f0x150_32);
                    v2 = v9;
                }
                v4 = v7;
                v8 = 1;
            }
            if ((int32_t)v5 < 1) goto continue_b29;
            v21 = v1;
            v22 = v5;
            do {
                v23 = *(ptr_u *)v21;
                if ((uint64_t)v23 == *(uint64_u *)(v2 + this->f0xf0_64 + 32)) {
                    sub_14086b760(v23);
                    v2 = v9;
                }
                v21 = v21 + 8;
                v22 = v22 - 1;
            } while (v22 != 0);
        continue_b29:
            v7 = v4 + 1;
            v2 = v2 + 64;
            v3 = v8;
            v4 = v7;
            v9 = v2;
        } while (v4 < (int32_t)this->f0xf8_32);
    }
    this->f0xd8_32 = this->f0xd8_32 & 0xfffffffb;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
