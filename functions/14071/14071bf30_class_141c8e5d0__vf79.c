/* class_141c8e5d0::vf79 @ 0x14071bf30
 * name: class_141c8e5d0::vf79 (vtable); C name class_141c8e5d0__vf79
 * 267 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071bf3e sub_1406f9b40
 *   0x14071bfec (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8e5d0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8e5d0 vtable_141c8e5d0 [code]
 * interface:
 *   signature: void class_141c8e5d0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8e5d0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1406f9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_14071bf30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bf30_32) == 264, "");

// 0x14071bf30 class_141c8e5d0__vf79 (267 bytes)
// likely: that there is no result (heuristic)
void class_141c8e5d0__vf79(struct class_141c8e5d0 *this, struct s_1406f9b40_0 *a2)
{
    struct s_14071bf30_32 *v1;
    int32_t v2, v7, v16, v17;
    uint64_t v3, v5, v6, v8, v11;
    void *v4, *v9, *v10, *v12, *v15;
    uint32_t v13, v14;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14071bf30_32 *)sub_1406f9b40(a2);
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
                v10 = *(ptr_u *)(v8 + 16);
                v11 = v1->f0x100_64;
                local_1c = 0x3f800000;
                v12 = v10 + v6;
                v13 = *(uint32_u *)(v12 + 4);
                local_28 = *(uint32_u *)v12;
                v14 = *(uint32_u *)(v12 + 8);
                v15 = *(ptr_u *)v9;
                local_24 = v13;
                local_20 = v14;
                VTCALL(v15, 128)(v9, v11, &local_28) /* likely */;
            }
            v4 = (void *)this->f0x60_64;
            v16 = v7 + 1;
            v5 = v5 + 8;
            v6 = v6 + 12;
            v7 = v16;
        } while (v7 < *(int32_u *)(v4 + v3 + 8));
    continue_b9:
        v17 = v2 + 1;
        v2 = v17;
        v3 = v3 + 32;
    } while (v2 < (int32_t)v1->f0xf0_32);
    return;
}
