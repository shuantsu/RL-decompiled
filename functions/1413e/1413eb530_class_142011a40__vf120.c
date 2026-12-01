/* class_142011a40::vf120 @ 0x1413eb530
 * name: class_142011a40::vf120 (vtable); C name class_142011a40__vf120
 * 330 bytes, 22 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eb594 (indirect)
 *   0x1413eb5b0 sub_1413eac40
 *   0x1413eb5c4 sub_14135f720
 *   0x1413eb5e4 memmove (import)
 *   0x1413eb5f5 sub_14135f720
 *   0x1413eb65b (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 120, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 120 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0x120_64 */

struct s_1413eb530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb530_32) == 32, "");

struct s_1413eb530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb530_33) == 12, "");

struct s_1413eb530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb530_34) == 40, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413eb530_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb530_35) == 108, "");

// 0x1413eb530 class_142011a40__vf120 (330 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf120(struct class_142011a40 *this, uint64_t a2)
{
    struct s_1413eb530_32 *v1, *v8;
    uint64_t v2, v3, v4, v10, v11;
    struct s_1413eb530_33 *v5;
    struct s_1413eb530_34 *v6;
    void *v7;
    struct s_14135f720_0 *v9;
    uint32_t v12;
    struct s_1413eb530_35 *v13;
    uint16_t v14;

    v1 = (struct s_1413eb530_32 *)this->f0x120_64;
    if (v1 != NULL) {
        if (v1->f0x18_64 != 0) {
            v2 = 0;
            do {
                v3 = v2 << 3;
                v4 = v1->f0x10_64 + v3;
                v5 = *(ptr_u *)v4;
                if (v5 != NULL) {
                    v5->f0x8_32 = v5->f0x8_32 + 1;
                }
                v6 = *(ptr_u *)v4;
                if (v6->f0x20_64 != a2) {
                    v2 = v2 + 1;
                } else {
                    v7 = (void *)v6->f0x10_64;
                    VCALL(v7, 3)(v7) /* likely */;
                    v8 = (struct s_1413eb530_32 *)this->f0x120_64;
                    if (v8->f0x18_64 != 1) {
                        v9 = *(ptr_u *)(v8->f0x10_64 + v3);
                        if (v9 != NULL) {
                            sub_14135f720(v9);
                        }
                        v10 = v8->f0x10_64 + v3;
                        memmove(v10, v10 + 8, ((v8->f0x18_64 - v2) << 3) - 8) /* likely */;
                        v8->f0x18_64 = v8->f0x18_64 - 1;
                    } else {
                        sub_1413eac40((void *)v8 + 16, (void *)v8 + 16, 0);
                    }
                }
                sub_14135f720(v6);
                v1 = (struct s_1413eb530_32 *)this->f0x120_64;
            } while (v2 < v1->f0x18_64);
        }
    }
    if (this->f0xe0_64 == 0) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(this->f0xd8_64 + (v11 << 4));
        v14 = v13->f0x6a_16;
        if ((uint8_t)v14 >> 7 != 0 && ((uint8_t)(v14 >> 10) & 1) != 0) {
            VCALL(v13, 120)(v13) /* likely */;
        }
        v11 = v12 + 1;
        v12 = v11;
    } while (v11 < this->f0xe0_64);
    return;
}
