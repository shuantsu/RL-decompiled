/* class_142029a58::vf45 @ 0x141571e00
 * name: class_142029a58::vf45 (vtable); C name class_142029a58__vf45
 * 176 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571e43 sub_141621d70
 *   0x141571e56 class_142027670::class_142027670 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028320 g_142028320 stored
 * class: class_142029a58 (slot 45, overrides class_142029220::vf45) [likely]
 * vtable slots:
 *   slot 45 of 0x142029a58 vtable_142029a58 [code]
 * interface:
 *   signature: i64@rax class_142029a58__vf45(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029a58; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

struct s_141571e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141571e00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571e00_32) == 136, "");

struct s_141571e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141571e00_35 * */
    uint8_t _pad_0x1b8[112];
    uint64_t f0x228_64; /* struct s_141571e00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571e00_33) == 560, "");

struct s_141571e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571e00_34) == 208, "");

struct s_141571e00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571e00_35) == 36, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142028320; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_141571e00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571e00_36) == 28, "");

// 0x141571e00 class_142029a58__vf45 (176 bytes)
// likely: the result (heuristic)
void *class_142029a58__vf45(struct class_142029a58 *this, void *a2)
{
    struct s_141571e00_33 *v1;
    struct s_141571e00_35 *v2;
    struct s_1416134c0_1 *v3;
    struct class_142028320 *v4;
    struct s_141571e00_36 *v5;

    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    v2 = (struct s_141571e00_35 *)v1->f0x1b0_64;
    v3 = *(ptr_u *)(v1->f0x228_64 + 200);
    v4 = (struct class_142028320 *)sub_141621d70(v3);
    if (v4 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        class_142027670__ctor_2((struct class_142027670 *)v4, v3);
        v4->vt = (void *)&g_142028320;
        v5 = (struct s_141571e00_36 *)this->f0x40_64;
        v4->f0x40_64 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v4->f0x48_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        }
        *(ptr_u *)a2 = v4;
    }
    return a2;
}
