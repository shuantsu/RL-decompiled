/* class_141d30380::vf49 @ 0x140ac6ab0
 * name: class_141d30380::vf49 (vtable); C name class_141d30380__vf49
 * 626 bytes, 27 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac6ad3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac6b26 (indirect)
 *   0x140ac6b5a (indirect)
 *   0x140ac6b79 (indirect)
 *   0x140ac6bba (indirect)
 *   0x140ac6bd9 (indirect)
 *   0x140ac6c1a (indirect)
 *   0x140ac6c39 (indirect)
 *   0x140ac6c7a (indirect)
 *   0x140ac6c99 (indirect)
 *   0x140ac6cda (indirect)
 * structure: 18 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 49, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 49 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 49 of 0x141d30380 vtable_141d30380 [code]
 *   slot 49 of 0x141d30540 vtable_141d30540 [code]
 *   slot 49 of 0x141d30700 vtable_141d30700 [code]
 *   slot 49 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 49 of 0x141d39258 vtable_141d39258 [code]
 *   slot 49 of 0x141d39418 vtable_141d39418 [code]
 *   slot 49 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 49 of 0x141d39798 vtable_141d39798 [code]
 *   slot 49 of 0x141d39978 vtable_141d39978 [code]
 *   slot 49 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf49(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64 */

struct s_140ac6ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6ab0_32) == 228, "");

struct s_140ac6ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64;
    uint32_t f0x360_32;
    uint8_t _pad_0x364[4];
    uint64_t f0x368_64;
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint64_t f0x378_64;
    uint32_t f0x380_32;
    uint8_t _pad_0x384[4];
    uint64_t f0x388_64;
    uint32_t f0x390_32;
    uint8_t _pad_0x394[4];
    uint64_t f0x398_64;
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6ab0_33) == 932, "");

// 0x140ac6ab0 class_141d30380__vf49 (626 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141d30380__vf49(struct class_141d30380 *this, uint128_t a2)
{
    struct s_140ac6ab0_32 *v1;
    uint64_t v2;
    int32_t v3, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v20;
    void *v4;
    struct s_140ac6ab0_33 *v5, *v8, *v11, *v14, *v17;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140ac6ab0_32 *)this->f0x20_64;
    if ((int32_t)v1->f0xe0_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0xd8_64);
        if ((uint32_t)VCALL(v4, 107)(v4, 1) /* likely */ != 0) {
            v5 = (struct s_140ac6ab0_33 *)this->f0x10_64;
            if ((int32_t)v5->f0x360_32 >= 1) {
                v6 = 0;
                do {
                    VCALL(v4, 108)(v4, this, (int64_t)v6 * 52 + v5->f0x358_64, a2) /* likely */;
                    v5 = (struct s_140ac6ab0_33 *)this->f0x10_64;
                    v7 = v6 + 1;
                    v6 = v7;
                } while (v6 < (int32_t)v5->f0x360_32);
            }
        }
        if ((uint32_t)VCALL(v4, 107)(v4, 2) /* likely */ != 0) {
            v8 = (struct s_140ac6ab0_33 *)this->f0x10_64;
            if ((int32_t)v8->f0x370_32 >= 1) {
                v9 = 0;
                do {
                    VCALL(v4, 108)(v4, this, (int64_t)v9 * 56 + v8->f0x368_64, a2) /* likely */;
                    v8 = (struct s_140ac6ab0_33 *)this->f0x10_64;
                    v10 = v9 + 1;
                    v9 = v10;
                } while (v9 < (int32_t)v8->f0x370_32);
            }
        }
        if ((uint32_t)VCALL(v4, 107)(v4, 3) /* likely */ != 0) {
            v11 = (struct s_140ac6ab0_33 *)this->f0x10_64;
            if ((int32_t)v11->f0x380_32 >= 1) {
                v12 = 0;
                do {
                    VCALL(v4, 108)(v4, this, (int64_t)v12 * 84 + v11->f0x378_64, a2) /* likely */;
                    v11 = (struct s_140ac6ab0_33 *)this->f0x10_64;
                    v13 = v12 + 1;
                    v12 = v13;
                } while (v12 < (int32_t)v11->f0x380_32);
            }
        }
        if ((uint32_t)VCALL(v4, 107)(v4, 5) /* likely */ != 0) {
            v14 = (struct s_140ac6ab0_33 *)this->f0x10_64;
            if ((int32_t)v14->f0x390_32 >= 1) {
                v15 = 0;
                do {
                    VCALL(v4, 108)(v4, this, (int64_t)v15 * 68 + v14->f0x388_64, a2) /* likely */;
                    v14 = (struct s_140ac6ab0_33 *)this->f0x10_64;
                    v16 = v15 + 1;
                    v15 = v16;
                } while (v15 < (int32_t)v14->f0x390_32);
            }
        }
        if ((uint32_t)VCALL(v4, 107)(v4, 4) /* likely */ == 0) goto continue_b24;
        v17 = (struct s_140ac6ab0_33 *)this->f0x10_64;
        if ((int32_t)v17->f0x3a0_32 < 1) goto continue_b24;
        v18 = 0;
        do {
            VCALL(v4, 108)(v4, this, (int64_t)v18 * 84 + v17->f0x398_64, a2) /* likely */;
            v17 = (struct s_140ac6ab0_33 *)this->f0x10_64;
            v19 = v18 + 1;
            v18 = v19;
        } while (v18 < (int32_t)v17->f0x3a0_32);
    continue_b24:
        v20 = v3 + 1;
        v2 = v2 + 8;
        v3 = v20;
    } while (v3 < (int32_t)v1->f0xe0_32);
    return;
}
