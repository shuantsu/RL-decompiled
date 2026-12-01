/* sub_140ff2990 @ 0x140ff2990
 * 1045 bytes, 43 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff29aa (indirect)
 *   0x140ff29b8 (indirect)
 *   0x140ff29ce void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ff29f0 sub_141007f00
 *   0x140ff2b13 (indirect)
 *   0x140ff2b30 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff2b3d class_141f1f3f8::class_141f1f3f8
 *   0x140ff2b47 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff2b54 class_141f1f390::class_141f1f390
 *   0x140ff2b70 (indirect)
 *   0x140ff2b84 (indirect)
 *   0x140ff2b91 sub_140ff1f60
 *   0x140ff2bd2 sub_140ff1f60
 *   0x140ff2bfc sub_140ff1f60
 *   0x140ff2c2d sub_140ff1f60
 *   0x140ff2c60 sub_140ff1f60
 *   0x140ff2ca8 sub_140ff1f60
 *   0x140ff2cdd sub_140ff1f60
 *   0x140ff2d07 sub_140fbc2d0
 *   0x140ff2d3d (indirect)
 *   0x140ff2d68 sub_140ff2db0
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140ff2990(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0xf4_32, f0xf8_64, f0x118_32, f0x11c_32, f0x120_32, f0x124_16, f0x126_16, f0x128_16, f0x12a_16, f0x12c_8, f0x12d_8 */

struct s_140ff2990_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint32_t f0x6_32;
    uint32_t f0xa_32;
    uint32_t f0xe_32;
    uint16_t f0x12_16;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2990_32) == 24, "");

struct class_141f1f390; /* likely: a class, its layout is in types.h */

struct class_141f1f3f8; /* likely: a class, its layout is in types.h */

