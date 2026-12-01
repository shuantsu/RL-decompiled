/* class_141c098a0::vf4 @ 0x1405927f0
 * name: class_141c098a0::vf4 (vtable); C name class_141c098a0__vf4
 * 285 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140592859 (indirect)
 *   0x140592878 (indirect)
 *   0x140592899 (indirect)
 *   0x1405928b3 (indirect)
 *   0x1405928db (indirect)
 *   0x1405928f7 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f80 g_1422c3f80 read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef00 g_1424fef00 read 8
 * class: class_141c098a0 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c098a0 vtable_141c098a0 [code]
 * interface:
 *   signature: void class_141c098a0__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c098a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x80_64 */

struct s_1405927f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405927f0_32) == 48, "");

// 0x1405927f0 class_141c098a0__vf4 (285 bytes)
// likely: that there is no result (heuristic)
void class_141c098a0__vf4(struct class_141c098a0 *this)
{
    void *v1, *v3, *v7, *v8, *v9, *v12, *v13;
    uint32_t v2;
    uint64_t v4, v5, v6, v10, v11;
    uint32_t local_28;
    uint128_t local_24;
    uint64_t local_14;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x80_64;
    if (v1 == NULL || *(uint8_t *)(v1 + 225) != 0) {
        v2 = *(uint32_u *)(g_1422c3f80 + (uint64_t)*(uint8_t *)(v1 + 226) * 24);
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
    v10 = *(uint64_u *)(*(uint64_u *)&g_1424fef00 + 40);
    v11 = this->f0x28_64;
    if (v10 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 200)(v12, v10) /* likely */;
    }
    this->f0x28_64 = v10;
    if (v11 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 226)(v13, v11) /* likely */;
    }
    return;
}
