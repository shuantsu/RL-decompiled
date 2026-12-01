/* class_141c33c00::vf78 @ 0x1405da520
 * name: class_141c33c00::vf78 (vtable); C name class_141c33c00__vf78
 * 276 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405da52d class_141c32f40::vf78
 *   0x1405da5af sub_140324c10
 *   0x1405da5c5 memcpy (import)
 *   0x1405da606 (indirect)
 *   0x1405da619 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 * class: class_141c33c00 (slot 78, overrides class_141c32f40::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c33c00 vtable_141c33c00 [code]
 * interface:
 *   signature: i64@rax class_141c33c00__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c33c00; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0xc8_8, f0xcc_32 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405da520_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1405da520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da520_16) == 632, "");

struct s_1405da520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_1405da520_33 * */
    uint8_t _pad_0x288[980];
    uint8_t f0x65c_8;
    uint8_t _pad_0x65d[3];
    uint32_t f0x660_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da520_32) == 1636, "");

struct s_1405da520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da520_33) == 160, "");

// 0x1405da520 class_141c33c00__vf78 (276 bytes)
// likely: the result (heuristic)
struct s_1405da520_16 *class_141c33c00__vf78(struct class_141c33c00 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405da520_16 *v1;
    int32_t v2;
    struct s_1405da520_33 *v3;
    struct s_1405da520_32 *v4;
    void *v5;

    v1 = (struct s_1405da520_16 *)class_141c32f40__vf78((struct class_141c32f40 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc0_32;
    if (v2 < 1) {
        return v1;
    }
    if (*(uint64_u *)this->f0xb8_64 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)(v1->f0x270_64 + 640);
    if (v3 != NULL) {
        if ((void *)&v3->f0x90_64 != &this->f0xb8_64) {
            v3->f0x98_32 = 0;
            if (v3->f0x9c_32 != (uint32_t)v2) {
                v3->f0x9c_32 = v2;
                v3->f0x90_64 = sub_140324c10(v3->f0x90_64, (uint32_t)(v2 << 3), 8) /* likely */;
            }
            memcpy(v3->f0x90_64, this->f0xb8_64, (int64_t)(int32_t)this->f0xc0_32 << 3) /* likely */;
            v3->f0x98_32 = this->f0xc0_32;
        }
    }
    *(uint8_t *)(v1->f0x270_64 + 1628) = this->f0xc8_8;
    *(uint32_u *)(v1->f0x270_64 + 1632) = this->f0xcc_32;
    v4 = (struct s_1405da520_32 *)v1->f0x270_64;
    VCALL(v4, 88)(v4, 1) /* likely */;
    v5 = *(ptr_u *)&g_1422b14f0;
    VCALL(v5, 13)(v5, v1) /* likely */;
    return v1;
}
