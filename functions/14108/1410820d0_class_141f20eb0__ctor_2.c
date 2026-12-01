/* class_141f20eb0::class_141f20eb0 (2) @ 0x1410820d0
 * name: class_141f20eb0::class_141f20eb0 (2) (vtable); C name class_141f20eb0__ctor_2
 * 457 bytes, 25 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141082105 sub_14100b860
 *   0x141082189 sub_140fa48e0
 *   0x14108220e void AK::MemoryMgr::Free(int, void*)
 *   0x14108223a (indirect)
 *   0x141082254 void AK::MemoryMgr::Free(int, void*)
 *   0x141082288 (indirect)
 * tail calls:
 *   class_141f172e8::~class_141f172e8
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20eb0 g_141f20eb0 stored
 * constructor candidate of class_141f20eb0 [likely: installs]
 * interface:
 *   signature: void class_141f20eb0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20eb0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x58_64, f0x5c_8, f0x60_64, f0x68_32, f0x6c_32 */

struct s_1410820d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410820d0_32) == 28, "");

struct s_1410820d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410820d0_33) == 44, "");

struct s_140fa48e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1410820d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410820d0_34) == 16, "");

struct s_1410820d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410820d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410820d0_35) == 16, "");

struct s_1410820d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410820d0_36) == 40, "");

// 0x1410820d0 class_141f20eb0__ctor_2 (457 bytes)
// likely: that there is no result (heuristic)
void class_141f20eb0__ctor_2(struct class_141f20eb0 *this)
{
    struct s_1410820d0_32 *v1, *v9;
    uint64_t v2, v4, v10;
    void *v3, *v5, *v6, *v8;
    struct s_1410820d0_33 *v7, *v14;
    struct s_1410820d0_34 *v11;
    struct s_1410820d0_36 *v12;
    uint32_t v13, v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141f20eb0;
    if (this->f0x5c_8 != 8) {
        if (this->f0x58_32 != 0) {
            sub_14100b860(this, this->f0x58_64);
            *(uint64_u *)shadow_0 = 0;
            *(uint8_t *)&shadow_0[4] = 8;
            this->f0x58_64 = *(uint64_u *)shadow_0;
        }
    }
    v1 = (struct s_1410820d0_32 *)this->f0x60_64;
    v2 = this->f0x68_32;
    if ((uint64_t)v1 != (v2 << 5) + (uint64_t)v1) {
        do {
            v3 = (void *)v1->f0x10_64;
            v4 = v1->f0x18_32;
            for (v5 = (uint64_t)v3; (uint64_t)v5 != (uint64_t)v3 + (v4 << 3); v4 = v1->f0x18_32, v3 = v1->f0x10_64, v5 = (uint64_t)v5 + 8) {
                v6 = *(ptr_u *)v5;
                v7 = (struct s_1410820d0_33 *)this->f0x50_64;
                v8 = (void *)v7->f0x20_64;
                if ((uint64_t)v8 != (uint64_t)v8 + ((uint64_t)v7->f0x28_32 << 3)) {
                    do {
                        sub_140fa48e0(v6 == NULL ? 0 : (uint64_t)v6 + 24, *(uint64_u *)v8);
                        v8 = v8 + 8;
                    } while ((uint64_t)v8 != v7->f0x20_64 + ((uint64_t)v7->f0x28_32 << 3));
                }
            }
            v2 = this->f0x68_32;
            v1 = (void *)v1 + 32;
            v9 = (struct s_1410820d0_32 *)this->f0x60_64;
        } while ((uint64_t)v1 != (v2 << 5) + (uint64_t)v9);
        v1 = v9;
    }
    if (v1 != NULL) {
        v10 = ((uint64_t)(uint32_t)v2 << 5) + (uint64_t)v1;
        if ((uint64_t)v1 != v10) {
            v11 = (void *)v1 + 16;
            for (;;) {
                if (v11->f0x0_64 != 0) {
                    v11->f0x8_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v11->f0x0_64 = 0;
                    v11->f0xc_32 = 0;
                }
                v12 = *(ptr_u *)(*(uint64_u *)((void *)v11 - 16) + 8);
                if (v12 == NULL) goto continue_b19;
                v13 = v12->f0x24_32;
                v12->f0x24_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(&v12->f0x10_64, 3)((void *)v12 + 16) /* likely */;
                }
            continue_b19:
                if ((uint64_t)v11 + 16 != v10) {
                    v11 = (void *)v11 + 32;
                } else {
                    break;
                }
            }
        }
        this->f0x68_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x60_64 = 0;
        this->f0x6c_32 = 0;
    }
    v14 = (struct s_1410820d0_33 *)this->f0x50_64;
    v15 = v14->f0x14_32;
    v14->f0x14_32 = v15 - 1;
    if (v15 == 1) {
        VCALL(v14, 3)(v14) /* likely */;
    }
    class_141f172e8__dtor((struct class_141f172e8 *)this); return;
}
