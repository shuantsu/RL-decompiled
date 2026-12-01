/* class_141d4c6e8::vf79 @ 0x140b40640
 * name: class_141d4c6e8::vf79 (vtable); C name class_141d4c6e8__vf79
 * 321 bytes, 17 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4065d (indirect)
 *   0x140b40714 sub_1402f0880
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * class: class_141d4c6e8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d4c6e8 vtable_141d4c6e8 [code]
 * interface:
 *   signature: void class_141d4c6e8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b40640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[160];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40640_1) == 460, "");

struct class_141d4c6e8; /* likely: a class, its layout is in types.h */

struct s_140b40640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b40640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40640_32) == 16, "");

// 0x140b40640 class_141d4c6e8__vf79 (321 bytes)
// likely: that there is no result (heuristic)
void class_141d4c6e8__vf79(struct class_141d4c6e8 *this, struct s_140b40640_1 *a2)
{
    struct s_140b40640_32 *v1;
    int32_t v2;
    void *v3, *v4, *v10, *v11, *v12;
    uint32_t v5;
    int64_t v6;
    uint64_t v7, v8, v9;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b40640_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fbfd0) {
        v1 = (struct s_140b40640_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (a2->f0x1c8_32 == 0) {
        return;
    }
    v2 = a2->f0x124_32 - 1;
    v3 = (void *)a2->f0x58_64;
    v4 = (void *)a2->f0x60_64;
    v5 = a2->f0x120_32;
    if (v2 < 0) {
        return;
    }
    v6 = v2;
    do {
        v7 = *(uint16_u *)(v4 + (v6 << 1)) * v5 + (uint64_t)v3;
        if ((*(uint8_t *)(v7 + 92) & 1) == 0) {
            v8 = (int32_t)a2->f0x1c8_32;
            sub_1402f0880((void *)this + 112, &local_38, *(uint32_u *)(v7 + 12), a2->f0x10_64, 0, 0) /* likely */;
            v9 = v8 + v7;
            v10 = (void *)(v9 + 12);
            *(float_u *)v10 = as_f32(local_38) * *(float_u *)v10;
            v11 = (void *)(v9 + 16);
            *(float_u *)v11 = as_f32(local_34) * *(float_u *)v11;
            v12 = (void *)(v9 + 20);
            *(float_u *)v12 = as_f32(local_30) * *(float_u *)v12;
        }
        v6 = v6 - 1;
    } while (v6 > -1);
    return;
}
