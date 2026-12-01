/* class_142011a40::vf121 @ 0x1413eb680
 * name: class_142011a40::vf121 (vtable); C name class_142011a40__vf121
 * 230 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eb6ce (indirect)
 *   0x1413eb6d4 sub_14135f720
 *   0x1413eb6ff sub_1413eac40
 *   0x1413eb748 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 121, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 121 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf121(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0x120_64 */

struct s_1413eb680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb680_32) == 32, "");

struct s_1413eb680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb680_33) == 12, "");

struct s_1413eb680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb680_34) == 24, "");

struct s_1413eb680_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb680_35) == 108, "");

// 0x1413eb680 class_142011a40__vf121 (230 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf121(struct class_142011a40 *this)
{
    struct s_1413eb680_32 *v1;
    uint64_t v2, v3, v8;
    struct s_1413eb680_33 *v4;
    struct s_1413eb680_34 *v5;
    void *v6, *v7;
    uint32_t v9;
    struct s_1413eb680_35 *v10;
    uint16_t v11, v12;

    v1 = (struct s_1413eb680_32 *)this->f0x120_64;
    if (v1 != NULL) {
        if (v1->f0x18_64 != 0) {
            v2 = 0;
            do {
                v3 = v1->f0x10_64 + (v2 << 3);
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    v4->f0x8_32 = v4->f0x8_32 + 1;
                }
                v5 = *(ptr_u *)v3;
                v6 = (void *)v5->f0x10_64;
                VCALL(v6, 3)(v6) /* likely */;
                sub_14135f720(v5);
                v1 = (struct s_1413eb680_32 *)this->f0x120_64;
                v2 = v2 + 1;
            } while (v2 < v1->f0x18_64);
        }
        v7 = (void *)(this->f0x120_64 + 16);
        sub_1413eac40(v7, v7, 0);
    }
    if (this->f0xe0_64 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(this->f0xd8_64 + (v8 << 4));
        v11 = v10->f0x6a_16;
        if ((uint8_t)v11 >> 7 == 0) goto continue_b13;
        v12 = v11 >> 10;
        if (((uint8_t)v12 & 1) != 0) {
            VCALL(v10, 121)(v10, v12) /* likely */;
        }
    continue_b13:
        v8 = v9 + 1;
        v9 = v8;
    } while (v8 < this->f0xe0_64);
    return;
}
