/* class_141f20eb0::class_141f20eb0 @ 0x141081cd0
 * name: class_141f20eb0::class_141f20eb0 (vtable); C name class_141f20eb0__ctor
 * 659 bytes, 36 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141081d66 sub_14100b6a0
 *   0x141081db1 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141081dc7 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141081e4a void AK::MemoryMgr::Free(int, void*)
 *   0x141081e79 (indirect)
 *   0x141081e90 void AK::MemoryMgr::Free(int, void*)
 *   0x141081ede sub_141082cc0
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20eb0 g_141f20eb0 stored
 * constructor candidate of class_141f20eb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f20eb0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20eb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_32, f0x20_8, f0x28_8, f0x30_64, f0x38_64, f0x40_32, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x58_64, f0x5c_8, f0x60_64, f0x68_32, … (18 in all) */

struct s_141081cd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081cd0_2) == 80, "");

struct s_141081cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081cd0_32) == 16, "");

struct s_141081cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141081cd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081cd0_33) == 16, "");

struct s_141081cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081cd0_34) == 40, "");

struct s_141081cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141081cd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081cd0_35) == 16, "");

struct s_141081cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081cd0_36) == 40, "");

// 0x141081cd0 class_141f20eb0__ctor (659 bytes)
// likely: the result (heuristic)
struct class_141f20eb0 *class_141f20eb0__ctor(struct class_141f20eb0 *this, void *a2, struct s_141081cd0_2 *a3)
{
    uint128_t v1, v2;
    uint64_t v3, v5, v7, v8, v11, v13, v14, v15, v20, v24;
    uint32_t v4, v6, v18, v21, v22, v25;
    void *v9, *v12, *v16;
    struct s_141081cd0_32 *v10;
    struct s_141081cd0_34 *v17;
    struct s_141081cd0_2 *v19, *v27;
    struct s_141081cd0_35 *v23;
    struct s_141081cd0_36 *v26;

    this->f0x20_8 = 255;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x28_8 = 255;
    this->f0x50_64 = (uint64_t)a3;
    this->f0x58_32 = 0;
    this->f0x5c_8 = 8;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->vt = (void *)&g_141f20eb0;
    this->f0x48_64 = (uint64_t)a2;
    if (this->f0x40_32 == 0) {
        v1 = *(uint128_u *)(a2 + 32);
        v2 = *(uint128_u *)(a2 + 48);
        *(uint128_u *)&this->f0x8_64 = *(uint128_u *)(a2 + 16);
        *(uint128_u *)&this->f0x18_32 = v1;
        *(uint128_u *)&this->f0x28_8 = v2;
    }
    a3->f0x14_32 = a3->f0x14_32 + 1;
    v3 = *(uint64_u *)(this->f0x50_64 + 72);
    this->f0x58_64 = v3;
    if ((uint8_t)(v3 >> 32) != 8 && (uint32_t)v3 != 0) {
        sub_14100b6a0(this, v3);
    }
    v4 = *(uint32_u *)(this->f0x50_64 + 56);
    if (v4 > this->f0x6c_32) {
        v5 = this->f0x60_64;
        v6 = this->f0x68_32;
        v7 = (uint64_t)v4 << 5;
        if (v5 == 0) {
            v8 = AK__MemoryMgr__Malloc(0, v7) /* likely */;
            if (v8 == 0) {
                return this;
            }
            v9 = (void *)this->f0x60_64;
            if (v9 != NULL && (uint64_t)v9 != v8) {
                if (v6 != 0) {
                    v10 = (struct s_141081cd0_32 *)(v8 + 16);
                    v11 = v6;
                    do {
                        v12 = (void *)v10 - 16;
                        if ((uint64_t)v10 != 16) {
                            *(uint64_u *)v12 = 0;
                            *(uint32_u *)((void *)v10 - 8) = 0;
                            v10->f0x0_64 = 0;
                            v10->f0x8_64 = 0;
                        }
                        v13 = 0xfffffffffffffff0 - v8 + (uint64_t)v10;
                        v14 = this->f0x60_64 + v13;
                        *(uint128_u *)v12 = *(uint128_u *)v14;
                        *(uint128_u *)v10 = *(uint128_u *)(v14 + 16);
                        v15 = this->f0x60_64 + v13;
                        v16 = (void *)(v15 + 16);
                        if (*(uint64_u *)v16 != 0) {
                            *(uint32_u *)(v15 + 24) = 0;
                            AK__MemoryMgr__Free(0) /* likely */;
                            *(uint64_u *)v16 = 0;
                            *(uint32_u *)(v15 + 28) = 0;
                        }
                        v17 = *(ptr_u *)(*(uint64_u *)v15 + 8);
                        if (v17 == NULL) goto continue_b21;
                        v18 = v17->f0x24_32;
                        v17->f0x24_32 = v18 - 1;
                        if (v18 == 1) {
                            VCALL(&v17->f0x10_64, 3)((void *)v17 + 16) /* likely */;
                        }
                    continue_b21:
                        v10 = (void *)v10 + 32;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                }
                AK__MemoryMgr__Free(0) /* likely */;
            }
        } else {
            v8 = AK__MemoryMgr__Realloc(0, v5, v7) /* likely */;
            if (v8 == 0) {
                return this;
            }
        }
        this->f0x60_64 = v8;
        this->f0x6c_32 = v4;
    }
    v19 = (struct s_141081cd0_2 *)this->f0x50_64;
    v20 = v19->f0x30_64;
    if (v20 == ((uint64_t)v19->f0x38_32 << 4) + v20) {
        return this;
    }
    for (;;) {
        v21 = this->f0x68_32;
        v22 = this->f0x6c_32;
        v23 = *(ptr_u *)(v20 + 8);
        if (v21 >= v22) {
            if ((uint8_t)sub_141082cc0((void *)this + 96, v22 == 0 ? 1 : (v22 >> 1) + v22) == 0) {
                v24 = 0;
                goto L_b32;
            }
        }
        if (v21 >= this->f0x6c_32) {
            v24 = 0;
        } else {
            v25 = this->f0x68_32;
            v24 = this->f0x60_64 + ((uint64_t)v25 << 5);
            this->f0x68_32 = v25 + 1;
            if (v24 != 0) {
                *(uint32_u *)(v24 + 8) = 0;
                *(uint64_u *)(v24 + 16) = 0;
                *(uint64_u *)(v24 + 24) = 0;
            }
        }
    L_b32:
        *(ptr_u *)v24 = v23;
        v26 = (struct s_141081cd0_36 *)v23->f0x8_64;
        if (v26 != NULL) {
            v26->f0x24_32 = v26->f0x24_32 + 1;
        }
        v27 = (struct s_141081cd0_2 *)this->f0x50_64;
        v20 = v20 + 16;
        if (v20 == ((uint64_t)v27->f0x38_32 << 4) + v27->f0x30_64) {
            return this;
        }
    }
}
