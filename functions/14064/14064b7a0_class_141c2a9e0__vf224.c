/* class_141c2a9e0::vf224 @ 0x14064b7a0
 * name: class_141c2a9e0::vf224 (vtable); C name class_141c2a9e0__vf224
 * 576 bytes, 28 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064b811 sub_14070b8d0
 *   0x14064b81d sub_140712220
 *   0x14064b87a virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x14064b8fe sub_140811cc0
 *   0x14064b90d (indirect)
 *   0x14064b93e (indirect)
 *   0x14064b96b sub_1405b7360
 *   0x14064b977 sub_1405bb1b0
 * tail calls:
 *   sub_1406640c0
 * structure: 23 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424fd888 g_1424fd888 read|write 8
 * class: class_141c2a9e0 (slot 224, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 224 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 224 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 224 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: void class_141c2a9e0__vf224(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a9e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x280_64, f0x2a0_32, f0x2b8_64, f0x2d0_64, f0x3f8_64, f0x478_8 */

struct s_14064b7a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14064b7a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b7a0_2) == 88, "");

struct s_14064b7a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b7a0_1) == 12, "");

struct s_14064b7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b7a0_32) == 94, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14064b7a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14064b7a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b7a0_33) == 136, "");

struct s_14064b7a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    union { uint32_t f0x348_32; float f0x348_f32; };
    union { uint32_t f0x34c_32; float f0x34c_f32; };
    union { uint32_t f0x350_32; float f0x350_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b7a0_34) == 852, "");

struct s_14064b7a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14064b7a0_36 * */
    uint8_t _pad_0x58[528];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b7a0_35) == 620, "");

struct s_14064b7a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14064b7a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b7a0_36) == 136, "");

// 0x14064b7a0 class_141c2a9e0__vf224 (576 bytes)
// likely: that there is no result (heuristic)
void class_141c2a9e0__vf224(struct class_141c2a9e0 *this, struct s_14064b7a0_1 *a2, struct s_14064b7a0_2 *a3)
{
    uint16_t v1;
    void *v2, *v6;
    struct s_14064b7a0_33 *v3;
    struct s_14064b7a0_35 *v4, *v5;
    struct s_14064b7a0_36 *v7;
    uint32_t v8, v12;
    struct s_14064b7a0_34 *v9, *v13;
    float v10, v11;
    uint64_t local_18;
    uint32_t local_10;

    if ((this->f0x478_8 & 1) == 0) {
        return;
    }
    v1 = *(uint16_u *)(this->f0x20_64 + 92);
    if (v1 != 501) {
        if (v1 != 503) {
            return;
        }
    }
    if (this->f0x280_64 != 0) {
        if (this->f0x2d0_64 != 0 && a3 != NULL) {
            v2 = *(ptr_u *)&g_1424fd888;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424fd888 = sub_14070b8d0(u"Engine");
                sub_140712220();
                v2 = *(ptr_u *)&g_1424fd888;
                if (v2 == NULL) goto L_b18;
            }
            v3 = (struct s_14064b7a0_33 *)a3->f0x50_64;
            if (v3 == NULL) goto L_b12;
            while (v3 != v2) {
                v3 = (struct s_14064b7a0_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b12;
            }
        L_b18:
            v4 = (struct s_14064b7a0_35 *)this->f0x2d0_64;
            if ((uint32_t)VCALL(v4, 168)(v4, a3) /* likely */ != 0) {
                v5 = (struct s_14064b7a0_35 *)this->f0x2d0_64;
                if (v5 == NULL) {
                    return;
                }
                v6 = *(ptr_u *)&g_1424f7cb0;
                if (v6 == NULL) {
                    *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
                    sub_1405bb1b0();
                    v6 = *(ptr_u *)&g_1424f7cb0;
                    if (v6 == NULL) {
                        if ((v5->f0x268_32 & 0x400) == 0) {
                            return;
                        }
                        sub_1406640c0(v5, this->f0x280_64); return;
                    }
                }
                v7 = (struct s_14064b7a0_36 *)v5->f0x50_64;
                if (v7 == NULL) {
                    return;
                }
                do {
                    if (v7 != v6) goto continue_14064b996;
                    if ((v5->f0x268_32 & 0x400) == 0) {
                        return;
                    }
                    sub_1406640c0(v5, this->f0x280_64); return;
                continue_14064b996:
                    v7 = (struct s_14064b7a0_36 *)v7->f0x80_64;
                } while (v7 != NULL);
                return;
            }
        }
    }
L_b12:
    if (this->f0x2b8_64 != 0) {
        v8 = a2->f0x8_32;
        local_18 = a2->f0x0_64;
        local_10 = v8;
        if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) goto L_b16;
    }
    if ((this->f0x2a0_32 & 0x200) == 0) {
        v9 = (struct s_14064b7a0_34 *)this->f0x280_64;
        v10 = v9->f0x350_f32 * -1.0f;
        v9->f0x348_f32 = v9->f0x348_f32 * -1.0f;
        v11 = v9->f0x34c_f32 * -1.0f;
        v9->f0x350_f32 = v10;
        v9->f0x34c_f32 = v11;
        v12 = a2->f0x8_32;
        v13 = (struct s_14064b7a0_34 *)this->f0x280_64;
        local_18 = a2->f0x0_64;
        local_10 = v12;
        if ((uint32_t)sub_140811cc0(v13, &local_18, a3) != 0) {
            return;
        }
    }
L_b16:
    this->vt->vf239(this) /* likely */;
    this->f0x3f8_64 = this->f0x2d0_64;
    return;
}
