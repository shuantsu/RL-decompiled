/* class_141b91230::vf4 @ 0x140452730
 * name: class_141b91230::vf4 (vtable); C name class_141b91230__vf4
 * 271 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140452779 (indirect)
 *   0x14045279b (indirect)
 *   0x1404527bc (indirect)
 *   0x1404527d6 (indirect)
 *   0x1404527fe (indirect)
 *   0x140452811 memcpy (import)
 *   0x140452824 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b91230 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141b91230 vtable_141b91230 [code]
 * interface:
 *   signature: void class_141b91230__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91230; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_32 */

struct s_140452730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452730_32) == 12, "");

// 0x140452730 class_141b91230__vf4 (271 bytes)
// likely: that there is no result (heuristic)
void class_141b91230__vf4(struct class_141b91230 *this)
{
    int32_t v1;
    void *v2, *v7, *v8, *v9, *v11, *v13;
    uint64_t v3, v4, v5, v6, v10, v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)(this->f0x30_64 + 8);
    this->f0x38_32 = v1;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = (uint32_t)(v1 * 28);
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
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        v12 = VCALL(v11, 29)(v11, v10, 0, v3, 0) /* likely */;
        memcpy(v12, *(uint64_u *)this->f0x30_64, v3) /* likely */;
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 30)(v13, this->f0x28_64) /* likely */;
    }
    return;
}
