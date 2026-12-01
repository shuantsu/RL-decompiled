/* class_141c91210::vf22 @ 0x1407391c0
 * name: class_141c91210::vf22 (vtable); C name class_141c91210__vf22
 * 298 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407391cd sub_1403b2190
 *   0x1407391fe sub_140324c10
 *   0x14073926f sub_1402d7bd0
 *   0x140739297 sub_140324c10
 *   0x1407392d3 sub_140778990
 * tail calls:
 *   sub_14073f2c0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c91210 (slot 22, overrides sub_1403b2190) [likely]
 * vtable slots:
 *   slot 22 of 0x141c91210 vtable_141c91210 [code]
 * interface:
 *   signature: void class_141c91210__vf22(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91210; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xd8_64, f0x3c8_64, f0x3d0_32, f0x3d4_32 */

struct s_1407391c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407391c0_32) == 252, "");

struct s_140778990_0; /* likely: accessed elsewhere (types.h) */

// 0x1407391c0 class_141c91210__vf22 (298 bytes)
// likely: that there is no result (heuristic)
void class_141c91210__vf22(struct class_141c91210 *this)
{
    int32_t v1, v4, v7, v8, v9, v12;
    uint64_t v2, v3, v10, v11;
    struct s_1407391c0_32 *v5;
    int8_t v6;

    sub_1403b2190(this);
    v1 = this->f0x3d4_32;
    this->f0x3d0_32 = 0;
    if (v1 <= -1) {
        this->f0x3d4_32 = 0;
        v2 = this->f0x3c8_64;
        if (v2 != 0) {
            this->f0x3c8_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x68_32 < 1) {
        sub_140778990(this->f0xd8_64);
        sub_14073f2c0(this); return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + this->f0x60_64);
        if (v5 == NULL) goto continue_b14;
        v6 = v5->f0xf8_32;
        if ((v6 & 0x10) != 0 || (v6 & 1) != 0 || v6 < 0) goto continue_b14;
        v7 = this->f0x3d0_32;
        v8 = this->f0x3d4_32;
        v9 = v7 + 1;
        this->f0x3d0_32 = v9;
        if (v9 > v8) {
            v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
            this->f0x3d4_32 = v10;
            v11 = this->f0x3c8_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                this->f0x3c8_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x3c8_64 + ((int64_t)v7 << 3)) = v5;
    continue_b14:
        v12 = v4 + 1;
        v3 = v3 + 8;
        v4 = v12;
    } while (v4 < (int32_t)this->f0x68_32);
    sub_140778990(this->f0xd8_64);
    sub_14073f2c0(this); return;
}
