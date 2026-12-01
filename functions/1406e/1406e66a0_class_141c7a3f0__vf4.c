/* class_141c7a3f0::vf4 @ 0x1406e66a0
 * name: class_141c7a3f0::vf4 (vtable); C name class_141c7a3f0__vf4
 * 488 bytes, 18 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e66ea (indirect)
 *   0x1406e670c (indirect)
 *   0x1406e672d (indirect)
 *   0x1406e6747 (indirect)
 *   0x1406e6773 (indirect)
 *   0x1406e6784 memset (import)
 *   0x1406e686b (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c7a3f0 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c7a3f0 vtable_141c7a3f0 [code]
 * interface:
 *   signature: void class_141c7a3f0__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a3f0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_1406e66a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e66a0_32) == 104, "");

struct s_1406e66a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[136];
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[104];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e66a0_33) == 420, "");

// 0x1406e66a0 class_141c7a3f0__vf4 (488 bytes)
// likely: that there is no result (heuristic)
void class_141c7a3f0__vf4(struct class_141c7a3f0 *this)
{
    struct s_1406e66a0_33 *v1;
    void *v2, *v7, *v8, *v9, *v11, *v12, *v13, *v17, *v22, *v28;
    uint64_t v3, v4, v5, v6, v10, v14, v16, v18, v20, v25;
    int32_t v15, v19, v21, v26, v29, v30, v31;
    uint32_t v23;
    uint8_t v24, v27;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)*(uint64_u *)(this->f0x30_64 + 96);
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = v1->f0x9c_32 << 2;
    VCALL(v2, 28)(v2, &shadow_0, v3, 0, 1) /* likely */;
    v4 = shadow_0;
    v5 = this->f0x28_64;
    if (v4 == 0) {
        v6 = v4;
    } else {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 202)(v7, v4) /* likely */;
        v6 = shadow_0;
    }
    this->f0x28_64 = v4;
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v5) /* likely */;
        v6 = shadow_0;
    }
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 228)(v9, v6) /* likely */;
    }
    v10 = this->f0x28_64;
    if (v10 == 0) {
        return;
    }
    v11 = *(ptr_u *)&g_1424f43b0;
    v12 = (void *)VCALL(v11, 29)(v11, v10, 0, v3, 0) /* likely */;
    memset(v12, 0, v3) /* likely */;
    if ((int32_t)v1->f0x1a0_32 < 1) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 30)(v13, this->f0x28_64) /* likely */;
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = v1->f0x198_64 + v14;
        v17 = (void *)(v16 + 64);
        if (*(int32_u *)v17 < 1) goto continue_b15;
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(uint64_u *)(v16 + 56) + v18;
            v21 = *(uint32_u *)v20;
            v22 = (void *)(v20 + 4);
            v23 = *(uint32_u *)v22;
            if (v21 >= (int32_t)(v23 + (uint32_t)(v21 + ((uint64_t)v23 << 1)))) goto continue_1406e6839;
            v24 = v19 / 75;
            v25 = (int64_t)v21 << 1;
            v26 = v21;
            do {
                v27 = (uint8_t)v19 - v24 * 75;
                v28 = v12 + ((uint64_t)*(uint16_u *)(v25 + v1->f0x128_64) << 2);
                *(uint8_t *)v28 = v27;
                *(uint8_t *)(v28 + 1) = v27;
                *(uint8_t *)(v28 + 2) = v27;
                *(uint8_t *)(v28 + 3) = v27;
                v29 = v26 + 1;
                v25 = v25 + 2;
                v26 = v29;
            } while (v26 < (int32_t)(*(uint32_u *)v22 * 3 + *(uint32_u *)v20));
        continue_1406e6839:
            v30 = v19 + 1;
            v18 = v18 + 8;
            v19 = v30;
        } while (v19 < *(int32_u *)v17);
    continue_b15:
        v31 = v15 + 1;
        v14 = v14 + 80;
        v15 = v31;
    } while (v15 < (int32_t)v1->f0x1a0_32);
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 30)(v13, this->f0x28_64) /* likely */;
    return;
}
