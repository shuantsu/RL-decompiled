/* class_141c95e20::vf66 @ 0x140763090
 * name: class_141c95e20::vf66 (vtable); C name class_141c95e20__vf66
 * 203 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407630e1 sub_1403c7b60
 *   0x1407630ed sub_1403c7b60
 *   0x14076310b sub_1403c7b60
 *   0x14076312a (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95e20 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32 */

struct s_140763090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403c7b60_1 * */
    uint64_t f0x8_64; /* struct s_1403c7b60_1 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140763090_32) == 56, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x140763090 class_141c95e20__vf66 (203 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf66(struct class_141c95e20 *this, struct s_1402e5da0_0 *a2)
{
    uint64_t v1, v4;
    int32_t v2, v5, v6, v8;
    struct s_140763090_32 *v3;
    void *v7;

    if ((int32_t)this->f0x280_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x278_64);
        sub_1403c7b60(a2, v3->f0x0_64);
        sub_1403c7b60(a2, v3->f0x8_64);
        if ((int32_t)v3->f0x28_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                sub_1403c7b60(a2, *(uint64_u *)(v4 + v3->f0x20_64));
                v6 = v5 + 1;
                v4 = v4 + 8;
                v5 = v6;
            } while (v5 < (int32_t)v3->f0x28_32);
        }
        v7 = (void *)v3->f0x30_64;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7, a2) /* likely */;
        }
        v8 = v2 + 1;
        v1 = v1 + 8;
        v2 = v8;
    } while (v2 < (int32_t)this->f0x280_32);
    return;
}