// 0x140ff2990 sub_140ff2990 (1045 bytes)
// likely: the result (heuristic)
int32_t sub_140ff2990(struct class_141f1a790 *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v7, v9, v10, v16, v22, v33, v35, v37, v39, v40, v41;
    struct s_140ff2990_32 *v2;
    uint16_t v3, v4, v5, v6, v11, v17;
    uint8_t v8, v12, v13, v14, v15, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36;
    struct class_141f1f390 *v18, *v20, *v23;
    struct class_141f1f390 *v19;
    struct class_141f1f3f8 *v21;
    bool v34;
    void *v38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)this->vt->vf15(this) /* likely */ != 2) {
        this->vt->vf15(this) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    shadow_1 = shadow_1 + 4;
    v1 = (uint32_t)sub_141007f00(this, &shadow_1, &shadow_2, 0);
    if (v1 != 1) {
        return v1;
    }
    v2 = (struct s_140ff2990_32 *)shadow_1;
    v3 = v2->f0x0_16;
    shadow_1 = (uint64_t)&v2->f0x2_16;
    v4 = v2->f0x2_16;
    shadow_1 = (uint64_t)&v2->f0x4_16;
    v5 = v2->f0x4_16;
    shadow_1 = (uint64_t)&v2->f0x6_32;
    if (v3 != 0) {
        v6 = v3;
    } else {
        v6 = 0;
        v4 = 0;
        v5 = 0;
    }
    this->f0x124_16 = v6;
    this->f0x126_16 = v4;
    this->f0x128_16 = v5;
    v7 = v2->f0x6_32;
    v8 = this->f0x12d_8;
    shadow_1 = (uint64_t)&v2->f0xa_32;
    v9 = v2->f0xa_32;
    shadow_1 = (uint64_t)&v2->f0xe_32;
    v10 = v2->f0xe_32;
    shadow_1 = (uint64_t)&v2->f0x12_16;
    v11 = v2->f0x12_16;
    shadow_1 = (uint64_t)&v2->f0x14_8;
    *(uint16_u *)shadow_0 = v11;
    v12 = v2->f0x14_8;
    shadow_1 = (uint64_t)&v2->f0x15_8;
    v13 = v2->f0x15_8;
    shadow_1 = (uint64_t)&v2->f0x16_8;
    v14 = v2->f0x16_8;
    shadow_1 = (uint64_t)&v2->f0x17_8;
    v15 = v2->f0x17_8;
    shadow_1 = (uint64_t)v2 + 24;
    if (v14 == (v8 & 7)) {
        v16 = 1;
        v17 = v11;
    } else {
        this->f0x12d_8 = ((v14 ^ v8) & 7) ^ v8;
        v18 = (struct class_141f1f390 *)this->f0xf8_64;
        if (v18 != NULL) {
            v18->vt->vf2__purecall(v18) /* likely */;
        }
        if ((this->f0x12d_8 & 7) != 1) {
            v19 = (struct class_141f1f390 *)AK__MemoryMgr__Malloc(2, 24) /* likely */;
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v20 = (struct class_141f1f390 *)class_141f1f390__ctor(v19);
            }
        } else {
            v21 = (struct class_141f1f3f8 *)AK__MemoryMgr__Malloc(2, 24) /* likely */;
            if (v21 == NULL) {
                v20 = NULL;
            } else {
                v20 = (struct class_141f1f390 *)class_141f1f3f8__ctor(v21);
            }
        }
        this->f0xf8_64 = (uint64_t)v20;
        if (v20 == NULL) {
            v16 = 2;
        } else {
            v22 = (uint32_t)v20->vt->vf1__purecall(v20) /* likely */;
            if (v22 == 1) {
                v16 = v22;
            } else {
                v23 = (struct class_141f1f390 *)this->f0xf8_64;
                v23->vt->vf2__purecall(v23) /* likely */;
                this->f0xf8_64 = 0;
                v16 = v22;
            }
        }
        sub_140ff1f60(this);
        v17 = *(uint16_u *)shadow_0;
    }
    if (v16 != 1) {
        return v16;
    }
    this->f0x118_32 = v7;
    this->f0x11c_32 = v9;
    this->f0x120_32 = v10;
    if (this->f0x12a_16 != v17) {
        this->f0x12a_16 = v17;
        sub_140ff1f60(this);
    }
    v24 = this->f0x12c_8;
    if ((v24 & 0xf) != v12) {
        this->f0x12c_8 = ((v12 ^ v24) & 0xf) ^ v24;
        sub_140ff1f60(this);
    }
    v25 = this->f0x12c_8;
    if (((v25 >> 4) & 3) != v13) {
        this->f0x12c_8 = (((v13 << 4) ^ v25) & 0x30) ^ v25;
        sub_140ff1f60(this);
    }
    v26 = this->f0x12d_8;
    v27 = (v15 >> 1) & 1;
    if (((v26 >> 4) & 1) != v27) {
        this->f0x12d_8 = (v26 & 0xef) | (v27 << 4);
        sub_140ff1f60(this);
    }
    v28 = this->f0x12d_8;
    v29 = (v15 >> 3) & 1;
    v30 = (((v15 << 3) ^ v28) & 0x20) ^ v28;
    this->f0x12d_8 = v30;
    if (((v30 >> 6) & 1) != v29) {
        this->f0x12d_8 = (v30 & 0xbf) | (v29 << 6);
        sub_140ff1f60(this);
    }
    v31 = this->f0x12d_8;
    v32 = v15 >> 4;
    if (v31 >> 7 != (v32 & 1)) {
        this->f0x12d_8 = (v32 << 7) ^ (v31 & 0x7f);
        sub_140ff1f60(this);
    }
    v33 = *(uint32_u *)shadow_1;
    shadow_1 = shadow_1 + 4;
    v34 = v33 == 0;
    if (v34) {
        v16 = 1;
    } else {
        v35 = this->f0xf4_32;
        if (v33 <= v35) {
            v16 = 1;
        } else {
            v36 = (uint8_t)sub_140fbc2d0((void *)this + 224, v33 - v35);
            v16 = v36 != 0 ? (uint32_t)1 : 52;
            if (v36 == 0) {
                return v16;
            }
        }
        if (!v34) {
            v37 = 0;
            for (;;) {
                v38 = (void *)shadow_1;
                *(uint8_t *)&shadow_0[4] = 0;
                v39 = *(uint32_u *)v38;
                shadow_1 = shadow_1 + 4;
                *(uint32_u *)shadow_0 = v39;
                v40 = (uint32_t)this->vt->vf8(this, *(uint64_u *)shadow_0) /* likely */;
                if (v40 != 1 && v40 != 15) {
                    v16 = v40;
                    break;
                }
                v41 = v37 + 1;
                if (v41 >= v33) {
                    v16 = v40;
                    break;
                }
                v37 = v41;
            }
        }
    }
    if (v16 != 1) {
        v16 = v16;
    } else {
        v16 = (uint32_t)sub_140ff2db0(this, &shadow_1);
    }
    return v16;
}
