/* class_141bd6a58::vf130 @ 0x14050ae40
 * name: class_141bd6a58::vf130 (vtable); C name class_141bd6a58__vf130
 * 289 bytes, 12 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050aec3 sub_1402d7bd0
 *   0x14050aee3 sub_140324c10
 *   0x14050af31 sub_1404f29c0
 * tail calls:
 *   sub_1404fde00
 * structure: 6 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6a58 (slot 130, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 130 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x330_64, f0x338_32, f0x33c_32 */

struct s_14050ae40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ae40_2) == 17, "");

struct s_14050ae40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ae40_32) == 73, "");

// 0x14050ae40 class_141bd6a58__vf130 (289 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf130(struct class_141bd6a58 *this, uint64_t a2, struct s_14050ae40_2 *a3)
{
    int32_t v1, v4, v7, v8, v9;
    void *v2, *v3, *v12, *v13, *v14;
    int64_t v5;
    struct s_14050ae40_32 *v6;
    uint64_t v10, v11;

    v1 = this->f0x338_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x330_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        while (*(uint64_u *)v3 != a2) {
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b6;
            v3 = v3 + 80;
            v4 = v4 + 1;
        }
        v6 = v2 + (int64_t)v4 * 80;
        if (v6 != NULL) goto L_b11;
    }
L_b6:
    v7 = this->f0x338_32;
    v8 = this->f0x33c_32;
    v9 = v7 + 1;
    this->f0x338_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 80);
        this->f0x33c_32 = v10;
        v11 = this->f0x330_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            this->f0x330_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 4, 8) /* likely */;
        }
    }
    v6 = (struct s_14050ae40_32 *)((int64_t)v7 * 80 + this->f0x330_64);
    *(uint128_u *)((void *)v6 + 56) = 0;
    v12 = (void *)v6 + 28;
    *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffc;
    v13 = (void *)v6 + 36;
    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
    v14 = (void *)v6 + 44;
    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
    *(uint64_u *)((void *)v6 + 20) = a2;
    *(uint32_u *)((void *)v6 + 48) = 0;
    *(uint32_u *)((void *)v6 + 16) = 0xbf800000;
    *(uint32_u *)((void *)v6 + 32) = 0x3f800000;
    *(uint32_u *)((void *)v6 + 40) = 0;
    *(uint64_u *)((void *)v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
L_b11:
    sub_1404f29c0((void *)v6 + 56, a3);
    v6->f0x48_8 = a3->f0x10_8;
    sub_1404fde00(this, v6); return;
}
