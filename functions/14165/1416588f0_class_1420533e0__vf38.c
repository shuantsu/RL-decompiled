/* class_1420533e0::vf38 @ 0x1416588f0
 * name: class_1420533e0::vf38 (vtable); C name class_1420533e0__vf38
 * 425 bytes, 22 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165890b sub_141386700
 *   0x141658917 sub_141623f90
 *   0x141658928 sub_14135f720
 *   0x14165893f (indirect)
 *   0x141658951 sub_141617ab0
 *   0x141658963 (indirect)
 *   0x141658994 (indirect)
 *   0x1416589b0 sub_141650390
 *   0x1416589c0 sub_141617610
 *   0x1416589db sub_141651c60
 *   0x1416589e8 sub_14135f720
 *   0x141658a2f sub_141577d60
 *   0x141658a45 (indirect)
 *   0x141658a4c sub_14165c440
 *   0x141658a5c (indirect)
 *   0x141658a7a (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf38(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64, f0x50_8, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x80_64, f0x158_64 */

struct s_1416588f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1416588f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416588f0_32) == 128, "");

struct class_142052d08; /* likely: a class, its layout is in types.h */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1416588f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416588f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416588f0_33) == 24, "");

struct class_142051eb8; /* likely: a class, its layout is in types.h */

// 0x1416588f0 class_1420533e0__vf38 (425 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf38(struct class_1420533e0 *this)
{
    struct class_142052d08 *v1;
    void *v2, *v3, *v5, *v7, *v8, *v10, *v14;
    uint32_t v4, v6;
    uint64_t v9;
    struct s_14135f720_0 *v11;
    struct s_1416588f0_33 *v12;
    struct s_1416588f0_32 *v13;
    struct class_142051eb8 *v15;

    sub_141386700(this->f0x10_64);
    sub_141623f90((void *)this + 136);
    v1 = (struct class_142052d08 *)this->f0x158_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    this->f0x158_64 = 0;
    this->vt->vf9(this, 2) /* likely */;
    v2 = (void *)this->f0x80_64;
    if (v2 != NULL) {
        sub_141617ab0(v2);
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    this->f0x80_64 = 0;
    v4 = this->f0x58_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 88);
        } else {
            v5 = (void *)this->f0x60_64;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v5) /* likely */;
            }
            this->f0x58_32 = this->f0x58_32 & 0xfffffde0;
            this->f0x60_64 = 0;
            this->f0x68_64 = 0;
            this->f0x70_64 = 0;
        }
    }
    this->f0x58_32 = this->f0x58_32 & 0xffffffe0;
    sub_141617610((void *)this + 336);
    v8 = (void *)this + 904;
    v9 = 6;
    do {
        v10 = v8 - 24;
        sub_141651c60(v10, v10, 0);
        v11 = *(ptr_u *)v8;
        if (v11 != NULL) {
            sub_14135f720(v11);
        }
        *(uint64_u *)v8 = 0;
        v8 = v8 + 224;
        v9 = v9 - 1;
    } while (v9 != 0);
    v12 = *(ptr_u *)(this->f0x10_64 + 120);
    while ((v13 = this->f0x10_64, (uint64_t)v12 != ((uint64_t)v13 == 0xffffffffffffff90 ? 0 : (uint64_t)v13 + 104))) {
        v14 = (void *)v12 + 64;
        sub_141577d60(v14, v14, 0);
        v12 = (struct s_1416588f0_33 *)v12->f0x10_64;
    }
    this->vt->vf9(this, 2) /* likely */;
    sub_14165c440(this->f0x48_64);
    this->vt->vf9(this, 2) /* likely */;
    v15 = (struct class_142051eb8 *)this->f0x48_64;
    if (v15 != NULL) {
        if (this->f0x50_8 != 0) {
            this->f0x50_8 = 0;
            v15->vt->vf0(v15, 1) /* likely */;
        }
        this->f0x48_64 = 0;
    }
    this->f0x50_8 = 0;
    return;
}
