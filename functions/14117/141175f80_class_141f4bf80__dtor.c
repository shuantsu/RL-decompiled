/* class_141f4bf80::~class_141f4bf80 @ 0x141175f80
 * name: class_141f4bf80::~class_141f4bf80 (vtable); C name class_141f4bf80__dtor
 * 533 bytes, 32 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141176003 sub_1411237a0
 *   0x141176011 (indirect)
 *   0x141176057 sub_1411237a0
 *   0x141176068 (indirect)
 *   0x1411760b3 sub_1411237a0
 *   0x1411760c5 (indirect)
 *   0x1411760e1 sub_1411768e0
 *   0x1411760ec sub_1411769e0
 *   0x1411760fa sub_141176c00
 *   0x141176108 sub_141176ae0
 *   0x141176125 (indirect)
 *   0x141176143 sub_141176ae0
 *   0x141176152 sub_141176c00
 *   0x141176160 sub_1411769e0
 *   0x14117616c sub_1411768e0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4a770 g_141f4a770 addr|stored
 *   0x141f4bf80 g_141f4bf80 stored
 *   0x142398528 g_142398528 read 8
 * destructor of class_141f4bf80 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f4bf80__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4bf80; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x6d0_64, f0x6d8_64, f0x6e0_64, f0x6e8_64, f0x710_32, f0x8f0_64, f0x8f8_64, f0x900_64, f0x908_64 */

struct s_141175f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141175f80_32) == 40, "");

// 0x141175f80 class_141f4bf80__dtor (533 bytes)
// likely: that there is no result (heuristic)
void class_141f4bf80__dtor(struct class_141f4bf80 *this)
{
    uint64_t rdx; // = rdx at entry
    int32_t v1;
    uint64_t v2, v3, v5, v6, v9, v10, v12, v13, v14;
    struct s_141175f80_32 *v4, *v8, *v11;
    void *v7;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_141f4bf80;
    v1 = (int32_t)(this->f0x10_32 + 0x3fff) >> 14;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_141175f80_32 *)this->f0x908_64;
            v5 = this->f0x6e0_64 + v2;
            v6 = *(uint64_u *)v5;
            if (v6 == 0) goto continue_b10;
            if (v4 == NULL) {
                ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
                rdx = __clobbered_rdx;
                *(uint64_u *)v5 = 0;
            } else {
                v7 = (void *)(v5 + 8);
                rdx = *(uint64_u *)v7;
                if (rdx == 0) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
                    rdx = __clobbered_rdx;
                } else {
                    if (v4->f0x20_64 != 0) {
                        sub_1411237a0(v4, rdx, 0x80040);
                        rdx = __clobbered_rdx;
                    }
                    *(uint64_u *)v7 = 0;
                }
                *(uint64_u *)v5 = 0;
            }
        continue_b10:
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v8 = (struct s_141175f80_32 *)this->f0x908_64;
    v9 = this->f0x6e0_64;
    if (v9 != 0) {
        if (v8 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v9) /* likely */;
            rdx = __clobbered_rdx;
            this->f0x6e0_64 = 0;
        } else {
            rdx = this->f0x6e8_64;
            if (rdx == 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v9) /* likely */;
                rdx = __clobbered_rdx;
            } else {
                if (v8->f0x20_64 != 0) {
                    sub_1411237a0(v8, rdx, (int64_t)v1 << 4);
                    rdx = __clobbered_rdx;
                }
                this->f0x6e8_64 = 0;
            }
            this->f0x6e0_64 = 0;
        }
    }
    v10 = (int32_t)(this->f0x710_32 + 1);
    v11 = (struct s_141175f80_32 *)this->f0x908_64;
    v12 = this->f0x6d0_64;
    if (v12 != 0) {
        if (v11 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v12, rdx, v10) /* likely */;
            this->f0x6d0_64 = 0;
        } else {
            v13 = this->f0x6d8_64;
            if (v13 == 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v12, v13, v10) /* likely */;
            } else {
                if (v11->f0x20_64 != 0) {
                    sub_1411237a0(v11, v13, v10 << 2);
                }
                this->f0x6d8_64 = 0;
            }
            this->f0x6d0_64 = 0;
        }
    }
    if (this->f0x908_64 != 0) {
        sub_1411768e0((void *)this + 24, 1);
        sub_1411769e0((void *)this + 96, 1);
        sub_141176c00((void *)this + 208, 1);
        sub_141176ae0((void *)this + 688, 1);
    }
    this->f0x900_64 = 0;
    v14 = this->f0x8f0_64;
    if (v14 != 0) {
        ((fn_t)*(uint64_u *)&g_142398528)(v14) /* likely */;
    }
    this->f0x8f0_64 = 0;
    this->f0x8f8_64 = 0;
    sub_141176ae0((void *)this + 688, 0);
    sub_141176c00((void *)this + 208, 0);
    sub_1411769e0((void *)this + 96, 0);
    sub_1411768e0((void *)this + 24, 0);
    this->vt = (void *)&g_141f4a770;
    return;
}
