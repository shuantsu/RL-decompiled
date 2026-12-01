/* class_141c07188::vf4 @ 0x140592910
 * name: class_141c07188::vf4 (vtable); C name class_141c07188__vf4
 * 509 bytes, 24 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059297b (indirect)
 *   0x14059299a (indirect)
 *   0x1405929bb (indirect)
 *   0x1405929d5 (indirect)
 *   0x140592a5a (indirect)
 *   0x140592a79 (indirect)
 *   0x140592a9a (indirect)
 *   0x140592ab4 (indirect)
 *   0x140592ad5 (indirect)
 *   0x140592af1 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f80 g_1422c3f80 read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c07188 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c07188 vtable_141c07188 [code]
 * interface:
 *   signature: void class_141c07188__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07188; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x58_32, f0x68_64, f0x70_64 */

struct s_140592910_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[128];
            uint8_t f0xe1_8;
            uint8_t f0xe2_8;
            uint8_t _pad_0xe3[109];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t f0x158_8;
            uint8_t _pad_0x159[3];
            uint32_t f0x15c_32;
            uint8_t f0x160_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592910_32) == 353, "");

// 0x140592910 class_141c07188__vf4 (509 bytes)
// likely: that there is no result (heuristic)
void class_141c07188__vf4(struct class_141c07188 *this)
{
    struct s_140592910_32 *v1, *v10;
    uint32_t v2, v11;
    void *v3, *v7, *v8, *v9, *v12, *v16, *v17, *v18, *v21, *v22;
    uint64_t v4, v5, v6, v13, v14, v15, v19, v20;
    uint32_t local_28;
    uint128_t local_24;
    uint64_t local_14;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140592910_32 *)this->f0x68_64;
    if (v1 == NULL || v1->f0xe1_8 != 0) {
        v2 = *(uint32_u *)(g_1422c3f80 + (uint64_t)v1->f0xe2_8 * 24);
    } else {
        v2 = 0;
    }
    local_28 = v2;
    local_24 = 0;
    local_14 = 0;
    local_c = 0;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 3)(v3, &shadow_0, &local_28) /* likely */;
    v4 = shadow_0;
    v5 = this->f0x30_64;
    if (v4 == 0) {
        v6 = v4;
    } else {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 216)(v7, v4) /* likely */;
        v6 = shadow_0;
    }
    this->f0x30_64 = v4;
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 242)(v8, v5) /* likely */;
        v6 = shadow_0;
    }
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 242)(v9, v6) /* likely */;
    }
    v10 = (struct s_140592910_32 *)this->f0x68_64;
    if ((v10->f0x160_8 & 1) == 0) {
        if ((v10->f0x60_8 & 1) == 0) {
            v11 = 0;
        } else {
            v11 = 1;
        }
    } else {
        this->f0x58_32 = 1;
        v11 = 2;
    }
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 34)(v12, &shadow_0, v10->f0x150_32, v10->f0x154_32, v10->f0x158_8, v10->f0x15c_32, (v10->f0x60_32 & 0x4000) == 0 ? v11 : v11 | 0x10, 0) /* likely */;
    v13 = shadow_0;
    v14 = this->f0x70_64;
    if (v13 == 0) {
        v15 = v13;
    } else {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 199)(v16, v13) /* likely */;
        v15 = shadow_0;
    }
    this->f0x70_64 = v13;
    if (v14 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 225)(v17, v14) /* likely */;
        v15 = shadow_0;
    }
    if (v15 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 225)(v18, v15) /* likely */;
    }
    v19 = this->f0x70_64;
    v20 = this->f0x28_64;
    if (v19 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 200)(v21, v19) /* likely */;
    }
    this->f0x28_64 = v19;
    if (v20 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 226)(v22, v20) /* likely */;
    }
    return;
}
