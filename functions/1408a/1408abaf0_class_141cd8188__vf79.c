/* class_141cd8188::vf79 @ 0x1408abaf0
 * name: class_141cd8188::vf79 (vtable); C name class_141cd8188__vf79
 * 377 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408abb5b sub_1408d9cb0
 *   0x1408abc02 memmove (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd8188 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141cd8188 vtable_141cd8188 [code]
 *   slot 79 of 0x141cd8420 vtable_141cd8420 [code]
 * interface:
 *   signature: void class_141cd8188__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd8188; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1408abaf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408d9cb0_0 * */
    uint8_t _pad_0x90[264];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abaf0_1) == 420, "");

struct s_1408d9cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408abaf0 class_141cd8188__vf79 (377 bytes)
// likely: that there is no result (heuristic)
void class_141cd8188__vf79(struct class_141cd8188 *this, struct s_1408abaf0_1 *a2)
{
    uint64_t v1, v3, v4, v13;
    int32_t v2, v5, v6, v9, v12, v14;
    int64_t v7;
    uint32_t v8, v10;
    void *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    if (a2->f0x88_64 == 0) {
        return;
    }
    shadow_1 = 0;
    if ((int32_t)this->f0x68_32 < 1) {
        return;
    }
    shadow_2 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + this->f0x60_64);
        if (v3 == 0) goto continue_b17;
        v4 = sub_1408d9cb0(a2->f0x88_64, v3);
        if (v4 == 0) goto continue_b17;
        v5 = a2->f0x1a0_32;
        if (v5 == 0) goto continue_b17;
        v6 = 0;
        v7 = 0;
        v8 = *(uint64_u *)a2->f0x198_64 != v4;
        v9 = 0;
        do {
            v7 = v7 + 1;
            v10 = v6 + 1;
            v11 = (void *)(a2->f0x198_64 + (v7 << 3));
            while (v7 < v5) {
                if (v8 != (*(uint64_u *)v11 != v4)) break;
                v10 = v10 + 1;
                v7 = v7 + 1;
                v11 = v11 + 8;
            }
            v12 = v10 - v6;
            if (v8 == 0) goto continue_b15;
            if (v9 != v6) {
                v13 = a2->f0x198_64;
                memmove(v13 + ((int64_t)v9 << 3), v13 + ((int64_t)v6 << 3), (int64_t)v12 << 3) /* likely */;
            }
            v9 = v9 + v12;
        continue_b15:
            v6 = v10;
            v8 = v8 ^ 1;
        } while (v7 < v5);
        v2 = shadow_1;
        v1 = shadow_2;
        a2->f0x1a0_32 = v9;
    continue_b17:
        this = (struct class_141cd8188 *)shadow_0;
        v14 = v2 + 1;
        v1 = v1 + 8;
        shadow_1 = v14;
        shadow_2 = v1;
        v2 = v14;
    } while (v2 < (int32_t)this->f0x68_32);
    return;
}
