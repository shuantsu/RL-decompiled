/* class_141cd3398::vf96 @ 0x140876470
 * name: class_141cd3398::vf96 (vtable); C name class_141cd3398__vf96
 * 408 bytes, 25 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408764ac sub_140324c10
 *   0x1408764cd sub_14094bd10
 *   0x1408764fd (indirect)
 *   0x140876523 sub_1402d7bd0
 *   0x14087654b sub_140324c10
 *   0x140876569 memmove (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd3398 (slot 96, overrides class_141cd2380::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141cd3398 vtable_141cd3398 [code]
 * interface:
 *   signature: i64@rax class_141cd3398__vf96(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd3398; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x108_64, f0x110_32, f0x114_32, f0x118_8, f0x11c_32 */

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_140876470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140876470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876470_32) == 672, "");

// 0x140876470 class_141cd3398__vf96 (408 bytes)
// likely: the result (heuristic)
uint64_t class_141cd3398__vf96(struct class_141cd3398 *this, int32_t a2)
{
    int32_t v1, v5, v6, v7, v11;
    uint64_t v2, v8, v9, v10;
    struct s_14094bd10_0 *v3;
    struct s_140876470_32 *v4;

    v1 = this->f0x114_32;
    this->f0x110_32 = 0;
    if (v1 <= -1) {
        this->f0x114_32 = 0;
        v2 = this->f0x108_64;
        if (v2 != 0) {
            this->f0x108_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v3 != NULL) {
        v4 = (struct s_140876470_32 *)sub_14094bd10(v3);
        while (v4 != NULL) {
            if ((uint32_t)VCALL(v4, 215)(v4) /* likely */ == 0) goto continue_b12;
            v5 = this->f0x110_32;
            v6 = this->f0x114_32;
            v7 = v5 + 1;
            this->f0x110_32 = v7;
            if (v7 > v6) {
                v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
                this->f0x114_32 = v8;
                v9 = this->f0x108_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    this->f0x108_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            v10 = this->f0x108_64;
            memmove(v10 + 8, v10, (int64_t)v5 << 3) /* likely */;
            *(ptr_u *)this->f0x108_64 = v4;
        continue_b12:
            v4 = (struct s_140876470_32 *)v4->f0x298_64;
        }
    }
    if ((this->f0x118_8 & 1) == 0) {
        if (a2 != 0) {
            return 0;
        }
        v11 = this->f0x11c_32;
        if (v11 >= 0 && v11 < (int32_t)this->f0x110_32) {
            this->f0xe0_64 = *(uint64_u *)(this->f0x108_64 + ((int64_t)v11 << 3));
        }
        return (uint64_t)&this->f0xe0_64;
    }
    if (a2 >= 0 && a2 < (int32_t)this->f0x110_32) {
        return this->f0x108_64 + ((int64_t)a2 << 3);
    }
    return 0;
}
