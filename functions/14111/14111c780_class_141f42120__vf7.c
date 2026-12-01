/* class_141f42120::vf7 @ 0x14111c780
 * name: class_141f42120::vf7 (vtable); C name class_141f42120__vf7
 * 411 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111c7e4 (indirect)
 *   0x14111c809 (indirect)
 *   0x14111c883 sub_14111cdf0
 *   0x14111c8c5 sub_14111cdf0
 *   0x14111c906 sub_14111cdf0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f42170 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsySideFiltter..."
 * class: class_141f42120 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f42120 vtable_141f42120 [code]
 * interface:
 *   signature: i64@rax class_141f42120__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111c780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111c780_1) == 20, "");

struct class_141f42120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x2c_32, f0x30_16, f0x38_64, f0x40_64 */

// 0x14111c780 class_141f42120__vf7 (411 bytes)
// likely: the result (heuristic)
uint64_t class_141f42120__vf7(struct class_141f42120 *this, struct s_14111c780_1 *a2)
{
    uint16_t v1, v6;
    uint32_t v2;
    uint64_t v3, v12, v14, v16;
    void *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v13, *v15, *v17;
    uint64_t local_18;

    v1 = a2->f0x12_16;
    v2 = (uint8_t)a2->f0x8_32;
    if (v2 != this->f0x2c_32) {
        this->f0x2c_32 = v2;
        this->f0x30_16 = (uint16_t)(a2->f0x8_32 >> 12);
        v3 = (uint16_t)(v1 << 2);
        if (this->f0x38_64 == 0) {
            v4 = (void *)this->f0x10_64;
            this->f0x38_64 = VCALL(v4, 1)(v4, v3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsySideFiltter\\SoundEnginePlugin\\PsySideFilterFX.cpp", 195) /* likely */;
        }
        if (this->f0x40_64 == 0) {
            v5 = (void *)this->f0x10_64;
            this->f0x40_64 = VCALL(v5, 1)(v5, v3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsySideFiltter\\SoundEnginePlugin\\PsySideFilterFX.cpp", 200) /* likely */;
        }
    }
    v6 = this->f0x30_16;
    if (v6 == 3) {
        v7 = (void *)a2->f0x0_64;
        v8 = (void *)this + 80;
        v9 = v7 + ((uint64_t)a2->f0x10_16 << 2);
        local_18 = (uint64_t)v8;
    } else {
        if (v6 == 11) {
            v7 = (void *)a2->f0x0_64;
            v10 = (void *)this + 80;
            v9 = v7 + ((uint64_t)a2->f0x10_16 << 2);
        } else if (((v6 - 7) & 0xfff7) == 0) {
            v7 = (void *)a2->f0x0_64;
            v10 = (void *)this + 80;
            v9 = v7 + ((uint64_t)a2->f0x10_16 << 2);
        } else {
            if (((v6 - 1539) & 0xfff7) == 0) {
                v11 = (void *)a2->f0x0_64;
                sub_14111cdf0(this, v11, v11 + ((uint64_t)a2->f0x10_16 << 2), v1, (void *)this + 80);
                v12 = a2->f0x10_16;
                v13 = (void *)a2->f0x0_64;
                local_18 = (uint64_t)this + 656;
                v7 = v13 + (v12 << 3);
                v9 = v13 + v12 * 12;
                v14 = sub_14111cdf0(this, v7, v9, v1, local_18);
                return v14;
            }
            if (((v6 - 1543) & 0xfff7) != 0) {
                return 1543;
            }
            v15 = (void *)a2->f0x0_64;
            sub_14111cdf0(this, v15, v15 + ((uint64_t)a2->f0x10_16 << 2), v1, (void *)this + 80);
            v16 = a2->f0x10_16;
            v17 = (void *)a2->f0x0_64;
            v10 = (void *)this + 656;
            v7 = v17 + v16 * 12;
            v9 = v17 + (v16 << 4);
        }
        local_18 = (uint64_t)v10;
    }
    v14 = sub_14111cdf0(this, v7, v9, v1, local_18);
    return v14;
}
