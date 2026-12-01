/* class_141f4a788::class_141f4a788 @ 0x14116c260
 * name: class_141f4a788::class_141f4a788 (vtable); C name class_141f4a788__ctor
 * 647 bytes, 13 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa6e0, unwind sub_1419fa700
 * calls:
 *   0x14116c3f9 (indirect)
 *   0x14116c40a sub_141124330
 *   0x14116c42a memset (import)
 *   0x14116c442 sub_14116d100
 *   0x14116c4c6 sub_141166b80
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4a788 g_141f4a788 stored
 *   0x142398520 g_142398520 read 8
 * constructor candidate of class_141f4a788 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f4a788__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4a788; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_32, f0x74_32, f0x78_64, … (21 in all) */

struct s_14116c260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116c260_32) == 16, "");

struct s_141166b80_1; /* likely: accessed elsewhere (types.h) */

struct s_14116c260_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14116c260_32 * */
    uint64_t f0x10_64; /* struct s_14116c260_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116c260_33) == 40, "");

// 0x14116c260 class_141f4a788__ctor (647 bytes)
// likely: the result (heuristic)
struct class_141f4a788 *class_141f4a788__ctor(struct class_141f4a788 *this, void *a2, int64_t a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14116c260_33 *v1;
    uint64_t v2, v9, v10, v11, v12, v13, v16, v20;
    int64_t v3, v4;
    uint32_t v5, v6, v18, v19;
    int32_t v7, v8;
    struct s_14116c260_32 *v14, *v15;
    void *v17;
    uint64_t local_48;

    v1 = (struct s_14116c260_33 *)a6;
    v2 = a5;
    local_48 = 0xfffffffffffffffe;
    this->vt = (void *)&g_141f4a788;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x78_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a2 + a4;
    this->f0x18_64 = (uint64_t)a2 + a3;
    this->f0x20_64 = a3;
    this->f0x30_64 = a3 - 8;
    this->f0x28_64 = a4;
    this->f0x38_64 = v2;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    v3 = a3 < 2147483647 ? a3 : 2147483647;
    v4 = v3 > INT32_MIN ? v3 : INT32_MIN;
    if ((uint32_t)v4 < 2) {
        v5 = 18;
    } else {
        v6 = v4 - 1;
        v7 = (uint32_t)(v6 == 0 ? (uint64_t)v4 : (uint64_t)(31 - clz32(v6))) + 1;
        v8 = v7 < 24 ? v7 : 24;
        if (v8 > 18) {
            v5 = v8;
        } else {
            v5 = 18;
        }
    }
    this->f0x70_32 = v5;
    this->f0x74_32 = ((uint32_t)1 << ((uint8_t)v5 & 0x1f)) - 16;
    this->f0x80_64 = 0;
    this->f0x98_64 = 0xb7a5646300000000;
    v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f) << 2;
    if (v1 != NULL) {
        v10 = (v9 + 79) & 0xfffffffffffffff0;
        v11 = v1->f0x20_64;
        v12 = (uint32_t)-(int32_t)(v11 != 0) & 0x10;
        v13 = v1->f0x8_64;
        if (v13 + v12 + v10 > v1->f0x18_64 + v1->f0x0_64) {
            this->f0x68_64 = 0;
        } else {
            v14 = (struct s_14116c260_32 *)(v13 + v10);
            v1->f0x8_64 = (uint64_t)v14;
            if (v11 != 0) {
                v14->f0x0_64 = v10;
                v14->f0x8_64 = 0;
                v1->f0x8_64 = v1->f0x8_64 + v12;
                v14 = (struct s_14116c260_32 *)v1->f0x8_64;
            }
            v15 = (struct s_14116c260_32 *)v1->f0x10_64;
            v1->f0x10_64 = (uint64_t)v15 <= (uint64_t)v14 ? (uint64_t)v14 : (uint64_t)v15;
            this->f0x68_64 = v13;
            if (v13 != 0) {
                v16 = (v13 + 63) & 0xffffffffffffffc0;
                goto L_b12;
            }
        }
    }
    v16 = ((fn_t)*(uint64_u *)&g_142398520)(v9, 64) /* likely */;
    if (v16 == 0) {
        sub_141124330(v9);
    }
L_b12:
    this->f0x60_64 = v16;
    this->f0x58_64 = (uint64_t)v1;
    memset(v16, 0, (uint64_t)1 << ((uint8_t)this->f0x70_32 & 0x3f) << 2) /* likely */;
    sub_14116d100((void *)this + 88, a2, this->f0x10_64, a4);
    v17 = (void *)this->f0x10_64;
    this->f0x80_64 = (uint64_t)v17;
    v18 = this->f0x70_32;
    v19 = rol32((uint32_t)((this->f0x98_64 * *(uint64_u *)v17) >> 32), (uint8_t)v18 & 0x1f);
    this->f0xa0_32 = v19;
    v20 = this->f0x60_64;
    this->f0x88_64 = v20 + ((uint64_t)(this->f0x74_32 & v19) << 2);
    this->f0x90_64 = v20 + ((((*(uint64_u *)v17 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - v18) & 0x3f)) & 0xfffffffffffffff0) << 2);
    sub_141166b80((void *)this + 168, this->f0x38_64, this->f0x10_64, this->f0x18_64, 0x40000000);
    return this;
}
