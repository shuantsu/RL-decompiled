/* class_141c8b7b0::vf79 @ 0x14071b900
 * name: class_141c8b7b0::vf79 (vtable); C name class_141c8b7b0__vf79
 * 221 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b90e sub_1406f98a0
 *   0x14071b991 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8b7b0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8b7b0 vtable_141c8b7b0 [code]
 * interface:
 *   signature: void class_141c8b7b0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b7b0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1406f98a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071b900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b900_32) == 264, "");

// 0x14071b900 class_141c8b7b0__vf79 (221 bytes)
// likely: that there is no result (heuristic)
void class_141c8b7b0__vf79(struct class_141c8b7b0 *this, struct s_1406f98a0_0 *a2)
{
    struct s_14071b900_32 *v1;
    int32_t v2, v7, v10, v11;
    uint64_t v3, v5, v6, v8;
    void *v4, *v9;

    v1 = (struct s_14071b900_32 *)sub_1406f98a0(a2);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0xf0_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (v2 >= (int32_t)this->f0x68_32) break;
        v4 = (void *)this->f0x60_64;
        if (*(int32_u *)(v4 + v3 + 8) < 1) goto continue_b9;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v3 + (uint64_t)v4;
            v9 = *(ptr_u *)(v5 + *(uint64_u *)v8);
            if (v9 != NULL) {
                VCALL(v9, 129)(v9, v1->f0x100_64, *(uint32_u *)(*(uint64_u *)(v8 + 16) + v6)) /* likely */;
            }
            v4 = (void *)this->f0x60_64;
            v10 = v7 + 1;
            v5 = v5 + 8;
            v6 = v6 + 4;
            v7 = v10;
        } while (v7 < *(int32_u *)(v4 + v3 + 8));
    continue_b9:
        v11 = v2 + 1;
        v2 = v11;
        v3 = v3 + 32;
    } while (v2 < (int32_t)v1->f0xf0_32);
    return;
}
