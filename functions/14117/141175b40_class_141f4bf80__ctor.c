/* class_141f4bf80::class_141f4bf80 @ 0x141175b40
 * name: class_141f4bf80::class_141f4bf80 (vtable); C name class_141f4bf80__ctor
 * 954 bytes, 20 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa900, unwind sub_1419fa920, unwind sub_1419fa940, unwind sub_1419fa960, unwind sub_1419fa980
 * calls:
 *   0x141175bc8 sub_141123460
 *   0x141175c68 sub_141176570
 *   0x141175c74 class_141cad7e8::vf81
 *   0x141175c80 sub_141176590
 *   0x141175c8f sub_141176580
 *   0x141175d4e (indirect)
 *   0x141175d60 sub_141124330
 *   0x141175d74 memset (import)
 *   0x141175e03 (indirect)
 *   0x141175e14 sub_141124330
 *   0x141175e28 memset (import)
 *   0x141175e68 sub_1411767e0
 *   0x141175eb5 sub_141166b80
 *   0x141175ed9 class_141f4bf80::vf2
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4bf80 g_141f4bf80 stored
 *   0x142398520 g_142398520 read 8
 * constructor candidate of class_141f4bf80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f4bf80__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4bf80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x40_64, f0x48_64, f0x50_32, f0x58_64, f0xb0_64, f0xb8_64, f0xc0_32, f0xc8_64, f0x290_64, f0x298_64, f0x2a0_32, f0x2a8_64, f0x6b0_64, f0x6b8_64, … (36 in all) */

struct s_141175b40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141175b40_32) == 16, "");

struct s_141175b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141175b40_32 * */
    uint64_t f0x10_64; /* struct s_141175b40_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141175b40_33) == 40, "");

struct s_141166b80_1; /* likely: accessed elsewhere (types.h) */

// 0x141175b40 class_141f4bf80__ctor (954 bytes)
// likely: the result (heuristic)
struct class_141f4bf80 *class_141f4bf80__ctor(struct class_141f4bf80 *this, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t v1, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22;
    uint32_t v2, v4;
    struct s_141166b80_1 *v3;
    struct s_141175b40_33 *v5;
    int32_t v6, v9;
    void *v7, *v8;
    bool v11;
    struct s_141175b40_32 *v16, *v17, *v23, *v24;
    uint64_t local_48;

    v1 = a7;
    v2 = a6;
    v3 = (struct s_141166b80_1 *)a5;
    v4 = a8;
    v5 = (struct s_141175b40_33 *)a9;
    local_48 = 0xfffffffffffffffe;
    v6 = a3 + 1;
    v7 = a2 - 1;
    this->vt = (void *)&g_141f4bf80;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 6549;
    this->f0x58_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 3274;
    this->f0xc8_64 = 0;
    v8 = (void *)this + 208;
    sub_141123460(v8, 256) /* likely */;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_32 = 584;
    this->f0x2a8_64 = 0;
    this->f0x6b0_64 = 0;
    this->f0x6b8_64 = 0;
    this->f0x6c0_32 = 255;
    this->f0x6c8_64 = 0;
    this->f0x6d0_64 = 0;
    this->f0x6d8_64 = 0;
    this->f0x6e0_64 = 0;
    this->f0x6e8_64 = 0;
    this->f0x8f0_64 = 0;
    this->f0x8f8_64 = 0;
    this->f0x900_64 = 0;
    this->f0x8_64 = (uint64_t)v7;
    this->f0x10_32 = v6;
    this->f0x908_64 = (uint64_t)v5;
    sub_141176570((void *)this + 24, v5);
    class_141cad7e8__vf81((struct class_141cad7e8 *)((uint64_t)this + 96), v5);
    sub_141176590(v8, v5);
    sub_141176580((void *)this + 688, v5);
    this->f0x70c_32 = v4;
    v9 = shl32(1, (uint8_t)(v4 == 2 ? (uint32_t)16 : 24));
    this->f0x710_32 = v9 - 1;
    v10 = (int64_t)v9 << 2;
    v11 = v5 == NULL;
    if (!v11) {
        v12 = (v10 + 15) & 0xfffffffffffffff0;
        v13 = v5->f0x20_64;
        v14 = (uint32_t)-(int32_t)(v13 != 0) & 0x10;
        v15 = v5->f0x8_64;
        if (v14 + v15 + v12 > v5->f0x18_64 + v5->f0x0_64) {
            this->f0x6d8_64 = 0;
        } else {
            v16 = (struct s_141175b40_32 *)(v15 + v12);
            v5->f0x8_64 = (uint64_t)v16;
            if (v13 != 0) {
                v16->f0x0_64 = v12;
                v16->f0x8_64 = 0;
                v5->f0x8_64 = v5->f0x8_64 + v14;
                v16 = (struct s_141175b40_32 *)v5->f0x8_64;
            }
            v17 = (struct s_141175b40_32 *)v5->f0x10_64;
            v5->f0x10_64 = (uint64_t)v17 <= (uint64_t)v16 ? (uint64_t)v16 : (uint64_t)v17;
            this->f0x6d8_64 = v15;
            if (v15 != 0) goto L_b10;
        }
    }
    v15 = ((fn_t)*(uint64_u *)&g_142398520)(v10, 16) /* likely */;
    if (v15 == 0) {
        sub_141124330(v10);
    }
L_b10:
    this->f0x6d0_64 = v15;
    memset(v15, 0, v10) /* likely */;
    v18 = (int64_t)((v6 + 16383) >> 14) << 4;
    if (!v11) {
        v19 = (v18 + 15) & 0xfffffffffffffff0;
        v20 = v5->f0x20_64;
        v21 = (uint32_t)-(int32_t)(v20 != 0) & 0x10;
        v22 = v5->f0x8_64;
        if (v21 + v22 + v19 > v5->f0x18_64 + v5->f0x0_64) {
            this->f0x6e8_64 = 0;
        } else {
            v23 = (struct s_141175b40_32 *)(v22 + v19);
            v5->f0x8_64 = (uint64_t)v23;
            if (v20 != 0) {
                v23->f0x0_64 = v19;
                v23->f0x8_64 = 0;
                v5->f0x8_64 = v5->f0x8_64 + v21;
                v23 = (struct s_141175b40_32 *)v5->f0x8_64;
            }
            v24 = (struct s_141175b40_32 *)v5->f0x10_64;
            v5->f0x10_64 = (uint64_t)v24 <= (uint64_t)v23 ? (uint64_t)v23 : (uint64_t)v24;
            this->f0x6e8_64 = v22;
            if (v22 != 0) goto L_b19;
        }
    }
    v22 = ((fn_t)*(uint64_u *)&g_142398520)(v18, 16) /* likely */;
    if (v22 == 0) {
        sub_141124330(v18);
    }
L_b19:
    this->f0x6e0_64 = v22;
    memset(v22, 0, v18) /* likely */;
    this->f0x6f0_64 = 0;
    this->f0x6f8_64 = 0;
    this->f0x700_32 = 0;
    this->f0x704_32 = 1;
    this->f0x708_32 = 1;
    sub_1411767e0(this, 1);
    this->f0x714_8 = v3 != NULL;
    this->f0x715_8 = v2 != 1;
    sub_141166b80((void *)this + 1816, v3, v7 + (int32_t)(a4 + 1), v7 + v6, 0x7fffffff);
    this->f0x8e8_64 = v1;
    class_141f4bf80__vf2(this, a4, 0, 0);
    return this;
}
