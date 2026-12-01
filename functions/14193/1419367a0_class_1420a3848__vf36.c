/* class_1420a3848::vf36 @ 0x1419367a0
 * name: class_1420a3848::vf36 (vtable); C name class_1420a3848__vf36
 * 311 bytes, 13 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141936872 (indirect)
 *   0x141936882 (indirect)
 *   0x141936896 (indirect)
 *   0x1419368a5 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * class: class_1420a3848 (slot 36, overrides _purecall) [likely]
 * vtable slots:
 *   slot 36 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i8@rax class_1420a3848__vf36(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419367a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419367a0_2) == 16, "");

struct s_1419367a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419367a0_1) == 16, "");

struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x21d0_32, f0x21dc_8, f0x21f0_64, f0x2220_64, f0x2228_32 */

// 0x1419367a0 class_1420a3848__vf36 (311 bytes)
// likely: the result (heuristic)
int8_t class_1420a3848__vf36(struct class_1420a3848 *this, struct s_1419367a0_1 *a2, struct s_1419367a0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10, *v12, *v13;
    uint64_t v11;

    if (this->f0x2228_32 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)this->f0x2220_64;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        if (v1 == 0) {
            v4 = this->f0x2228_32;
            for (;;) {
                v5 = v2 + 1;
                if (v5 >= v4) {
                    return 1;
                }
                v6 = *(uint32_u *)(this->f0x2220_64 + ((uint64_t)v5 << 2));
                if (v6 == 0) {
                    v2 = v5;
                } else {
                    v1 = v6;
                    v2 = v5;
                    v3 = 0;
                    break;
                }
            }
        }
        v7 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v1 & v1) * 0x77cb531) >> 27 << 2));
        v8 = v3 + v7;
        v9 = (v2 << 5) + v8;
        v3 = v8 + 1;
        v1 = v1 >> ((uint8_t)v7 & 0x1f) >> 1;
        if (v9 == -1) break;
        v10 = (void *)this->f0x21f0_64;
        v11 = (uint64_t)v9 >> (this->f0x21dc_8 & 0x3f);
        v12 = (void *)(((this->f0x21d0_32 - 1) & (uint64_t)v9) * 160 + *(uint64_u *)(v10 + (v11 << 3)));
        v13 = *(ptr_u *)v12;
        if ((*(uint8_t *)(v12 + 120) & 0x10) == 0) {
            a3->f0x0_32 = (uint32_t)VTCALL(v13, 26)(v12, v9, v10, v11) /* likely */;
            a3->f0x8_64 = VCALL(v12, 24)(v12) /* likely */;
            a3 = (void *)a3 + 16;
        } else {
            a2->f0x0_32 = (uint32_t)VTCALL(v13, 26)(v12, v9, v10, v11) /* likely */;
            a2->f0x8_64 = VCALL(v12, 24)(v12) /* likely */;
            a2 = (void *)a2 + 16;
        }
    }
    return 1;
}
